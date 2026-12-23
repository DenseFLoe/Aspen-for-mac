__int64 _wtomb_environ()
{
  LPCWCH *v0; // rbx
  const WCHAR *v1; // rax
  int v2; // eax
  int cbMultiByte; // edi
  void *lpMultiByteStr; // rax
  void *Block; // [rsp+50h] [rbp+8h] BYREF

  Block = nullptr;
  v0 = (LPCWCH *)qword_18054FE50;
  v1 = *(const WCHAR **)qword_18054FE50;
  if ( *(_QWORD *)qword_18054FE50 == 0 )
    return 0;
  while ( 1 )
  {
    v2 = WideCharToMultiByte(0, 0, v1, -1, nullptr, 0, nullptr, nullptr);
    cbMultiByte = v2;
    if ( v2 == 0 )
      break;
    lpMultiByteStr = (void *)calloc_crt(v2, 1);
    Block = lpMultiByteStr;
    if ( lpMultiByteStr == nullptr )
      break;
    if ( WideCharToMultiByte(0, 0, *v0, -1, (LPSTR)lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
    {
      free(Block);
      return 0xFFFFFFFFLL;
    }
    if ( (int)_crtsetenv((const unsigned __int8 **)&Block, 0) < 0 && Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    v1 = *++v0;
    if ( *v0 == nullptr )
      return 0;
  }
  return 0xFFFFFFFFLL;
}
