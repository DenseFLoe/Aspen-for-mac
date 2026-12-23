__int64 __fastcall sub_1800B8A60(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r8
  char *v10; // rax
  char *i; // r8
  char v12; // cl
  char v13; // dl

  if ( a3 > 32 )
    return 1;
  if ( a3 < 0 )
    return -1;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(a1 + v6) != 0 );
  v7 = v6 + a3;
  v8 = (int)v6;
  v9 = (int)v6;
  if ( (int)v6 < (__int64)v7 )
  {
    do
    {
      LODWORD(v6) = v6 + 1;
      if ( a2 == (a2 & 0xFFFFFFFE) )
        *(_BYTE *)(v9 + a1) = 48;
      else
        *(_BYTE *)(v9 + a1) = 49;
      ++v9;
      a2 >>= 1;
    }
    while ( v9 < v7 );
  }
  *(_BYTE *)((int)v6 + a1) = 0;
  v10 = (char *)(v8 + a1);
  do
    ++v5;
  while ( v10[v5] != 0 );
  for ( i = &v10[v5 - 1]; i > v10; ++v10 )
  {
    v12 = *i;
    v13 = *v10;
    --i;
    *v10 = v12;
    i[1] = v13;
  }
  return 0;
}
