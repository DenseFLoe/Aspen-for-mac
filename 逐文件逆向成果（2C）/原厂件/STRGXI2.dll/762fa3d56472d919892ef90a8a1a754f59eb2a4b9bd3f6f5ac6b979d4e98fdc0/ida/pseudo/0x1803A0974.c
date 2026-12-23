errno_t __cdecl wcscat_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  wchar_t *v3; // r9
  int *v4; // rax
  errno_t v5; // ebx
  signed __int64 v7; // rcx
  wchar_t v8; // ax

  v3 = Destination;
  if ( Destination == nullptr || SizeInWords == 0 )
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
    --SizeInWords;
  }
  while ( SizeInWords != 0 );
  if ( SizeInWords == 0 )
  {
    *v3 = 0;
    goto LABEL_5;
  }
  v7 = (char *)Destination - (char *)Source;
  do
  {
    v8 = *Source;
    *(const wchar_t *)((char *)Source + v7) = *Source;
    ++Source;
    if ( v8 == 0 )
      break;
    --SizeInWords;
  }
  while ( SizeInWords != 0 );
  if ( SizeInWords == 0 )
  {
    *v3 = 0;
    v4 = errno();
    v5 = 34;
    goto LABEL_6;
  }
  return 0;
}
