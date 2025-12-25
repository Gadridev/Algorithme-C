int count_alen(char *str)
{
    int i;
    i = 0;
    while (str[i]!='\0')
    {
        if(str[i]=='a'){
            break;
        }
        i++;
    }
    return i;
}