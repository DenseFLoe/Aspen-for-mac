__int64 __fastcall sub_18028E6F0(__int64 *a1, const void *a2, unsigned __int64 a3, size_t a4)
{
  void *i; // rax
  char *v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+28h] [rbp-10h]

  if ( a4 == 0 || a1[2] == 0 )
    return -1;
  if ( a3 >= a1[2] )
    v7 = a1[2] - 1;
  else
    v7 = a3;
  v6 = (char *)(v7 + unknown_libname_77(a1));
  for ( i = sub_180258EC0(a2, a4, v6); i == nullptr; i = sub_180258EC0(a2, a4, v6) )
  {
    if ( v6 == (char *)unknown_libname_77(a1) )
      return -1;
    --v6;
  }
  return (__int64)&v6[-unknown_libname_77(a1)];
}
