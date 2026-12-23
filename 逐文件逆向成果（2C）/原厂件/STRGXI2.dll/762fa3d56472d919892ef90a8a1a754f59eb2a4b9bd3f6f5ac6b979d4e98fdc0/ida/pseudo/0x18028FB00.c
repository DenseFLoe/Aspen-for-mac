__int64 __fastcall sub_18028FB00(std::streambuf *a1)
{
  unsigned __int8 *v1; // rax
  int v5; // [rsp+28h] [rbp-10h] BYREF
  int v6[3]; // [rsp+2Ch] [rbp-Ch] BYREF

  if ( unknown_libname_197((__int64)a1) <= 1 )
  {
    v5 = std::streambuf::sbumpc(a1);
    v6[0] = sub_180253450();
    if ( std::char_traits<char>::eq_int_type(v6, &v5) )
      return (unsigned int)sub_180253450();
    else
      return (unsigned int)std::streambuf::sgetc(a1);
  }
  else
  {
    v1 = (unsigned __int8 *)sub_18028D680((__int64)a1);
    return (unsigned int)unknown_libname_289(v1);
  }
}
