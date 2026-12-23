__int64 __fastcall sub_1802DC950(_QWORD *a1, SAFEARRAY **a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-28h]
  unsigned int i; // [rsp+24h] [rbp-24h]
  SAFEARRAYBOUND rgsabound; // [rsp+30h] [rbp-18h] BYREF
  void *ppvData; // [rsp+38h] [rbp-10h] BYREF

  v3 = 0;
  if ( *a2 == nullptr )
  {
    rgsabound.cElements = (__int64)(a1[1] - *a1) >> 2;
    rgsabound.lLbound = 0;
    *a2 = SafeArrayCreate(0x17u, 1u, &rgsabound);
    if ( *a2 != nullptr )
    {
      ppvData = nullptr;
      if ( SafeArrayAccessData(*a2, &ppvData) >= 0 )
      {
        for ( i = 0; i < (unsigned __int64)((__int64)(a1[1] - *a1) >> 2); ++i )
          *((_DWORD *)ppvData + i) = *(_DWORD *)(*a1 + 4LL * i);
        SafeArrayUnaccessData(*a2);
        return 1;
      }
    }
  }
  return v3;
}
