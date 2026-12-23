__int64 __fastcall sub_18014C360(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aRedundantLicen_2, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    if ( v8 <= 1 )
    {
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a2 + 4728) = v8;
        if ( v8 != 1 )
          return 0;
        v11 = -1;
        v12 = -1;
        do
          ++v12;
        while ( *(_BYTE *)(a2 + v12 + 4840) != 0 );
        do
          ++v11;
        while ( *(_BYTE *)(a2 + v11 + 2591) != 0 );
        if ( (unsigned __int64)(v11 + v12) > 0x18B )
        {
          v13 = sub_18013E400(a1);
          v15 = 395;
          sub_180145D00(v13, (__int64)&off_1804B3C20, 6, 2, aVendorInformat_3, aPublicPrivateV_3, v15);
          return 6;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        v10 = sub_18013E400(a1);
        sub_180145D00(v10, (__int64)&off_1804B3C20, 5, 2, aRedundantLicen_4, a3, 0);
        return 5;
      }
    }
    else
    {
      v9 = sub_18013E400(a1);
      v14 = 1;
      sub_180145D00(v9, (__int64)&off_1804B3C20, 4, 2, aRedundantLicen_3, a3, v14);
      return 4;
    }
  }
}
