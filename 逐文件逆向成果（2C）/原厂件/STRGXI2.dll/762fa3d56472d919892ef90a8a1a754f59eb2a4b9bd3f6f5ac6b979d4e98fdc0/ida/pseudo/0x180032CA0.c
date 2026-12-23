CHAR *__fastcall sub_180032CA0(DWORD nBufferLength, __int64 a2)
{
  DWORD CurrentDirectoryW; // esi
  int cbMultiByte; // ebp
  CHAR *result; // rax
  CHAR *lpMultiByteStr; // rbx
  CHAR *v7; // rax
  __int64 v8; // rdi
  CHAR v9; // cl
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  memset(Buffer, 0, 520);
  CurrentDirectoryW = GetCurrentDirectoryW(nBufferLength, Buffer);
  if ( CurrentDirectoryW == 0 )
    return nullptr;
  cbMultiByte = WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, nullptr, 0, nullptr, nullptr);
  result = (CHAR *)malloc(cbMultiByte + 1);
  lpMultiByteStr = result;
  if ( result != nullptr )
  {
    memset(result, 0, cbMultiByte + 1);
    WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr);
    v7 = lpMultiByteStr;
    v8 = a2 - (_QWORD)lpMultiByteStr;
    do
    {
      v9 = *v7++;
      v7[v8 - 1] = v9;
    }
    while ( v9 != 0 );
    free(lpMultiByteStr);
    return (CHAR *)CurrentDirectoryW;
  }
  return result;
}
