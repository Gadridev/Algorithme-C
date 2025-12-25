int main(int argc,char **argv)
{
    int start =-1,end=-1;
    int i;
    i =0;
    while (argv[1][i])
        i++;
    i--;

    while (i>=0 && argv[1][i]==' ' || argv[1][i]=='\t')
        i--;
    end=i;
    while (i>=0 && argv[1][i] !=' '&& argv[1][i]!='\t')
        i--;
    start=i+1;
    while (start<=end)
    {
        write(1,argv[1][start],1);
        start++;
    }
    
}