# CPU基准测试

目前不支持Windows, 支持 macOS 和 Linux

### test1
```bash
clang test1.c -o test1
./test1
```

### test2
```bash
clang test2.c -o test2 -lm
./test2
```

### test1 && test2
```bash
clang test1.c -o test1
clang test2.c -o test2 -lm
./test1
./test2
```
