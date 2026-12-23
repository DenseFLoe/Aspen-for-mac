__int64 __fastcall sub_1801793A0(CHAR *lpMultiByteStr, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rbp

  v2 = a2;
  if ( lpMultiByteStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( dword_18054A858 != 0 || (unsigned int)sub_180178E30() == 0 )
  {
    if ( qword_18054A820 != nullptr )
      v5 = qword_18054A820(lpMultiByteStr, (unsigned int)v2);
    else
      v5 = 0xFFFFFFFF;
  }
  else
  {
    v5 = 0xFFFFFFFF;
  }
  v6 = (char *)sub_180145A10((unsigned int)v2);
  v7 = v6;
  if ( v6 == nullptr )
    return 0xFFFFFFFFLL;
  sub_1801478B0(lpMultiByteStr, v6, v2);
  strncpy(lpMultiByteStr, v7, (int)v2 - 1);
  lpMultiByteStr[v2 - 1] = 0;
  free(v7);
  return v5;
}
