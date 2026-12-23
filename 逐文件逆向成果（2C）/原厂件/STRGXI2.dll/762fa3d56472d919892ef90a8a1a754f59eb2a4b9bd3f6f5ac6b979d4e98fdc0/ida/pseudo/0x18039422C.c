wchar_t *__fastcall wfullpath_helper_0(wchar_t *Buffer, wchar_t *Path, size_t BufferCount, wchar_t **a4)
{
  int v8; // esi
  wchar_t *v9; // rbx
  wchar_t *result; // rax

  v8 = *errno();
  *errno() = 0;
  v9 = wfullpath(Buffer, Path, BufferCount);
  if ( v9 != nullptr )
  {
    *errno() = v8;
    return v9;
  }
  else if ( *errno() == 34 )
  {
    *errno() = v8;
    result = wfullpath(nullptr, Path, 0);
    *a4 = result;
  }
  else
  {
    return nullptr;
  }
  return result;
}
