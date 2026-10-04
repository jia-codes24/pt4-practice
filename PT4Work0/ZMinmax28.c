// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZMinmax28");
    int N; GetN(&N);
    int x, cur_len = 0, cur_start = 0;
    int best_len = 0, best_start = -1;
    for (int i = 1; i <= N; ++i)
    {
        GetN(&x);
        if (x == 1)
        {
            if (cur_len == 0) cur_start = i;
            ++cur_len;
            
            if (cur_len > best_len || (cur_len == best_len && cur_start > best_start))
            {
                best_len = cur_len;
                best_start = cur_start;
            }
        }
        else cur_len = 0;
    }
    if (best_len == 0) { PutN(-1); PutN(0); }
    else               { PutN(best_start-1); PutN(best_len); }
}

