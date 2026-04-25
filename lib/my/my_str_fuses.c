/*
** EPITECH PROJECT, 2023
** rpg
** File description:
** str fuses
*/

//modify the all buffer;
void str_fuses(char *str1, char *str2, char *new)
{
    int i = 0;
    int j = 0;
    for (; str1[i]; i++) {
        new[i] = str1[i];
    }
    for (; str2[j]; j++) {
        new[i + j] = str2[j];
    }
    new[i + j] = '\0';
}
