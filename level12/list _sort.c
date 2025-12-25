#include "ft_list.h"
#include <stdlib.h>

void    ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list  *tmp;
    t_list  *cur;

    if (!begin_list || !*begin_list)
        return ;
    cur = *begin_list;

    while (cur && cmp(cur->data, data_ref) == 0)
    { 
        tmp = cur->next;
        free(cur);
        cur = tmp;
    }
    *begin_list = cur;

    while (cur && cur->next)
    {
        if (cmp(cur->next->data, data_ref) == 0)
        {
            tmp = cur->next;
            cur->next = tmp->next;
            free(tmp);
        }
        else
            cur = cur->next;
    }
}
