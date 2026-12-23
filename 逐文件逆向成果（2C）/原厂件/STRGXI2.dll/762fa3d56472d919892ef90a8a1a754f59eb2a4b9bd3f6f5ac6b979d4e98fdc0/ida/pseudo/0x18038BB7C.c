errno_t __cdecl get_tzname(size_t *ReturnValue, char *Buffer, size_t SizeInBytes, int Index)
{
  __int64 v7; // rbp
  size_t v8; // rax

  if ( Buffer != nullptr )
  {
    if ( SizeInBytes != 0 )
      goto LABEL_3;
LABEL_10:
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( SizeInBytes != 0 )
    goto LABEL_10;
LABEL_3:
  if ( Buffer != nullptr )
    *Buffer = 0;
  if ( ReturnValue == nullptr || (unsigned int)Index > 1 )
    goto LABEL_10;
  v7 = Index;
  v8 = strlen((const char *)*(&off_1804D7D20 + Index)) + 1;
  *ReturnValue = v8;
  if ( Buffer == nullptr )
    return 0;
  if ( v8 <= SizeInBytes )
    return strcpy_s(Buffer, SizeInBytes, (const char *)*(&off_1804D7D20 + v7));
  return 34;
}
