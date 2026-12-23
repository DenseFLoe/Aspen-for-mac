errno_t __cdecl getenv_s(size_t *RequiredCount, char *Buffer, rsize_t BufferCount, const char *VarName)
{
  errno_t v8; // ebx
  BOOL v9; // eax
  const char *v10; // rax
  const char *v11; // r14
  rsize_t v12; // rax

  lock(7);
  v8 = 0;
  if ( RequiredCount != nullptr
    && ((*RequiredCount = 0, Buffer == nullptr) ? (v9 = BufferCount == 0) : (v9 = BufferCount != 0), v9) )
  {
    if ( Buffer != nullptr )
      *Buffer = 0;
    v10 = getenv_helper_nolock(VarName);
    v11 = v10;
    if ( v10 != nullptr )
    {
      v12 = strlen(v10) + 1;
      *RequiredCount = v12;
      if ( BufferCount != 0 )
      {
        if ( v12 <= BufferCount )
        {
          if ( strcpy_s(Buffer, BufferCount, v11) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        else
        {
          v8 = 34;
        }
      }
    }
  }
  else
  {
    v8 = 22;
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  unlock(7);
  return v8;
}
