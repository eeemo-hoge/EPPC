#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "../lib/lib1.h"  
#include "../lib/lib2.h"


int main(){
   FILE *fp;
   int c;
   int i=0;
   char filename[100];
   char name[100];
   char data[10000000];
  
   //enter file name in cui
   //a.out "file name"
    fp = fopen(filename, "r+");
    start:
    if(fp == NULL){
        printf("Error opening file");
        exit(1);
    }else if(fp != NULL){
        printf("File opened successfully");
        //get the name of the file
        for(int i = 0; i < 100; i++){
            name[i] = fgetc(fp);
            name[i] = name[i] + 1;
        }
        printf("Is file name is %s ? y/n : ", name);
        if(getchar() == 'y'){
            printf("File name is %s", name);
        }else{
            goto start;
        }
    }
    printf("Going to encrypt the file");
    printf("1 :positive encrypt\n. 2 : negative decrypt\n. 3 : go check file content\n. 4 : exit\n. 5 ; positive decrypt file\n");
    printf("6 : negative decrypt file\n");
    printf("7 : harder encrypt\n");
    printf("8 : decrypt hardened file\n");
    scanf("%d", &c);
    switch (c){
        case 1:
            for(int i = 0; i < 1000000; i++){
                data[i] = fgetc(fp);
                data[i] = data[i] + 1;
            }
            printf("File encrypted successfully");
            break;
        case 2:
            for(int i = 0; i < 1000000; i++){
                data[i] = fgetc(fp);
                data[i] = data[i] - 1;  
          }
         printf("File encrypted successfully");
        case 3:
            goto check;
        case 4:
            exit(0);
        case 5:
            for(int i = 0; i < 100000; i++){
                data[i] = fgetc(fp);
                data[i] = data[i] - 1;
            }
            break;
        case 6:
            for(int i = 0; i < 1000000; i++){
                data[i] = fgetc(fp);
                data[i] = data[i] + 1;
            }
            break; 
        case 7:
            goto harden;
        case 8:
            goto harden_decrypt;
    }
check:
    printf("1 : check file content\n. 2 : exit\n");
    scanf("%d", &c);
    switch (c){
        case 1:
            for(int i = 0; i < 1000000; i++){
                printf("%c", data[i]);
            }
            break;
        case 2:
            exit(0);
    }
harden:
    void harder_encrypt();
harden_decrypt:
    void harder_decrypt();
return 0;
}
