errno_t __cdecl wcsncpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source, rsize_t MaxCount)
{
  int *v5; // rax
  errno_t v6; // ebx
  wchar_t *v7; // r11
  rsize_t v8; // r10
  signed __int64 v9; // r11
  wchar_t v10; // ax
  signed __int64 v11; // r8
  wchar_t v12; // ax

  if ( MaxCount != 0 )
  {
    if ( Destination == nullptr )
    {
LABEL_11:
      v5 = errno();
      v6 = 22;
LABEL_12:
      *v5 = v6;
      invalid_parameter_noinfo();
      return v6;
    }
  }
  else if ( Destination == nullptr )
  {
    if ( SizeInWords == 0 )
      return 0;
    goto LABEL_11;
  }
  if ( SizeInWords == 0 )
    goto LABEL_11;
  if ( MaxCount == 0 )
  {
    *Destination = 0;
    return 0;
  }
  if ( Source == nullptr )
  {
    *Destination = 0;
    goto LABEL_11;
  }
  v7 = Destination;
  v8 = SizeInWords;
  if ( MaxCount == -1 )
  {
    v9 = (char *)Destination - (char *)Source;
    do
    {
      v10 = *Source;
      *(const wchar_t *)((char *)Source + v9) = *Source;
      ++Source;
      if ( v10 == 0 )
        break;
      --v8;
    }
    while ( v8 != 0 );
  }
  else
  {
    v11 = (char *)Source - (char *)Destination;
    do
    {
      v12 = *(wchar_t *)((char *)v7 + v11);
      *v7++ = v12;
      if ( v12 == 0 )
        break;
      if ( --v8 == 0 )
        break;
      --MaxCount;
    }
    while ( MaxCount != 0 );
    if ( MaxCount == 0 )
      *v7 = 0;
  }
  if ( v8 != 0 )
    return 0;
  if ( MaxCount != -1 )
  {
    *Destination = 0;
    v5 = errno();
    v6 = 34;
    goto LABEL_12;
  }
  Destination[SizeInWords - 1] = 0;
  return 80;
}
