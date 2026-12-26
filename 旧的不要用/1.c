int main(int argc, char *argv[]) {
    long long iterations = 5000000000LL;
    if (argc > 2) {
        fprintf(stderr, "用法: %s [循环次数]\n", argv[0]);
        return 1;
    }
    if (argc == 2) {
        char *end;
        errno = 0;
        iterations = strtoll(argv[1], &end, 10);
        if (errno != 0 || end == argv[1] || *end != '\0' || iterations < 0) {
            fprintf(stderr, "循环次数必须为非负整数\n");
            return 1;
        }
    }

    ...
}
