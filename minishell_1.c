/*
** EPITECH PROJECT, 2022
** MINISHELL 1
** File description:
** MINISHELL 1
*/
#include "include/minishell_1.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>

int main(int argc, char **argv, char **env)
{
    for (int i = 0; env[i]; i++)
        my_printf("%s %d %s %s %c", "env[", i, "]: ", env[i], '\n');
    return 0;
}