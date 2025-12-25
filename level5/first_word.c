/*
------------------this is last-word------------------
#include<unistd.h>
int main(int argc,char **argv)
{
    
int length;
int start=-1;
int end=-1;
char *str;
length=0;
if (argc < 2) 
return 0;
str=argv[1];
while (str[length] != '\0')
length++;
length--;
while (length>=0 &&(str[length] == ' ' || str[length] =='\t') )
length--;
end=length;
while (length>=0 && (str[length] != ' ' && str[length] !='\t'))
length--;
start=length+1;

while (start<=end)
{
    write(1,&str[start],1);
    start++;
}
write(1,"\n",1);
return 0;
}
*/
//------------------this is first-word-----------------
#include<unistd.h>
int main(int argc,char **argv)
{
    int length;
    int start=0;
    int end;
    char *str;
    length=0;

       if (argc != 2) 
    {
        write(1, "\n", 1);
        return 0;
    }
    str=argv[1];

    while (str[start] != '\0' && (str[start] == ' ' || str[start] =='\t') )
        start++;
    end=start;
    while (str[end] != '\0' && (str[end] != ' ' && str[end] !='\t'))
        end++;

    while (start<=end)
    {
        write(1,&str[start],1);
        start++;
    }
    write(1,"\n",1);
    return 0;
}