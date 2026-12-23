__int64 __fastcall sub_180219390(__int64 a1, int a2, int a3)
{
  int v5; // edx
  __int64 v6; // r10
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r8
  char *v11; // rax
  char *i; // r8
  char v13; // cl
  char v14; // dl

  if ( a3 < 0 )
    return -1;
  if ( a3 < 32 )
    v5 = (1 << a3) - 1;
  else
    v5 = 0x7FFFFFFF;
  if ( a2 > v5 || a2 < 0 )
    return 1;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  v8 = v7 + a3;
  v9 = (int)v7;
  v10 = (int)v7;
  if ( (int)v7 < (__int64)v8 )
  {
    do
    {
      LODWORD(v7) = v7 + 1;
      if ( a2 == (a2 & 0xFFFFFFFE) )
        *(_BYTE *)(v10 + a1) = 48;
      else
        *(_BYTE *)(v10 + a1) = 49;
      ++v10;
      a2 >>= 1;
    }
    while ( v10 < v8 );
  }
  *(_BYTE *)((int)v7 + a1) = 0;
  v11 = (char *)(v9 + a1);
  do
    ++v6;
  while ( v11[v6] != 0 );
  for ( i = &v11[v6 - 1]; i > v11; ++v11 )
  {
    v13 = *i;
    v14 = *v11;
    --i;
    *v11 = v13;
    i[1] = v14;
  }
  return 0;
}
