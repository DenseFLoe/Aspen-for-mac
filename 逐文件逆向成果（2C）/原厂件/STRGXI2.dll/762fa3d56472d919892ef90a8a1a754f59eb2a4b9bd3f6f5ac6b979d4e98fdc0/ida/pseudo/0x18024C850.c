char *__fastcall sub_18024C850(__int64 *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  char v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = a4;
  if ( a3 == 1 )
  {
    v4 = unknown_libname_76(a1);
    return unknown_libname_83((_BYTE *)(a2 + v4), &v9);
  }
  else
  {
    v6 = unknown_libname_76(a1);
    return std::char_traits<char>::assign((char *)(a2 + v6), a3, v9);
  }
}
