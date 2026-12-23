/*
** EPITECH PROJECT, 2026
** utils.h
** File description:
** Utils files
*/

#ifndef UTILS_H_
    #define UTILS_H_

    #define CHARS "0123456789abcdefghijklmnopqrstuvwxyz!@#$%^&*<>/\\|"
    #define NCHARS (sizeof(CHARS) - 1)

typedef struct {
    int head;
    int len;
} column_t;

typedef struct {
    column_t *drops;
    int rows;
    int cols;
    int ch;
} state_t;

void step(state_t *state);
char rand_char(void);
void reset_column(column_t *column, int rows);

#endif
