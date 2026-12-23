errno_t __cdecl __acrt_fp_format(
        double *a1,
        char *Destination,
        rsize_t SizeInBytes,
        char *a4,
        rsize_t a5,
        int a6,
        size_t Size,
        char a8,
        int a9,
        __crt_locale_pointers *a10,
        __crt_locale_pointers *a11)
{
  __crt_locale_pointers *v12; // ebx
  char v13; // cl
  __acrt_fp_class v14; // ecx
  bool v15; // zf
  int v16; // esi
  unsigned int v17; // [esp-8h] [ebp-18h]
  bool v18; // [esp+Ch] [ebp-4h]

  if ( Destination == nullptr || SizeInBytes == 0 || a4 == nullptr || a5 == 0 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  v12 = nullptr;
  if ( a6 == 65 || a6 == 69 || a6 == 70 || (v18 = false, a6 == 71) )
    v18 = true;
  v13 = a8;
  if ( (a8 & 8) == 0 )
  {
    v14 = __acrt_fp_classify(a1);
    if ( v14 != 0 )
    {
      if ( *((int *)a1 + 1) >= 0 )
        return fp_format_nan_or_infinity(v14, false, Destination, SizeInBytes, v18);
      else
        return fp_format_nan_or_infinity(v14, true, Destination, SizeInBytes, v18);
    }
    v13 = a8;
  }
  if ( (v13 & 0x10) != 0 )
    v17 = 3;
  else
    v17 = 2;
  if ( (v13 & 0x20) != 0 )
    v12 = a11;
  if ( a6 > 97 )
  {
    v16 = a6 - 101;
    v15 = a6 == 101;
  }
  else
  {
    if ( a6 == 97 || a6 == 65 )
      return fp_format_a(a1, Destination, SizeInBytes, a4, a5, Size, v18, v17, a10, (__acrt_rounding_mode)v12);
    v16 = a6 - 69;
    v15 = a6 == 69;
  }
  if ( v15 )
    return fp_format_e(a1, Destination, SizeInBytes, a4, a5, Size, v18, v17, a10, (__acrt_rounding_mode)v12);
  if ( v16 == 1 )
    return fp_format_f(a1, Destination, SizeInBytes, a4, a5, Size, a10, (__acrt_rounding_mode)v12);
  return fp_format_g(a1, Destination, SizeInBytes, a4, a5, Size, v18, v17, v12, a10);
}
