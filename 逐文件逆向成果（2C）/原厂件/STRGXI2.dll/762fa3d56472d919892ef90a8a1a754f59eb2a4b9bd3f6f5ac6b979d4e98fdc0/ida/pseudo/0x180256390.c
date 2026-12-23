__int64 __fastcall sub_180256390(__int64 a1, int a2)
{
  __int64 v2; // rax
  _BYTE *v4; // rax
  char v5; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+21h] [rbp-27h]
  int v7; // [rsp+24h] [rbp-24h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  if ( unknown_libname_260(a1) == 0 )
    return sub_180253450();
  v9 = unknown_libname_260(a1);
  if ( v9 <= unknown_libname_252(a1) )
    return sub_180253450();
  v7 = sub_180253450();
  if ( !std::char_traits<char>::eq_int_type(&v7, &v11) )
  {
    v5 = unknown_libname_288(&v11);
    v2 = unknown_libname_260(a1);
    if ( !sub_180253490(&v5, (char *)(v2 - 1)) && (*(_DWORD *)(a1 + 112) & 2) != 0 )
      return sub_180253450();
  }
  unknown_libname_259(a1, -1);
  v8 = sub_180253450();
  if ( !std::char_traits<char>::eq_int_type(&v8, &v11) )
  {
    v6 = unknown_libname_288(&v11);
    v4 = (_BYTE *)unknown_libname_260(a1);
    *v4 = v6;
  }
  return std::char_traits<char>::not_eof((unsigned int *)&v11);
}
