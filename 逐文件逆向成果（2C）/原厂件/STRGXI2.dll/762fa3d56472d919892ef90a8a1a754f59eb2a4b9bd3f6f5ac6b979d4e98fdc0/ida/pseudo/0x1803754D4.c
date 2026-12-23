errno_t __cdecl strcat_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  char *v3; // r9
  int *v4; // rax
  errno_t v5; // ebx
  signed __int64 v7; // rcx
  char v8; // al

  v3 = Destination;
  if ( Destination == nullptr || SizeInBytes == 0 )
    goto LABEL_5;
  if ( Source == nullptr )
  {
    *Destination = 0;
LABEL_5:
    v4 = errno();
    v5 = 22;
LABEL_6:
    *v4 = v5;
    invalid_parameter_noinfo();
    return v5;
  }
  do
  {
    if ( *Destination == 0 )
      break;
    ++Destination;
    --SizeInBytes;
  }
  while ( SizeInBytes != 0 );
  if ( SizeInBytes == 0 )
  {
    *v3 = 0;
    goto LABEL_5;
  }
  v7 = Destination - Source;
  do
  {
    v8 = *Source;
    Source[v7] = *Source;
    ++Source;
    if ( v8 == 0 )
      break;
    --SizeInBytes;
  }
  while ( SizeInBytes != 0 );
  if ( SizeInBytes == 0 )
  {
    *v3 = 0;
    v4 = errno();
    v5 = 34;
    goto LABEL_6;
  }
  return 0;
}
