__int64 __fastcall getenv_s_helper(size_t *a1, char *a2, rsize_t a3, const char *a4)
{
  const char *v8; // rax
  const char *v9; // rsi
  size_t v10; // rax

  if ( a1 == nullptr )
    goto LABEL_2;
  *a1 = 0;
  if ( a2 != nullptr )
  {
    if ( a3 == 0 )
      goto LABEL_2;
  }
  else if ( a3 != 0 )
  {
LABEL_2:
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( a2 != nullptr )
    *a2 = 0;
  v8 = getenv_helper_nolock(a4);
  v9 = v8;
  if ( v8 == nullptr )
    return 0;
  v10 = strlen(v8) + 1;
  *a1 = v10;
  if ( a3 == 0 )
    return 0;
  if ( v10 <= a3 )
  {
    if ( strcpy_s(a2, a3, v9) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    return 0;
  }
  return 34;
}
