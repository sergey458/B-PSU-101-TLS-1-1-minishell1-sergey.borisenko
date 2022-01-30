/*
** EPITECH PROJECT, 2022
** MINISHELL 1
** File description:
** MINISHELL 1
*/
#include "include/my.h"
#include "include/minishell_1.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>
#include <stdlib.h>
#include <signal.h>

int caracters_check(char *buffer, char *str)
{
    int out = 1;
    int i = 0;

    while (buffer[i] != '\0') {
        if (buffer[i] != str[i])
            out = 0;
        i++;
    }
    return out;
}

int exit_entered(char *buffer)
{
    char str[] = "exit\n";
    int out = 0;

    if (my_strlen(buffer) != my_strlen(str))
        out = 0;
    else
        out = caracters_check(buffer, str);
    return out;
}

void prog_execut(char *buffer, int argc, char **argv, char **env)
{
    pid_t pid = fork();

    if (pid == 0)
        child(buffer, argc, argv, env);
    else
        parent(pid);
}

void loop(int argc, char **argv, char **env)
{
    char *buffer = NULL;
    size_t size = 0;

    my_putstr("$> ");
    while (getline(&buffer, &size, stdin) != -1) {
        if (exit_entered(buffer) == 1)
            exit(0);
        else
            prog_execut(buffer, argc, argv, env);
        my_putstr("$> ");
    }
}

int main(int argc, char **argv, char **env)
{
    int exit = 0;

    if (argc != 1)
        exit = 84;
    if (argc == 1)
        loop(argc, argv, env);
    return exit;
}
