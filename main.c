#include <gets.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void vuln_overflow(const char *input) {
    char buf[8];
    // overflow bug on purpose
    strcpy(buf, input);
    printf("buf: %s\n", buf);
}

void vuln_format() {
    char msg[64];
    fgets(msg, sizeof(msg), stdin);
    // format string bug on purpose
    printf(msg);
}

int main(int argc, char **argv) {
    if (argc > 1) vuln_overflow(argv[1]);
    vuln_format();
    return 0;
}
