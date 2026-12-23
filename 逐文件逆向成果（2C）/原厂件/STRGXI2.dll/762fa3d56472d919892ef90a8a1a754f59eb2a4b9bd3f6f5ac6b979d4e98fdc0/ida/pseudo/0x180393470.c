wchar_t *__cdecl wfullpath(wchar_t *Buffer, const wchar_t *Path, size_t BufferCount)
{
  size_t v3; // rdi
  size_t v6; // rax
  DWORD LastError; // eax
  WCHAR *v9; // rbx
  DWORD FullPathNameW; // eax
  LPWSTR FilePart; // [rsp+48h] [rbp+10h] BYREF

  v3 = BufferCount;
  if ( Path == nullptr || *Path == 0 )
    return wgetcwd(Buffer, BufferCount);
  if ( Buffer != nullptr )
  {
    if ( BufferCount == 0 )
    {
      *errno() = 22;
      invalid_parameter_noinfo();
      return nullptr;
    }
    v9 = Buffer;
  }
  else
  {
    LODWORD(v6) = GetFullPathNameW(Path, 0, nullptr, nullptr);
    if ( (_DWORD)v6 == 0 )
    {
LABEL_5:
      LastError = GetLastError();
      dosmaperr(LastError);
      return nullptr;
    }
    v6 = (unsigned int)v6;
    if ( v3 > (unsigned int)v6 )
      v6 = v3;
    v3 = v6;
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
    {
      *errno() = 22;
      return nullptr;
    }
    v9 = (WCHAR *)calloc(v6, 2u);
    if ( v9 == nullptr )
    {
      *errno() = 12;
      return nullptr;
    }
  }
  FullPathNameW = GetFullPathNameW(Path, v3, v9, &FilePart);
  if ( FullPathNameW >= v3 )
  {
    if ( Buffer == nullptr )
      free(v9);
    *errno() = 34;
    return nullptr;
  }
  if ( FullPathNameW == 0 )
  {
    if ( Buffer == nullptr )
      free(v9);
    goto LABEL_5;
  }
  return v9;
}
