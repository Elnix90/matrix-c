/*
** EPITECH PROJECT, 2026
** main.c
** File description:
** main
*/

#include "../include/utils.h"
#include <ncurses.h>
#include <stdlib.h>

static void setup(state_t *state)
{
    int cols;
    int rows;

    getmaxyx(stdscr, rows, cols);
    state->rows = rows;
    state->cols = cols;
    if (state->drops != NULL)
        free(state->drops);
    state->drops = malloc(sizeof(column_t) * (size_t) cols);
    for (int i = 0; i < cols; i++)
        reset_column(&state->drops[i], rows);
    erase();
}

static void setup_colors(void)
{
    if (has_colors()) {
        start_color();
        init_pair(1, COLOR_WHITE, COLOR_BLACK);
        init_pair(2, COLOR_GREEN, COLOR_BLACK);
    }
}

static void setup_ncurses(void)
{
    initscr();
    noecho();
    cbreak();
    keypad(stdscr, TRUE);
    curs_set(0);
    timeout(0);
    setup_colors();
}

static int handle_keypress(state_t *state)
{
    state->ch = getch();
    switch (state->ch) {
        case (KEY_RESIZE):
            setup(state);
            return 0;
        case 'q':
            endwin();
            return 1;
        default:
            return 0;
    }
}

int main(void)
{
    state_t state = { 0 };

    setup_ncurses();
    setup(&state);
    while (1) {
        if (handle_keypress(&state) != 0)
            break;
        step(&state);
        refresh();
        napms(20);
    }
    free(state.drops);
    endwin();
    return 0;
}
