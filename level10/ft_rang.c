#include <stdlib.h>

int *ft_range(int start,int end)
{
    int *arr;
    int size;
    int i=0;

    // حساب حجم المصفوفة
    if(start <= end)
        size = end - start + 1;
    else
        size = start - end + 1;

    // تخصيص الذاكرة
    arr = (int *)malloc(sizeof(int) * size);
    if (!arr)
        return NULL;

    // ملء المصفوفة بالقيم المتتالية
    if(end >= start)
    {
        while (end >= start)   // من start إلى end
            arr[i++] = start++;
    }
    else
    {
        while (start >= end)   // من start إلى end بالنزول
            arr[i++] = start--;
    }

    return arr;
}
