errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  int *v3; // rax
  errno_t v4; // ebx
  signed __int64 v6; // r9
  wchar_t v7; // ax

  if ( Destination == nullptr || SizeInWords == 0 )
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
  v6 = (char *)Destination - (char *)Source;
  do
  {
    v7 = *Source;
    *(const wchar_t *)((char *)Source + v6) = *Source;
    ++Source;
    if ( v7 == 0 )
      break;
    --SizeInWords;
  }
  while ( SizeInWords != 0 );
  if ( SizeInWords == 0 )
  {
    *Destination = 0;
    v3 = errno();
    v4 = 34;
    goto LABEL_6;
  }
  return 0;
}
