wchar_t *__cdecl call_wfullpath(wchar_t *const Buffer, wchar_t *Path, size_t BufferCount, wchar_t **const a4)
{
  int v4; // edi
  wchar_t *v5; // esi
  int *v6; // eax
  wchar_t *result; // eax

  v4 = *_errno();
  *_errno() = 0;
  v5 = _wfullpath(Buffer, Path, BufferCount);
  v6 = _errno();
  if ( v5 != nullptr )
  {
    *v6 = v4;
    return v5;
  }
  else if ( *v6 == 34 )
  {
    *_errno() = v4;
    result = _wfullpath(nullptr, Path, 0);
    *a4 = result;
  }
  else
  {
    return nullptr;
  }
  return result;
}
