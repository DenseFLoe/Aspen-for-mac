__int64 __fastcall sub_1802E8500(SAFEARRAY *a1, __int64 *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-38h]
  VARTYPE pvt; // [rsp+24h] [rbp-34h] BYREF
  HRESULT Vartype; // [rsp+28h] [rbp-30h]
  LONG i; // [rsp+2Ch] [rbp-2Ch]
  LONG plLbound; // [rsp+30h] [rbp-28h] BYREF
  LONG plUbound; // [rsp+34h] [rbp-24h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF
  void *ppvData; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( a1 != nullptr )
  {
    plLbound = 0;
    plUbound = 0;
    ppvData = nullptr;
    Vartype = SafeArrayAccessData(a1, &ppvData);
    if ( Vartype >= 0 )
    {
      Vartype = SafeArrayGetVartype(a1, &pvt);
      if ( Vartype >= 0 && (pvt == 3 || pvt == 23) )
      {
        Vartype = SafeArrayGetLBound(a1, 1u, &plLbound);
        if ( Vartype >= 0 )
        {
          Vartype = SafeArrayGetUBound(a1, 1u, &plUbound);
          if ( Vartype >= 0 )
          {
            for ( i = plLbound; i <= plUbound; ++i )
            {
              v9 = *((_DWORD *)ppvData + i);
              sub_180238060(a2, (__int64)&v9);
            }
            v3 = 1;
          }
        }
      }
      Vartype = SafeArrayUnaccessData(a1);
    }
  }
  return v3;
}
