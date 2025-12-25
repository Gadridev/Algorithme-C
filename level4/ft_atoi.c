#include<stdio.h>
int whitespace(char *str,int *ptr)
{
     int i;
     int count;
     count =1;
     i =0;
     while (str[i]==32 ||str[i]>=7 &&str[i]<=13)
        i++;
    while (str[i]=='-' || str[i]=='+'){
        if(str[i]=='-'){
            count*=-1;
        }
        i++;
}
    *ptr=i;
    return count;
}
int ft_atoi(char *str)
{
    int i;
    int res;
    int sign;
    i = 0;
    sign=whitespace(str,&i);
    res=0;
    while (str[i]>='0' &&str[i]<='9')
    {
        res *=10;
        res+=str[i]-48;
        i++;
    }
    return res * sign;
}
int main(int argc,char **argv)
{
    char str[]="--+24323";
    printf("n=%d",ft_atoi(str));
}