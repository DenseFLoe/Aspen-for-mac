__int64 __fastcall sub_18028C880(_DWORD *a1, HINSTANCE a2)
{
  unsigned __int16 *v3; // rax
  int i; // [rsp+20h] [rbp-18h]

  if ( a1 == nullptr )
    return 2147942487LL;
  if ( *a1 == 0 )
    return 0;
  if ( *a1 != 72 )
    return 2147942487LL;
  for ( i = 0; i < (int)unknown_libname_520(a1 + 14); ++i )
  {
    v3 = (unsigned __int16 *)sub_18028C130((__int64)(a1 + 14), i);
    UnregisterClassA((LPCSTR)*v3, a2);
  }
  sub_18028CDA0(a1 + 14);
  sub_18028CF00(a1 + 2);
  *a1 = 0;
  return 0;
}
