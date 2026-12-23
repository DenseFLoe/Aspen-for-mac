__int64 __fastcall sub_180147B10(char *Destination, int a2)
{
  __int64 v2; // rbp
  __int64 v5; // rax
  unsigned int v6; // esi
  char *v7; // rax
  char *v8; // rdi

  v2 = a2;
  if ( Destination == nullptr )
    return 0xFFFFFFFFLL;
  v5 = -1;
  do
    ++v5;
  while ( Destination[v5] != 0 );
  v6 = 2 * (v5 + 1);
  v7 = (char *)sub_180145A10(v6);
  v8 = v7;
  if ( v7 == nullptr )
    return 0xFFFFFFFFLL;
  *v7 = 0;
  sub_180147990((__int64)Destination, v7, v6);
  strncpy(Destination, v8, (int)v2 - 1);
  Destination[v2 - 1] = 0;
  free(v8);
  return 0;
}
