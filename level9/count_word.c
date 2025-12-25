int count_words(char *str)
{
    int i = 0;
    int count = 0;

    while (str[i])
    {
        while (str[i] == ' ' || str[i] == '\t')
            i++;

        if (str[i] != '\0')
        {
            count++;
            
            while (str[i] && str[i] != ' ' && str[i] != '\t')
                i++;
        }
    }
    return count;
}
