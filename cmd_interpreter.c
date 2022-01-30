/*
** EPITECH PROJECT, 2022
** MINISHELL 2
** File description:
** MINISHELL 2
*/
#include "include/my.h"
#include "include/minishell_1.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>
#include <stdlib.h>
#include <signal.h>

char *path_make(char *buffer)
{
    char *path = malloc(sizeof(char) * 50);
    int i = 0;
    int j = 0;
    char bin[] = "/bin/";

    while (bin[i] != '\0') {
        path[i] = bin[i];
        i++;
    }
    while (buffer[j] != '\n') {
        path[i] = buffer[j];
        i++;
        j++;
    }
    path[i] = '\0';
    return path;
}

char **argv2_make(char *buffer)
{
    char **argv2 = malloc(sizeof(char *) * my_strlen(buffer));
    int i = 0;
    int j = 1;
    int k = 0;

    while (buffer[i] != '\0') {
        argv2[j] = malloc(sizeof(char) * my_strlen(buffer));
        while (buffer[i] != '\n') {
            argv2[j][k] = buffer[i];
            i++;
            k++;
        }
        argv2[j][k] = '\0';
        i++;
        j++;
        k = 0;
    }
    argv2[j] = 0;
    return argv2;
}

void child(char *buffer, int argc, char **argv, char **env)
{
    char *path = path_make(buffer);
    char **argv2 = argv2_make(buffer);

    argv2++;
    execve(path, argv2, env);
}

void parent(pid_t pid)
{
    int wstatus = 0;

    waitpid(pid, &wstatus, WUNTRACED | WCONTINUED);
}
