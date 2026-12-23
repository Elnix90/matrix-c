/*
** EPITECH PROJECT, 2026
** step.c
** File description:
** Step function for the matrix effect
*/

#include "../include/utils.h"
#include <ncurses.h>

static void draw_head(state_t *state, column_t *c, int x)
{
    if (c->head >= 0 && c->head < state->rows) {
        attron(COLOR_PAIR(1) | A_BOLD);
        mvaddch(c->head, x, rand_char());
        attroff(COLOR_PAIR(1) | A_BOLD);
    }
}

static void draw_tail(state_t *state, column_t *c, int x)
{
    int tail = c->head - c->len;

    if (tail >= 0 && tail < state->rows) {
        mvaddch(tail, x, ' ');
    }
}

static void draw_above(state_t *state, column_t *c, int x)
{
    int above = c->head - 1;

    if (above >= 0 && above < state->rows) {
        attron(COLOR_PAIR(2));
        mvaddch(above, x, rand_char());
        attroff(COLOR_PAIR(2));
    }
}

void step(state_t *state)
{
    column_t *c;

    for (int x = 0; x < state->cols; x++) {
        c = &state->drops[x];
        c->head++;
        draw_head(state, c, x);
        draw_above(state, c, x);
        draw_tail(state, c, x);
        if (c->head - c->len >= state->rows)
            reset_column(c, state->rows);
    }
}
