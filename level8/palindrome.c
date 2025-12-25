int main(int argc,char **argv)
{
    int start;
    int end;
    end = 0;
    while (argv[1][end])
        end++;
    end--;
    start=0;
    while (start<end)
    {
      
            if(argv[1][start] != argv[1][end]){
                write(1,"\n",1);
                return 0;
            }
            start++;
            end--;
    }
        start=0;
        while (argv[1][start])
        {
            write(1,&argv[1][start++],1);
        }
        write(1,"\n",1);
        return 0;
    }