int *ftrrange(int start, int end)
{
    int size;
    int *arr;
    int step;
    int i=0;
    if(end <= start)
    {
        size = start - end + 1;
    }else{
        size=end-start+1;
    }
    arr=(int *)malloc(sizeof(int)*size);
    if(start<=end){
        step=-1;
    }else{
        step=1;
    }
    while (i<size)
    {
        arr[i]=end;
        end+=step;
        i++;
        /* code */
    }
    return arr;
    
}