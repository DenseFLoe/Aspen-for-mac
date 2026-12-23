int __cdecl fp_format_e(
        double *a1,
        char *const a2,
        unsigned int a3,
        char *const a4,
        rsize_t a5,
        int a6,
        bool a7,
        unsigned int a8,
        __crt_locale_pointers *const a9,
        __acrt_rounding_mode a10)
{
  rsize_t v10; // eax
  int v11; // eax
  int v12; // ecx
  int result; // eax
  int v14[3]; // [esp+8h] [ebp-Ch] BYREF

  v10 = a6 + 3;
  if ( a6 + 3 >= a5 )
    v10 = a5;
  v11 = __acrt_fltout(*a1, a6 + 1, (int)v14, (int)a4, v10);
  v12 = -1;
  if ( a3 != -1 )
    v12 = a3 - (v14[0] == 45) - (a6 > 0);
  result = __acrt_fp_strflt_to_string(&a2[(v14[0] == 45) + (a6 > 0)], v12, a6 + 1, (int)v14, v11, a10);
  if ( result == 0 )
    return fp_format_e_internal(a2, a3, a6, a7, a8, (struct _strflt *const)v14, false, a9);
  *a2 = 0;
  return result;
}
