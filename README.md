# CPPE - C Privacy Protection Encryption

Linux向けのC言語ファイル暗号化CLIを目指す学習プロジェクトです。ポインタと安全なファイル操作を学びながら開発します。

## 現在の機能

最初のステップとして、ファイルをバッファ単位でコピーするCLIを実装しています。**これは暗号化ではありません。** 暗号処理は自作せず、後のステップでlibsodiumを使って追加します。

出力先には既存ファイルを指定できません。コピーに失敗した場合、作成途中の出力ファイルを削除します。

## ビルドと実行

```sh
make
./cppe copy 入力ファイル 出力ファイル
```

既存ファイルの上書き防止やバイナリファイルのコピーを確認するには:

```sh
make test
```

## ポインタ学習ポイント

- `buffer` は固定長のバイト配列です。配列を関数へ渡すと、その先頭要素へのポインタとして扱われます。
- `fread` は読み取ったバイト数を返します。`fwrite` にはバッファへのポインタとその長さを渡します。
- バッファの容量ではなく、実際に読み取った `bytes_read` 分だけを書き込みます。

## 次のステップ

コピー処理と暗号処理を分離したうえで、libsodiumのストリーミング暗号APIを使って、認証付きファイル暗号化・復号を追加します。

## How it works

Currently, the CLI copies a file in fixed-size chunks. Authenticated encryption and decryption are planned for a later step.

## Usage

Build with `make`, then run `./cppe copy INPUT OUTPUT`.

## Images

No screenshots yet.

## License

MIT
