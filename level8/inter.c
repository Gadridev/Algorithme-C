#include<unistd.h>
int main(int argc,char **argv)
{
    int i;
    int j;
    char *s1;
    char *s2;
    char printed[256]={0};
    i=0;
    s1=argv[1];
    s2=argv[2];
    
    while (s1[i])
    {
        j=0;
        while (s2[j])
        {
            if(s1[i]==s2[j])
                break;
            j++;
        }
        if(s2[j] && !printed[(unsigned char)s1[i]]){
            write(1,&s1[i],1);
            printed[(unsigned char)s1[i]]=1;
        }
        i++;
    }
    write(1,"\n",1);
    return 0;
}