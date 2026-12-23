__int64 __fastcall sub_180152260(unsigned int a1, __int64 a2, char *a3)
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
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v7 = sub_18013E400(a1);
      sub_180145D00(v7, (__int64)&off_1804B3C20, 3, 2, aGracePeriodEla_2, a3);
      return 3;
    }
    else
    {
      v8 = atoi(a3);
      if ( v8 >= 1 )
      {
        v10 = sub_1801408C0(a2);
        if ( v8 <= v10 )
        {
          *(_DWORD *)(a2 + 4796) = v8;
          return 0;
        }
        else
        {
          v11 = sub_18013E400(a1);
          v13 = v10;
          sub_180145D00(v11, (__int64)&off_1804B3C20, 4, 2, aGracePeriodEla_4, a3, v13);
          return 4;
        }
      }
      else
      {
        v9 = sub_18013E400(a1);
        v12 = 1;
        sub_180145D00(v9, (__int64)&off_1804B3C20, 5, 2, aGracePeriodEla_3, a3, v12);
        return 5;
      }
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4796) = 20;
    return 0;
  }
}
