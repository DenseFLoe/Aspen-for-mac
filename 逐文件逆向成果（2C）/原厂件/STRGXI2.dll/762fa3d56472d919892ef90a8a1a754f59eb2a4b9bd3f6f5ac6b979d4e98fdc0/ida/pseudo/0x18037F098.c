char *__cdecl fullpath(char *Buffer, const char *Path, size_t BufferCount)
{
  size_t v3; // rdi
  size_t v6; // rax
  DWORD LastError; // eax
  CHAR *v9; // rbx
  DWORD FullPathNameA; // eax
  LPSTR FilePart; // [rsp+38h] [rbp+10h] BYREF

  v3 = BufferCount;
  if ( Path == nullptr || *Path == 0 )
    return getcwd(Buffer, BufferCount);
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
    LODWORD(v6) = GetFullPathNameA(Path, 0, nullptr, nullptr);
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
    v9 = (CHAR *)calloc(v6, 1u);
    if ( v9 == nullptr )
    {
      *errno() = 12;
      return nullptr;
    }
  }
  FullPathNameA = GetFullPathNameA(Path, v3, v9, &FilePart);
  if ( FullPathNameA >= v3 )
  {
    if ( Buffer == nullptr )
      free(v9);
    *errno() = 34;
    return nullptr;
  }
  if ( FullPathNameA == 0 )
  {
    if ( Buffer == nullptr )
      free(v9);
    goto LABEL_5;
  }
  return v9;
}
