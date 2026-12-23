int __cdecl __acrt_fp_strflt_to_string(
        char *a1,
        unsigned int a2,
        int a3,
        int *a4,
        __acrt_has_trailing_digits a5,
        __acrt_rounding_mode a6)
{
  int v7; // ecx
  int v8; // eax
  int *v9; // eax
  const char *v10; // eax
  char *v11; // esi
  char v12; // dl
  int v13; // [esp-8h] [ebp-10h]

  if ( a1 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( a2 != 0 )
  {
    v7 = a3;
    *a1 = 0;
    if ( a3 <= 0 )
      v8 = 0;
    else
      v8 = a3;
    if ( a2 <= v8 + 1 )
    {
      v9 = _errno();
      v13 = 34;
LABEL_11:
      *v9 = v13;
      _invalid_parameter_noinfo();
      return v13;
    }
    if ( a4 != nullptr )
    {
      v10 = (const char *)a4[2];
      v11 = a1 + 1;
      *a1 = 48;
      while ( v7 > 0 )
      {
        v12 = *v10;
        if ( *v10 != 0 )
          ++v10;
        else
          v12 = 48;
        *v11++ = v12;
        --v7;
      }
      *v11 = 0;
      if ( v7 >= 0 && should_round_up(v10, *a4, a5, a6) )
      {
        while ( *--v11 == 57 )
          *v11 = 48;
        ++*v11;
      }
      if ( *a1 == 49 )
        ++a4[1];
      else
        memmove(a1, a1 + 1, strlen(a1 + 1) + 1);
      return 0;
    }
  }
  v9 = _errno();
  v13 = 22;
  goto LABEL_11;
}
