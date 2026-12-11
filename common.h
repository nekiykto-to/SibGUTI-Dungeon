#pragma once

#define COLOR_BLUE "\x1b[34m"
#define COLOR_RED "\x1b[31m"
#define COLOR_YELLOW "\x1b[33m"
#define COLOR_MAGENTA "\x1b[35m"
#define COLOR_WHITE "\x1b[37m"

#define COLOR_RESET "\x1b[0m"
#define CLEAR_OUTPUT "\033[H\033[J"

typedef struct Point {
    int x;
    int y;
} Point;

void clear_output(void);

void clear_stdin_buf(void);

char get_one_user_char(char *text);
