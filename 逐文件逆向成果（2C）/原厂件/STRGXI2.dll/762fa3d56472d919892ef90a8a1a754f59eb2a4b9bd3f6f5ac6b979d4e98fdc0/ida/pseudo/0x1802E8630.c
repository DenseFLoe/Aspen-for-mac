// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802E8630(SAFEARRAY *a1, __int64 *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-58h]
  LONG i; // [rsp+24h] [rbp-54h]
  VARTYPE pvt[2]; // [rsp+28h] [rbp-50h] BYREF
  LONG plUbound; // [rsp+2Ch] [rbp-4Ch] BYREF
  LONG plLbound; // [rsp+30h] [rbp-48h] BYREF
  HRESULT v8; // [rsp+34h] [rbp-44h]
  void *ppvData[2]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  ppvData[1] = (void *)-2LL;
  v3 = 0;
  if ( a1 != nullptr )
  {
    plLbound = 0;
    plUbound = 0;
    ppvData[0] = nullptr;
    v11 = 0;
    v12 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 0, 0);
    v8 = SafeArrayAccessData(a1, ppvData);
    if ( v8 >= 0 )
    {
      if ( SafeArrayGetVartype(a1, pvt) >= 0
        && pvt[0] == 8
        && SafeArrayGetLBound(a1, 1u, &plLbound) >= 0
        && SafeArrayGetUBound(a1, 1u, &plUbound) >= 0 )
      {
        for ( i = plLbound; i <= plUbound; ++i )
        {
          sub_1802DCF10(
            (BSTR *)ppvData[0] + i,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
          sub_180256880(a2, (__int64)v10);
        }
        v3 = 1;
      }
      SafeArrayUnaccessData(a1);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  }
  return v3;
}
