__int64 __fastcall sub_1801AECA0(CHAR *lpMultiByteStr, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rbp

  v2 = a2;
  if ( lpMultiByteStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( dword_180559CD8 != 0 || (unsigned int)sub_1801AE730() == 0 )
  {
    if ( qword_180559CA0 != nullptr )
      v5 = qword_180559CA0(lpMultiByteStr, (unsigned int)v2);
    else
      v5 = 0xFFFFFFFF;
  }
  else
  {
    v5 = 0xFFFFFFFF;
  }
  v6 = (char *)sub_18019E280((unsigned int)v2);
  v7 = v6;
  if ( v6 == nullptr )
    return 0xFFFFFFFFLL;
  sub_1801ACAE0(lpMultiByteStr, v6, v2);
  strncpy(lpMultiByteStr, v7, (int)v2 - 1);
  lpMultiByteStr[v2 - 1] = 0;
  free(v7);
  return v5;
}
