/*
** EPITECH PROJECT, 2026
** shared.c
** File description:
** Shared functions for the matrix effect
*/

#include "../include/utils.h"
#include <stddef.h>
#include <stdlib.h>

char rand_char(void)
{
    return CHARS[(size_t) rand() % NCHARS];
}

void reset_column(column_t *column, int rows)
{
    column->head = -(rand() % rows);
    column->len = rand() % (rows / 2) + 1;
}
