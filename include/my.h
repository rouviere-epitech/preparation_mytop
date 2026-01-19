/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <ncurses.h>
    #include <time.h>
    #include <fcntl.h>
    #include <utmp.h>
    #include <string.h>
    #define MAX_USERS 64
int my_getloadavg(double *loadavg, int nelem);
int get_current_time(int *cur_time);
double my_get_uptime(double uptime);
void print_time(double uptime);
int count_users(void);
int init_ncurses(void);
#endif /* MY */
