int main(int argc,char **argv){
    int start,end;
    end =0;
    start=0;
    while (argv[1][end])
        end++;
    end--;
    if(argc!=2){
        write(1,"\n",1);
        return 0;
    }
    while (start<end)
    {
        if(argv[1][start] != argv[1][end]){
            write(1,"\n",1);
            return 0;
        }
        end--;
        start++;
    }

    start =0 ;
    while (argv[1][start])
    {
        write(1,&argv[1][start],1);
        start++;
    }
    write(1,"\n",1);
    return 0;
}
