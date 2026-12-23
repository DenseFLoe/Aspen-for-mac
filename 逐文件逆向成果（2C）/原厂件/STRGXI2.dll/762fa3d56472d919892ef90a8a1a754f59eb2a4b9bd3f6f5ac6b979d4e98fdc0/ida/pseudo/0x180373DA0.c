errno_t __cdecl strcpy_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  int *v3; // rax
  errno_t v4; // ebx
  signed __int64 v6; // r9
  char v7; // al

  if ( Destination == nullptr || SizeInBytes == 0 )
    goto LABEL_5;
  if ( Source == nullptr )
  {
    *Destination = 0;
LABEL_5:
    v3 = errno();
    v4 = 22;
LABEL_6:
    *v3 = v4;
    invalid_parameter_noinfo();
    return v4;
  }
  v6 = Destination - Source;
  do
  {
    v7 = *Source;
    Source[v6] = *Source;
    ++Source;
    if ( v7 == 0 )
      break;
    --SizeInBytes;
  }
  while ( SizeInBytes != 0 );
  if ( SizeInBytes == 0 )
  {
    *Destination = 0;
    v3 = errno();
    v4 = 34;
    goto LABEL_6;
  }
  return 0;
}
