__int64 __fastcall sub_18014F9A0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 != 0 )
  {
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v7 = sub_18013E400(a1);
      sub_180145D00(v7, (__int64)&off_1804B3C20, 3, 2, aNumberOfSubnet_4, a3);
      return 3;
    }
    else
    {
      v8 = atoi(a3);
      v9 = sub_180140210();
      if ( v8 <= (int)sub_18014ACC0(v9) )
      {
        if ( v8 >= 0 )
        {
          *(_DWORD *)(a2 + 1988) = v8;
          return 0;
        }
        else
        {
          v13 = sub_18013E400(a1);
          sub_180145D00(v13, (__int64)&off_1804B3C20, 5, 2, aNumberOfSubnet_6, a3, 0);
          return 5;
        }
      }
      else
      {
        v10 = sub_180140210();
        v11 = sub_18014ACC0(v10);
        v12 = sub_18013E400(a1);
        v14 = v11;
        sub_180145D00(v12, (__int64)&off_1804B3C20, 4, 2, aNumberOfSubnet_5, a3, v14);
        return 4;
      }
    }
  }
  else
  {
    *(_DWORD *)(a2 + 1988) = 0;
    return 0;
  }
}
