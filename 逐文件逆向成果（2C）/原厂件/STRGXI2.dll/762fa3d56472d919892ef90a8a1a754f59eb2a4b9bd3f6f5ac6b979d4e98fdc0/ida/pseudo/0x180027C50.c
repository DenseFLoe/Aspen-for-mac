void __fastcall sub_180027C50(LPCCH lpMultiByteStr, LPSTR a2)
{
  __int64 v4; // rbx
  int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v7; // rsi

  v4 = -1;
  do
    ++v4;
  while ( lpMultiByteStr[v4] != 0 );
  cchWideChar = v4 + 1;
  lpWideCharStr = (WCHAR *)sub_180025470((unsigned int)(2 * cchWideChar));
  v7 = lpWideCharStr;
  if ( lpWideCharStr != nullptr )
  {
    MultiByteToWideChar(0, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
    WideCharToMultiByte(1u, 0, v7, -1, a2, cchWideChar, nullptr, nullptr);
    free(v7);
  }
}
