int __cdecl common_dupenv_s_nolock<char>(char **const a1, unsigned int *const a2, const char *a3)
{
  const char *v4; // eax
  const char *v5; // ebx
  unsigned int v6; // kr00_4
  char *v7; // eax

  if ( a1 != nullptr )
  {
    *a1 = nullptr;
    if ( a2 != nullptr )
      *a2 = 0;
    if ( a3 != nullptr )
    {
      v4 = common_getenv_nolock<char>(a3);
      v5 = v4;
      if ( v4 != nullptr )
      {
        v6 = strlen(v4);
        v7 = (char *)calloc(v6 + 1, 1u);
        *a1 = v7;
        if ( v7 == nullptr )
        {
          *_errno() = 12;
          return 12;
        }
        if ( strcpy_s(v7, v6 + 1, v5) != 0 )
          _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        if ( a2 != nullptr )
          *a2 = v6 + 1;
      }
      return 0;
    }
  }
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 22;
}
