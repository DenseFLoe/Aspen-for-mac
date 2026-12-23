CHAR *__fastcall sub_18000ACE0(LPCWCH lpWideCharStr)
{
  __int64 v3; // rbx
  int v4; // eax
  int cbMultiByte; // r14d
  CHAR *lpMultiByteStr; // rax
  CHAR *v7; // rsi

  if ( lpWideCharStr == nullptr )
    return nullptr;
  v3 = -1;
  do
    ++v3;
  while ( lpWideCharStr[v3] != 0 );
  v4 = WideCharToMultiByte(0, 0, lpWideCharStr, v3 + 1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v4;
  if ( v4 == 0 )
  {
    GetLastError();
    sub_18000AC20();
  }
  try
  {
    lpMultiByteStr = (CHAR *)operator new(v4);
    v7 = lpMultiByteStr;
  }
  catch ( ... )
  {
    goto LABEL_11;
  }
  if ( lpMultiByteStr == nullptr )
LABEL_11:
    sub_18000AC20();
  if ( WideCharToMultiByte(0, 0, lpWideCharStr, v3 + 1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
  {
    j_free(v7);
    GetLastError();
    sub_18000AC20();
  }
  return v7;
}
