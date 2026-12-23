__int64 __fastcall sub_18020F5E0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-18h]
  unsigned int v17; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_42) == 0 )
  {
    a2[489] = 2097150;
    return 0;
  }
  else if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aSoftLimit_7, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    v9 = sub_180217DC0((unsigned int)a2[1189]);
    if ( v8 <= (int)(sub_180219300(v9) - 1) )
    {
      if ( v8 == 2097150 || (v13 = a2[426], v8 <= v13) )
      {
        if ( v8 >= 0 )
        {
          a2[489] = v8;
          return 0;
        }
        else
        {
          v15 = sub_18021CA90(a1);
          sub_1801EBB00(v15, (__int64)&off_1804E84B0, 5, 2, aSoftLimit_10, a3, 0);
          return 5;
        }
      }
      else
      {
        v14 = sub_18021CA90(a1);
        v17 = v13;
        sub_1801EBB00(v14, (__int64)&off_1804E84B0, 4, 2, aSoftLimit_9, a3, v17);
        return 4;
      }
    }
    else
    {
      v10 = sub_180217DC0((unsigned int)a2[1189]);
      v11 = sub_180219300(v10) - 1;
      v12 = sub_18021CA90(a1);
      v16 = v11;
      sub_1801EBB00(v12, (__int64)&off_1804E84B0, 4, 2, aSoftLimit_8, a3, v16);
      return 4;
    }
  }
}
