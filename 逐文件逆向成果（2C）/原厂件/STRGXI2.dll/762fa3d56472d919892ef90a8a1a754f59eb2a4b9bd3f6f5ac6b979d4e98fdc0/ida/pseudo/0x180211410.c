__int64 __fastcall sub_180211410(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rax
  int v10; // ebp
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 != 0 )
  {
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v7 = sub_18021CA90(a1);
      sub_1801EBB00(v7, (__int64)&off_1804E84B0, 3, 2, aGracePeriodCal_5, a3);
      return 3;
    }
    else
    {
      v8 = atoi(a3);
      if ( v8 >= 1 )
      {
        v10 = sub_180218370(*(unsigned int *)(a2 + 4756));
        if ( v8 <= v10 )
        {
          *(_DWORD *)(a2 + 4792) = v8;
          return 0;
        }
        else
        {
          v11 = sub_18021CA90(a1);
          v13 = v10;
          sub_1801EBB00(v11, (__int64)&off_1804E84B0, 4, 2, aGracePeriodCal_7, a3, v13);
          return 4;
        }
      }
      else
      {
        v9 = sub_18021CA90(a1);
        v12 = 1;
        sub_1801EBB00(v9, (__int64)&off_1804E84B0, 5, 2, aGracePeriodCal_6, a3, v12);
        return 5;
      }
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4792) = 2;
    return 0;
  }
}
