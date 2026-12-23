_BOOL8 __fastcall sub_180081930(LPCCH lpMultiByteStr, LPWSTR lpWideCharStr, unsigned int a3)
{
  __int64 v4; // rax
  unsigned int cchWideChar; // eax

  if ( lpMultiByteStr == nullptr )
    return false;
  v4 = -1;
  do
    ++v4;
  while ( lpMultiByteStr[v4] != 0 );
  cchWideChar = v4 + 1;
  return a3 >= cchWideChar && MultiByteToWideChar(0, 0, lpMultiByteStr, cchWideChar, lpWideCharStr, cchWideChar) != 0;
}
