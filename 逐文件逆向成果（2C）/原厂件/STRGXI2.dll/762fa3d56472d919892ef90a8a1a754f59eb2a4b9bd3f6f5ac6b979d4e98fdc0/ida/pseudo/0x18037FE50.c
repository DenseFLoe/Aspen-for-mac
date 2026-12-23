errno_t __cdecl dupenv_s(char **Buffer, size_t *BufferCount, const char *VarName)
{
  errno_t v6; // ebx
  const char *v7; // rax
  const char *v8; // r15
  size_t v9; // rsi
  char *v10; // rax

  lock(7);
  v6 = 0;
  if ( Buffer == nullptr )
    goto LABEL_2;
  *Buffer = nullptr;
  if ( BufferCount != nullptr )
    *BufferCount = 0;
  if ( VarName != nullptr )
  {
    v7 = (const char *)getenv_helper_nolock((unsigned __int8 *)VarName);
    v8 = v7;
    if ( v7 != nullptr )
    {
      v9 = strlen(v7) + 1;
      v10 = (char *)calloc(v9, 1u);
      *Buffer = v10;
      if ( v10 != nullptr )
      {
        if ( strcpy_s(v10, v9, v8) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        if ( BufferCount != nullptr )
          *BufferCount = v9;
      }
      else
      {
        *errno() = 12;
        v6 = *errno();
      }
    }
  }
  else
  {
LABEL_2:
    v6 = 22;
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  unlock(7);
  return v6;
}
