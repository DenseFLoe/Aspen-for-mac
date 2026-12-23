errno_t __cdecl strncpy_s(char *Destination, rsize_t SizeInBytes, const char *Source, rsize_t MaxCount)
{
  int *v5; // rax
  errno_t v6; // ebx
  char *v7; // r11
  rsize_t v8; // r10
  signed __int64 v9; // r11
  char v10; // al
  signed __int64 v11; // r8
  char v12; // al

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
    if ( SizeInBytes == 0 )
      return 0;
    goto LABEL_11;
  }
  if ( SizeInBytes == 0 )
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
  v8 = SizeInBytes;
  if ( MaxCount == -1 )
  {
    v9 = Destination - Source;
    do
    {
      v10 = *Source;
      Source[v9] = *Source;
      ++Source;
      if ( v10 == 0 )
        break;
      --v8;
    }
    while ( v8 != 0 );
  }
  else
  {
    v11 = Source - Destination;
    do
    {
      v12 = v7[v11];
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
  Destination[SizeInBytes - 1] = 0;
  return 80;
}
