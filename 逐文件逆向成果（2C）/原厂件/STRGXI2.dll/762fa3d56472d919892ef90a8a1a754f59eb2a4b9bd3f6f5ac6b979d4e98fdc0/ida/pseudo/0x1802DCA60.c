__int64 __fastcall sub_1802DCA60(_QWORD *a1, SAFEARRAY **a2)
{
  LPWSTR v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-38h]
  unsigned int i; // [rsp+24h] [rbp-34h]
  SAFEARRAYBOUND rgsabound; // [rsp+30h] [rbp-28h] BYREF
  void *ppvData; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( *a2 == nullptr )
  {
    rgsabound.cElements = (__int64)(a1[1] - *a1) >> 5;
    rgsabound.lLbound = 0;
    *a2 = SafeArrayCreate(8u, 1u, &rgsabound);
    if ( *a2 != nullptr )
    {
      ppvData = nullptr;
      if ( SafeArrayAccessData(*a2, &ppvData) >= 0 )
      {
        for ( i = 0; i < (unsigned __int64)((__int64)(a1[1] - *a1) >> 5); ++i )
        {
          v8 = *a1 + 32LL * i;
          v2 = sub_1802DC840(v8);
          *((_QWORD *)ppvData + i) = v2;
        }
        SafeArrayUnaccessData(*a2);
        return 1;
      }
    }
  }
  return v4;
}
