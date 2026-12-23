__int64 __fastcall sub_1801502A0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-18h]
  unsigned int v17; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_26) == 0 )
  {
    a2[489] = 2097150;
    return 0;
  }
  else if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aSoftLimit_3, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    v9 = sub_1801402F0(a2[1189]);
    if ( v8 <= (int)(sub_18014ACC0(v9) - 1) )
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
          v15 = sub_18013E400(a1);
          sub_180145D00(v15, (__int64)&off_1804B3C20, 5, 2, aSoftLimit_6, a3, 0);
          return 5;
        }
      }
      else
      {
        v14 = sub_18013E400(a1);
        v17 = v13;
        sub_180145D00(v14, (__int64)&off_1804B3C20, 4, 2, aSoftLimit_5, a3, v17);
        return 4;
      }
    }
    else
    {
      v10 = sub_1801402F0(a2[1189]);
      v11 = sub_18014ACC0(v10) - 1;
      v12 = sub_18013E400(a1);
      v16 = v11;
      sub_180145D00(v12, (__int64)&off_1804B3C20, 4, 2, aSoftLimit_4, a3, v16);
      return 4;
    }
  }
}
