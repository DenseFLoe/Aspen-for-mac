WCHAR *__fastcall sub_180032980(LPCCH lpMultiByteStr, __int64 a2, CHAR *a3, LPSTR *a4)
{
  int cchWideChar; // r13d
  WCHAR *result; // rax
  WCHAR *v9; // rbx
  WCHAR *v10; // rdi
  __int64 i; // rcx
  DWORD FullPathNameW; // edi
  int v13; // esi
  void *v14; // rax
  const WCHAR *FilePart; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  memset(Buffer, 0, 520);
  FilePart = nullptr;
  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  result = (WCHAR *)malloc(2LL * (cchWideChar + 1));
  v9 = result;
  if ( result != nullptr )
  {
    if ( cchWideChar != -1 )
    {
      v10 = result;
      for ( i = cchWideChar + 1; i != 0; --i )
        *v10++ = 0;
    }
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, result, cchWideChar) != 0 )
    {
      FullPathNameW = GetFullPathNameW(v9, 0x104u, Buffer, (LPWSTR *)&FilePart);
      WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, a3, 1040, nullptr, nullptr);
      if ( a3 != nullptr
        && (v13 = WideCharToMultiByte(0xFDE9u, 0, FilePart, -1, nullptr, 0, nullptr, nullptr) + 1,
            v14 = malloc(v13),
            *a4 = (LPSTR)v14,
            v14 != nullptr) )
      {
        memset(v14, 0, v13);
        WideCharToMultiByte(0xFDE9u, 0, FilePart, -1, *a4, v13, nullptr, nullptr);
      }
      else
      {
        FullPathNameW = 0;
      }
      free(v9);
      return (WCHAR *)FullPathNameW;
    }
    else
    {
      free(v9);
      return nullptr;
    }
  }
  return result;
}
