int __cdecl common_tcsncpy_s<wchar_t>(wchar_t *const a1, unsigned int a2, const wchar_t *const a3, unsigned int a4)
{
  wchar_t *v4; // ecx
  int *v5; // eax
  int v7; // ebx
  wchar_t *v8; // edx
  unsigned int v9; // edi
  wchar_t v10; // ax
  unsigned int i; // ecx
  wchar_t v12; // ax
  bool v13; // zf
  int v14; // [esp-4h] [ebp-Ch]

  v4 = a1;
  if ( a4 != 0 )
  {
    if ( a1 == nullptr )
      goto LABEL_4;
  }
  else if ( a1 == nullptr )
  {
    if ( a2 != 0 )
    {
LABEL_4:
      v5 = _errno();
      v14 = 22;
LABEL_5:
      *v5 = v14;
      _invalid_parameter_noinfo();
      return v14;
    }
    return 0;
  }
  if ( a2 == 0 )
    goto LABEL_4;
  if ( a4 == 0 )
  {
    *a1 = 0;
    return 0;
  }
  if ( a3 == nullptr )
  {
    *a1 = 0;
    goto LABEL_4;
  }
  v7 = (char *)a3 - (char *)a1;
  v8 = a1;
  v9 = a2;
  if ( a4 == -1 )
  {
    do
    {
      v10 = *(wchar_t *)((char *)v8 + v7);
      *v8++ = v10;
      if ( v10 == 0 )
        break;
      --v9;
    }
    while ( v9 != 0 );
  }
  else
  {
    for ( i = a4; i != 0; --i )
    {
      v12 = *(wchar_t *)((char *)v8 + v7);
      *v8++ = v12;
      if ( v12 == 0 )
        break;
      if ( --v9 == 0 )
        break;
    }
    v13 = i == 0;
    v4 = a1;
    if ( v13 )
      *v8 = 0;
  }
  if ( v9 != 0 )
    return 0;
  if ( a4 != -1 )
  {
    *v4 = 0;
    v5 = _errno();
    v14 = 34;
    goto LABEL_5;
  }
  v4[a2 - 1] = 0;
  return 80;
}
