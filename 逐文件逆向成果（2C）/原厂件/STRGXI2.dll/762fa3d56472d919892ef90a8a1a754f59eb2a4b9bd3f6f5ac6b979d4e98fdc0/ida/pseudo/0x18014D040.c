__int64 __fastcall sub_18014D040(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aLocalRequestLo_2, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    if ( v8 <= 1 )
    {
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a2 + 4816) = v8;
        return 0;
      }
      else
      {
        v10 = sub_18013E400(a1);
        sub_180145D00(v10, (__int64)&off_1804B3C20, 5, 2, aLocalRequestLo_4, a3, 0);
        return 5;
      }
    }
    else
    {
      v9 = sub_18013E400(a1);
      v11 = 1;
      sub_180145D00(v9, (__int64)&off_1804B3C20, 4, 2, aLocalRequestLo_3, a3, v11);
      return 4;
    }
  }
}
