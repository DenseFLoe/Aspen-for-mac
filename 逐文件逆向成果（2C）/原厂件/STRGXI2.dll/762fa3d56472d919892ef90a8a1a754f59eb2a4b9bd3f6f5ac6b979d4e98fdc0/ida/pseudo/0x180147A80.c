__int64 __fastcall sub_180147A80(CHAR *lpMultiByteStr, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // r8
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rdi

  v2 = a2;
  v4 = -1;
  do
    ++v4;
  while ( lpMultiByteStr[v4] != 0 );
  v5 = 3 * (v4 + 1);
  v6 = (char *)sub_180145A10(v5);
  v7 = v6;
  if ( v6 == nullptr )
    return 0xFFFFFFFFLL;
  sub_1801478B0(lpMultiByteStr, v6, v5);
  strncpy(lpMultiByteStr, v7, (int)v2 - 1);
  lpMultiByteStr[v2 - 1] = 0;
  free(v7);
  return 0;
}
