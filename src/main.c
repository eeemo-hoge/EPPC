#define _POSIX_C_SOURCE 200809L

#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

#define BUFFER_SIZE 4096

static void print_usage(const char *program_name)
{
    fprintf(stderr, "使い方: %s copy <入力ファイル> <出力ファイル>\n",
            program_name);
}

static int copy_file(const char *input_path, const char *output_path)
{
    unsigned char buffer[BUFFER_SIZE];
    FILE *input = fopen(input_path, "rb");
    FILE *output;
    int output_fd;
    int failed = 0;

    if (input == NULL) {
        perror(input_path);
        return 1;
    }

    output_fd = open(output_path, O_WRONLY | O_CREAT | O_EXCL, 0666);
    if (output_fd == -1) {
        perror(output_path);
        fclose(input);
        return 1;
    }

    output = fdopen(output_fd, "wb");
    if (output == NULL) {
        perror("fdopen");
        close(output_fd);
        unlink(output_path);
        fclose(input);
        return 1;
    }

    for (;;) {
        size_t bytes_read = fread(buffer, 1, sizeof buffer, input);

        if (bytes_read > 0 &&
            fwrite(buffer, 1, bytes_read, output) != bytes_read) {
            perror("ファイルへの書き込み");
            failed = 1;
            break;
        }

        if (bytes_read < sizeof buffer) {
            if (ferror(input)) {
                perror("ファイルの読み込み");
                failed = 1;
            }
            break;
        }
    }

    if (fclose(input) == EOF) {
        perror("入力ファイルを閉じる");
        failed = 1;
    }
    if (fclose(output) == EOF) {
        perror("出力ファイルを閉じる");
        failed = 1;
    }

    if (failed) {
        if (unlink(output_path) == -1) {
            perror("不完全な出力ファイルの削除");
        }
        return 1;
    }

    return 0;
}

int main(int argc, char **argv)
{
    if (argc != 4 || strcmp(argv[1], "copy") != 0) {
        print_usage(argv[0]);
        return 2;
    }

    return copy_file(argv[2], argv[3]);
}
