__int64 __fastcall sub_18002A7E0(CHAR *lpMultiByteStr, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rbp

  v2 = a2;
  if ( lpMultiByteStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( dword_1804F3FF0 != 0 || (unsigned int)sub_18002A270() == 0 )
  {
    if ( qword_1804F3FB8 != nullptr )
      v5 = qword_1804F3FB8(lpMultiByteStr, (unsigned int)v2);
    else
      v5 = 0xFFFFFFFF;
  }
  else
  {
    v5 = 0xFFFFFFFF;
  }
  v6 = (char *)sub_180025470((unsigned int)v2);
  v7 = v6;
  if ( v6 == nullptr )
    return 0xFFFFFFFFLL;
  sub_180026E50(lpMultiByteStr, v6, v2);
  strncpy(lpMultiByteStr, v7, (int)v2 - 1);
  lpMultiByteStr[v2 - 1] = 0;
  free(v7);
  return v5;
}
