wchar_t *__cdecl sub_1001A0F1(LPCCH lpMultiByteStr, int a2, LPSTR a3, LPSTR *a4)
{
  DWORD v4; // esi
  int v5; // ebx
  wchar_t *result; // eax
  WCHAR *v7; // edi
  int v8; // eax
  size_t v9; // ebp
  CHAR *v10; // eax
  LPWSTR FilePart; // [esp+10h] [ebp-210h] BYREF
  DWORD FullPathNameW; // [esp+14h] [ebp-20Ch]
  WCHAR Buffer[260]; // [esp+18h] [ebp-208h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  v4 = 0;
  FilePart = nullptr;
  v5 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  result = (wchar_t *)malloc(2 * v5 + 2);
  v7 = result;
  if ( result != nullptr )
  {
    wmemset(result, 0, v5 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v7, v5) != 0 )
    {
      FullPathNameW = GetFullPathNameW(v7, 0x104u, Buffer, &FilePart);
      WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, a3, 1040, nullptr, nullptr);
      if ( a3 != nullptr )
      {
        v8 = WideCharToMultiByte(0xFDE9u, 0, FilePart, -1, nullptr, 0, nullptr, nullptr);
        if ( v8 != 0 )
        {
          v9 = v8 + 1;
          v10 = (CHAR *)malloc(v8 + 1);
          *a4 = v10;
          if ( v10 != nullptr )
          {
            memset(v10, 0, v9);
            WideCharToMultiByte(0xFDE9u, 0, FilePart, -1, *a4, v9, nullptr, nullptr);
            v4 = FullPathNameW;
            if ( *a4 == nullptr )
              v4 = 0;
          }
        }
      }
    }
    free(v7);
    return (wchar_t *)v4;
  }
  return result;
}
