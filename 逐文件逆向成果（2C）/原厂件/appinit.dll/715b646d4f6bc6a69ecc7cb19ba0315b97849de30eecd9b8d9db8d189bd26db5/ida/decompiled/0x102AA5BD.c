int __cdecl common_getenv_s_nolock<char>(
        unsigned int *const a1,
        char *const Destination,
        rsize_t SizeInBytes,
        char *String2)
{
  char *v5; // eax
  const char *v6; // edx
  unsigned int v7; // ecx

  if ( a1 == nullptr )
    goto LABEL_2;
  *a1 = 0;
  if ( Destination != nullptr )
  {
    if ( SizeInBytes != 0 )
      goto LABEL_5;
LABEL_2:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( SizeInBytes != 0 )
    goto LABEL_2;
LABEL_5:
  if ( Destination != nullptr )
    *Destination = 0;
  v5 = common_getenv_nolock<char>(String2);
  v6 = v5;
  if ( v5 != nullptr )
  {
    v7 = strlen(v5) + 1;
    *a1 = v7;
    if ( SizeInBytes != 0 )
    {
      if ( v7 > SizeInBytes )
        return 34;
      if ( strcpy_s(Destination, SizeInBytes, v6) != 0 )
        _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
  }
  return 0;
}
