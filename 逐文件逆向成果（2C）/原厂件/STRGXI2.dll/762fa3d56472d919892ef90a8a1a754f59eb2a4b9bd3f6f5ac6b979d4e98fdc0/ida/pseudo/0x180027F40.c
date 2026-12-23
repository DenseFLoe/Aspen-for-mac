__int64 __fastcall sub_180027F40(char *lpMultiByteStr, int a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  int v6; // ebp
  char *v7; // rax
  char *v8; // rdi

  v2 = a2;
  if ( lpMultiByteStr == nullptr )
    return 11;
  v5 = -1;
  do
    ++v5;
  while ( lpMultiByteStr[v5] != 0 );
  v6 = 2 * (v5 + 1);
  if ( a2 < v6 )
    v6 = a2;
  v7 = (char *)sub_180025470((unsigned int)v6);
  v8 = v7;
  if ( v7 == nullptr )
    return 3355447303LL;
  if ( (unsigned int)sub_180027E20(lpMultiByteStr, v7, v6) != 0 )
  {
    free(v8);
    return 3355447311LL;
  }
  else
  {
    strncpy(lpMultiByteStr, v8, (int)v2 - 1);
    lpMultiByteStr[v2 - 1] = 0;
    free(v8);
    return 0;
  }
}
