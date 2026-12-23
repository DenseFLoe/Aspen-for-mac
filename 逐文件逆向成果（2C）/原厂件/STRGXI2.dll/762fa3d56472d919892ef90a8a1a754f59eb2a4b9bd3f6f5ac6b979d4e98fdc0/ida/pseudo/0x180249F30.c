// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_172(__int64 a1, __int64 a2)
{
  std::error_category *v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+24h] [rbp-14h]
  struct std::error_category *v6; // [rsp+28h] [rbp-10h]

  v6 = (struct std::error_category *)unknown_libname_236(a2);
  v2 = (std::error_category *)unknown_libname_236(a1);
  v4 = false;
  if ( std::error_category::operator==(v2, v6) )
  {
    v5 = unknown_libname_292(a1);
    if ( v5 == (unsigned int)unknown_libname_292(a2) )
      return true;
  }
  return v4;
}
