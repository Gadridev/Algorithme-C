#include<unistd.h>

int main(int argc,char **argv)
{
    int i,j;
    int new_word;
    char *str;
    i =1 ;
    if(argc<2){
        write(1,"\n",1);
        return 0;
    }
    while (i<argc)
    {
        j=0;
        new_word=1;
        str=argv[i];
        while (str[j])
        {
            if(str[j]==' ' || str[j]=='\t'){
                write(1,&str[j],1);
                new_word=1;
            }
            else
            {
                if(new_word && (str[j]>='a' && str[j]<='z'))
                {
                    str[j]-=32;
                }
                new_word=0;
                write(1,&str[j],1);
            }
            j++;
        }
        write(1,"\n",1);
        i++;
    }
    return 0;    
}