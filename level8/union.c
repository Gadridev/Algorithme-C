int main(int argc,char **argv){
    int i;
    char printed[256]={0};
    i=0;
    if(argc !=3){
        write(1,"\n",1);
        return 1;
    }
    while (argv[1][i])
    {
        char c=(unsigned char)argv[1][i];
        if(!printed[(unsigned char)c]){
            write(1,&argv[1][i],1);
            printed[(unsigned char)c]=1;
        }
        i++;
    }
    i = 0;
    while (argv[2][i])
    { 
        char c=(unsigned char)argv[2][i];
        if(!printed[(unsigned char)c]){
            write(1,&argv[2][i],1);
            printed[(unsigned char)c]=1;
        }   
        i++;
    }
    write(1,"\n",1);
    return 0;
}