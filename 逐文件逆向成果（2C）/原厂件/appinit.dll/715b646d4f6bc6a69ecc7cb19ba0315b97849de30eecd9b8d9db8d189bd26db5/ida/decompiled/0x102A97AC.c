int __cdecl common_makepath_s<char>(
        char *const a1,
        unsigned int a2,
        const char *a3,
        const char *const Start,
        const char *a5,
        const char *a6)
{
  char *v6; // esi
  char *v7; // edi
  const unsigned __int8 *v9; // edx
  unsigned __int8 v10; // al
  const char *v11; // edx
  char v12; // al
  const char *v13; // edx

  if ( a1 != nullptr && a2 != 0 )
  {
    v6 = a1;
    v7 = a2 != -1 ? &a1[a2] : nullptr;
    if ( a3 != nullptr && *a3 != 0 )
    {
      if ( v7 != nullptr && v7 - a1 < 2 )
        return cleanup_after_error<char>(a1);
      *a1 = *a3;
      a1[1] = 58;
      v6 = a1 + 2;
    }
    if ( Start != nullptr && *Start != 0 )
    {
      v9 = (const unsigned __int8 *)Start;
      while ( v7 == nullptr || v6 < v7 )
      {
        *v6++ = *v9;
        if ( *++v9 == 0 )
        {
          v10 = *_mbsdec((const unsigned __int8 *)Start, v9);
          if ( v10 == 47 || v10 == 92 )
            goto LABEL_20;
          if ( v7 == nullptr || v6 < v7 )
          {
            *v6++ = 92;
            goto LABEL_20;
          }
          return cleanup_after_error<char>(a1);
        }
      }
      return cleanup_after_error<char>(a1);
    }
LABEL_20:
    if ( a5 != nullptr && *a5 != 0 )
    {
      v11 = (const char *)(a5 - v6);
      while ( v7 == nullptr || v6 < v7 )
      {
        *v6 = v6[(_DWORD)v11];
        if ( (++v6)[(_DWORD)v11] == 0 )
          goto LABEL_26;
      }
      return cleanup_after_error<char>(a1);
    }
LABEL_26:
    if ( a6 != nullptr )
    {
      v12 = *a6;
      if ( *a6 != 0 )
      {
        if ( v12 != 46 )
        {
          if ( v7 != nullptr && v6 >= v7 )
            return cleanup_after_error<char>(a1);
          *v6++ = 46;
          v12 = *a6;
        }
        if ( v12 != 0 )
        {
          v13 = (const char *)(a6 - v6);
          while ( v7 == nullptr || v6 < v7 )
          {
            *v6 = v6[(_DWORD)v13];
            if ( (++v6)[(_DWORD)v13] == 0 )
              goto LABEL_37;
          }
          return cleanup_after_error<char>(a1);
        }
      }
    }
LABEL_37:
    if ( v7 == nullptr || v6 < v7 )
    {
      *v6 = 0;
      return 0;
    }
    return cleanup_after_error<char>(a1);
  }
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 22;
}
