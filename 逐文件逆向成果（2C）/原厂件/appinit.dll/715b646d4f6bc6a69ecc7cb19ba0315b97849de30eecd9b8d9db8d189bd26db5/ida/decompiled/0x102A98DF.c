int __cdecl common_makepath_s<wchar_t>(
        wchar_t *const a1,
        unsigned int a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  wchar_t *v6; // esi
  wchar_t *v7; // ecx
  wchar_t *v8; // edx
  const wchar_t *v10; // ebx
  wchar_t v11; // ax
  int v12; // eax
  char *v13; // ebx
  wchar_t v14; // ax
  char *v15; // ebx

  v6 = a1;
  if ( a1 != nullptr && a2 != 0 )
  {
    v7 = a1;
    v8 = a2 != -1 ? &a1[a2] : nullptr;
    if ( a3 != nullptr && *a3 != 0 )
    {
      if ( v8 != nullptr && (int)(((char *)v8 - (char *)a1) & 0xFFFFFFFE) < 4 )
        return cleanup_after_error<wchar_t>(v6);
      *a1 = *a3;
      a1[1] = 58;
      v7 = a1 + 2;
    }
    v10 = a4;
    if ( a4 != nullptr && *a4 != 0 )
    {
      while ( v8 == nullptr || v7 < v8 )
      {
        v11 = *v10++;
        *v7++ = v11;
        if ( *v10 == 0 )
        {
          v12 = *(v10 - 1);
          if ( v12 == 47 || (_WORD)v12 == 92 )
            goto LABEL_19;
          if ( v8 == nullptr || v7 < v8 )
          {
            *v7++ = 92;
            goto LABEL_19;
          }
          return cleanup_after_error<wchar_t>(v6);
        }
      }
      return cleanup_after_error<wchar_t>(v6);
    }
LABEL_19:
    if ( a5 != nullptr && *a5 != 0 )
    {
      v13 = (char *)((char *)a5 - (char *)v7);
      while ( v8 == nullptr || v7 < v8 )
      {
        *v7 = *(wchar_t *)((char *)v7 + (_DWORD)v13);
        if ( *(wchar_t *)((char *)++v7 + (_DWORD)v13) == 0 )
          goto LABEL_25;
      }
      return cleanup_after_error<wchar_t>(v6);
    }
LABEL_25:
    if ( a6 != nullptr )
    {
      v14 = *a6;
      if ( *a6 != 0 )
      {
        v6 = a1;
        if ( v14 != 46 )
        {
          if ( v8 != nullptr && v7 >= v8 )
            return cleanup_after_error<wchar_t>(v6);
          *v7++ = 46;
          v14 = *a6;
        }
        if ( v14 != 0 )
        {
          v15 = (char *)((char *)a6 - (char *)v7);
          while ( v8 == nullptr || v7 < v8 )
          {
            *v7 = *(wchar_t *)((char *)v7 + (_DWORD)v15);
            if ( *(wchar_t *)((char *)++v7 + (_DWORD)v15) == 0 )
              goto LABEL_36;
          }
          return cleanup_after_error<wchar_t>(v6);
        }
      }
    }
LABEL_36:
    if ( v8 == nullptr || v7 < v8 )
    {
      *v7 = 0;
      return 0;
    }
    return cleanup_after_error<wchar_t>(v6);
  }
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 22;
}
