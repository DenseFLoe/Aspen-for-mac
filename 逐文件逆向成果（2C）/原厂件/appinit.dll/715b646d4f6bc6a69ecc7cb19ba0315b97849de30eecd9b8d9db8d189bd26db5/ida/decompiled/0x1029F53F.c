errno_t __cdecl strcat_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  rsize_t v3; // ecx
  int *v4; // eax
  errno_t v5; // esi
  char *v7; // edx
  const char *v8; // edi
  char v9; // al
  int v10; // [esp-4h] [ebp-Ch]

  if ( Destination == nullptr )
    goto LABEL_5;
  v3 = SizeInBytes;
  if ( SizeInBytes == 0 )
    goto LABEL_5;
  if ( Source != nullptr )
  {
    v7 = Destination;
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
      v8 = (const char *)(Source - v7);
      do
      {
        v9 = v7[(_DWORD)v8];
        *v7++ = v9;
        if ( v9 == 0 )
          break;
        --v3;
      }
      while ( v3 != 0 );
      if ( v3 != 0 )
        return 0;
      *Destination = 0;
      v4 = _errno();
      v10 = 34;
LABEL_6:
      v5 = v10;
      *v4 = v10;
      _invalid_parameter_noinfo();
      return v5;
    }
  }
  *Destination = 0;
LABEL_5:
  v4 = _errno();
  v10 = 22;
  goto LABEL_6;
}
