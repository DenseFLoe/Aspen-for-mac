__int64 __fastcall dupenv_s_helper(char **a1, size_t *a2, unsigned __int8 *a3)
{
  const char *v6; // rax
  const char *v7; // rbp
  size_t v8; // rdi
  char *v9; // rax

  if ( a1 != nullptr )
  {
    *a1 = nullptr;
    if ( a2 != nullptr )
      *a2 = 0;
    if ( a3 != nullptr )
    {
      v6 = (const char *)getenv_helper_nolock(a3);
      v7 = v6;
      if ( v6 == nullptr )
        return 0;
      v8 = strlen(v6) + 1;
      v9 = (char *)calloc(v8, 1u);
      *a1 = v9;
      if ( v9 != nullptr )
      {
        if ( strcpy_s(v9, v8, v7) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        if ( a2 != nullptr )
          *a2 = v8;
        return 0;
      }
      *errno() = 12;
      return (unsigned int)*errno();
    }
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  return 22;
}
