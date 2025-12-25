int main(int argc,char **argv)
{
    int i;
    char *str;
    int length;
    int start;
    int end;
    str=argv[1];
    length=0;
    while (str[length])
    {
        length++;
    }
    length--;
    i = 0;
    while(str[length]==' ' ||str[length]=='\t')
        length--;
    end = length;
    while (str[end] != ' ' && str[end] != '\t')
        length--;

    start=end+1;
    while (start<=end)
    {
        write(1,&str[start],1);
        start++;
    }
    write(1,"\n",1);

    return 0;
}