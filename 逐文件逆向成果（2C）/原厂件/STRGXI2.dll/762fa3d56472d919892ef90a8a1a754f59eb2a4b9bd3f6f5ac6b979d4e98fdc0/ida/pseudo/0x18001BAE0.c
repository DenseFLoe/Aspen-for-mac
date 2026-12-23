__int64 __fastcall sub_18001BAE0(__int64 a1, __int64 a2)
{
  char v2; // di
  unsigned int v3; // r11d
  __int64 v4; // rax
  __int64 v5; // r10
  unsigned int v6; // eax
  char v7; // r8
  unsigned __int64 v8; // rax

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
      v7 = v2 + ((16 * *(_BYTE *)(v5 + a1)) | (*(_BYTE *)(v5 + a1) >> 4)) - byte_180477A68[v6 % dword_1804779F4];
      v8 = -1;
      *(_BYTE *)(v5 + a2) = v7;
      v5 = v3;
      do
        ++v8;
      while ( *(_BYTE *)(a1 + v8) != 0 );
    }
    while ( v3 < v8 );
  }
  return 0;
}
