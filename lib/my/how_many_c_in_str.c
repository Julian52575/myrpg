/*
** EPITECH PROJECT, 2023
** stumper 1
** File description:
** how many c in str
*/

unsigned int how_many_c_in_str(char *str, char c)
{
    int count = 0;
    for (int i = 0; str[i]; i++)
        if (str[i] == c)
            count++;
    return count;
}
