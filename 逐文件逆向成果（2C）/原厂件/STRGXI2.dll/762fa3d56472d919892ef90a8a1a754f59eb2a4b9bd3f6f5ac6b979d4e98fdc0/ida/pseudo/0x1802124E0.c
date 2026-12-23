__int64 __fastcall sub_1802124E0(__int64 a1, __int64 a2, const char *a3)
{
  unsigned int v5; // esi
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  v5 = a1;
  if ( a2 != 0 && a3 != nullptr )
  {
    if ( *(int *)(a2 + 4756) >= 16 )
    {
      if ( (unsigned int)sub_180222870() == 106 )
      {
        v8 = -1;
        do
          ++v8;
        while ( a3[v8] != 0 );
        if ( v8 < 0x400 )
        {
          memset((void *)(a2 + 5336), 0, 0x400u);
          strncpy((char *)(a2 + 5336), a3, 0x3FFu);
          return 0;
        }
        else
        {
          v9 = sub_18021CA90(v5);
          v11 = 1023;
          sub_1801EBB00(v9, (__int64)&off_1804E84B0, 6, 2, aVsb, a3, v11);
          return 6;
        }
      }
      else
      {
        v7 = sub_18021CA90(v5);
        sub_1801EBB00(v7, (__int64)&off_1804E84B0, 27, 2);
        return 27;
      }
    }
    else
    {
      return 119;
    }
  }
  else
  {
    v10 = sub_18021CA90(a1);
    sub_1801EBB00(v10, (__int64)&off_1804E84B0, 30, 2, aEitherCodepOrP_0);
    return 30;
  }
}
