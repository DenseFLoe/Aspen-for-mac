errno_t __cdecl wcscat_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  rsize_t v3; // ecx
  int *v4; // eax
  errno_t v5; // esi
  wchar_t *v7; // edx
  char *v8; // ebx
  wchar_t v9; // ax
  int v10; // [esp-4h] [ebp-10h]

  if ( Destination == nullptr )
    goto LABEL_5;
  v3 = SizeInWords;
  if ( SizeInWords == 0 )
    goto LABEL_5;
  if ( Source != nullptr )
  {
    v7 = Destination;
    v5 = 0;
    do
    {
      if ( *v7 == 0 )
        break;
      ++v7;
      --v3;
    }
    while ( v3 != 0 );
    if ( v3 != 0 )
    {
      v8 = (char *)((char *)Source - (char *)v7);
      do
      {
        v9 = *(wchar_t *)((char *)v7 + (_DWORD)v8);
        *v7++ = v9;
        if ( v9 == 0 )
          break;
        --v3;
      }
      while ( v3 != 0 );
      if ( v3 == 0 )
      {
        *Destination = 0;
        v4 = _errno();
        v10 = 34;
        goto LABEL_6;
      }
      return v5;
    }
  }
  *Destination = 0;
LABEL_5:
  v4 = _errno();
  v10 = 22;
LABEL_6:
  v5 = v10;
  *v4 = v10;
  _invalid_parameter_noinfo();
  return v5;
}
