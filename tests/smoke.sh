#!/bin/sh
set -eu

temp_dir=$(mktemp -d)
input="$temp_dir/input.bin"
output="$temp_dir/output.bin"

cleanup() {
    rm -f "$input" "$output" "$temp_dir/large.bin" "$temp_dir/large-copy.bin"
    rmdir "$temp_dir"
}
trap cleanup EXIT HUP INT TERM

printf 'pointer practice\000with binary data\n' > "$input"
dd if=/dev/urandom of="$temp_dir/large.bin" bs=4096 count=4 2>/dev/null

./cppe copy "$input" "$output"
cmp "$input" "$output"

if ./cppe copy "$input" "$output" 2>/dev/null; then
    echo "既存の出力ファイルを上書きしてしまいました" >&2
    exit 1
fi
cmp "$input" "$output"

./cppe copy "$temp_dir/large.bin" "$temp_dir/large-copy.bin"
cmp "$temp_dir/large.bin" "$temp_dir/large-copy.bin"

if ./cppe copy "$input" "$input" 2>/dev/null; then
    echo "入力ファイルと同じパスを出力先として受け付けました" >&2
    exit 1
fi
cmp "$input" "$output"

echo "smoke test passed"
