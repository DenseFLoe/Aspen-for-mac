__int64 __fastcall sub_180026E50(LPCCH lpMultiByteStr, void *a2, unsigned int a3)
{
  unsigned int v3; // r12d
  __int64 v8; // rbx
  int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v11; // r15

  v3 = 0;
  if ( a2 == nullptr )
    return -1;
  if ( a3 == 0 )
    return -1;
  memset(a2, 0, (int)a3);
  if ( lpMultiByteStr == nullptr )
    return -1;
  v8 = -1;
  do
    ++v8;
  while ( lpMultiByteStr[v8] != 0 );
  cchWideChar = v8 + 1;
  lpWideCharStr = (WCHAR *)sub_180025470((unsigned int)(2 * cchWideChar));
  v11 = lpWideCharStr;
  if ( lpWideCharStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( MultiByteToWideChar(0, 1u, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
    v3 = 0xFFFFFFFF;
  if ( (unsigned int)sub_1800278A0(v11, a2, a3) == -1 )
    v3 = 0xFFFFFFFF;
  free(v11);
  return v3;
}
