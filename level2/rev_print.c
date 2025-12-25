int main(int argc,char **argv)
{
    int i;
    int start;
    int end;
    char temp;
    i = 0;
    start=0;
    end = 0;
    if(argc!=2)
        write(1,"\n",1);
    while (argv[1][end])
    {
        end++;
    }
    end--;
    while (start<end)
    {
        temp=argv[1][start];
        argv[1][start]=argv[1][end];
        argv[1][end]=temp;
        start++;
        end--;
    }
    write(1,"\n",1);
    return 0;
}