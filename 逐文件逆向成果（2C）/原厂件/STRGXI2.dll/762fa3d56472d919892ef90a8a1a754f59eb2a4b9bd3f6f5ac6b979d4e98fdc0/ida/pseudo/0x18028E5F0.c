__int64 __fastcall sub_18028E5F0(__int64 *a1, const void *a2, unsigned __int64 a3, size_t a4)
{
  char *i; // [rsp+20h] [rbp-18h]
  unsigned __int64 v6; // [rsp+28h] [rbp-10h]

  if ( a4 != 0 && a3 < a1[2] )
  {
    v6 = a1[2] + unknown_libname_77(a1);
    for ( i = (char *)(a3 + unknown_libname_77(a1)); (unsigned __int64)i < v6; ++i )
    {
      if ( sub_180258EC0(a2, a4, i) != nullptr )
        return (__int64)&i[-unknown_libname_77(a1)];
    }
  }
  return -1;
}
