#include <stdlib.h>
// here we chech if we have same spaces or tabs
static int is_space(char c)
{
    return (c == ' ' || c == '\t' || c == '\n');
}

//here we count how many words we have 
static int count_words(char *str)
{
    int i = 0;
    int count = 0;

    while (str[i])
    {
        while (str[i] && is_space(str[i]))
            i++;
        if (str[i] && !is_space(str[i]))
        {
            count++;
            while (str[i] && !is_space(str[i]))
                i++;
        }
    }
    return count;
}
// here just for copy string and stored them in array
static char *word_dup(char *str, int start, int end)
{
    char *word;
    int i = 0;

    word = (char *)malloc(sizeof(char) * (end - start + 1));
    if (!word)
        return NULL;
    while (start < end)
        word[i++] = str[start++];
    word[i] = '\0';
    return word;
}

char **ft_split(char *str)
{
    char **res;
    int i = 0, j = 0, k = 0;

    //first-step=create space in memory for count string 
    res = (char **)malloc(sizeof(char *) * (count_words(str) + 1));
    if (!res)
        return NULL;

    //second-step=we add string in array 
    //here i=end and j=start and k just for copy
    while (str[i])
    {
        while (str[i] && is_space(str[i]))
            i++;
        j = i;
        while (str[i] && !is_space(str[i]))
            i++;
        if (i > j)
            res[k++] = word_dup(str, j, i);
    }
    res[k] = NULL;
    return res;
}