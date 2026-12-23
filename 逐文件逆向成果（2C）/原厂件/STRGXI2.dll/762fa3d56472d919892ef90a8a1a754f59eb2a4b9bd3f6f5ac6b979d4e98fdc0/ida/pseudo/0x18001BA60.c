__int64 __fastcall sub_18001BA60(__int64 a1, __int64 a2)
{
  char v2; // bl
  unsigned int v3; // r10d
  __int64 v4; // rax
  __int64 v5; // r9
  unsigned int v6; // eax
  unsigned __int64 v7; // rax

  v2 = byte_1804779DA;
  v3 = 0;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a1 + v4) != 0 );
  if ( v4 != 0 )
  {
    v5 = 0;
    do
    {
      v6 = v3++;
      LOBYTE(v6) = *(_BYTE *)(v5 + a1) + byte_180477A68[v6 % dword_1804779F4] - v2;
      *(_BYTE *)(v5 + a2) = (16 * v6) | ((unsigned __int8)v6 >> 4);
      v5 = v3;
      v7 = -1;
      do
        ++v7;
      while ( *(_BYTE *)(a1 + v7) != 0 );
    }
    while ( v3 < v7 );
  }
  return 0;
}
