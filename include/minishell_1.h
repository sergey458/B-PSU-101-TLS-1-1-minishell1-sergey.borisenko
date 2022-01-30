/*
** EPITECH PROJECT, 2021
** BootStrap Printf
** File description:
** BootStrap Printf
*/

#ifndef _BSPRINTF_H_
    #define _BSPRINTF_H_
#include <unistd.h>
#include <sys/types.h>
int my_printf(char *s, ...);
void child(char *buffer, int argc, char **argv, char **env);
void parent(pid_t pid);
pid_t pid_make(void);
#endif
