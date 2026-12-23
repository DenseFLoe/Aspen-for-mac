int __cdecl sub_1019C9C0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // ebp
  char v9; // bl
  unsigned int v10; // edi
  int v11; // eax
  int v13; // [esp-10h] [ebp-28h]
  int v14; // [esp-Ch] [ebp-24h]
  char v15; // [esp+Ah] [ebp-Eh] BYREF
  char v16; // [esp+Bh] [ebp-Dh] BYREF
  unsigned int v17; // [esp+Ch] [ebp-Ch]
  unsigned int v18; // [esp+10h] [ebp-8h]
  unsigned int v19; // [esp+14h] [ebp-4h]

  v4 = a4;
  v5 = 0x8000000;
  if ( a4 < 0x8000000 )
    v5 = a4;
  v17 = v5;
  if ( a4 == 0 )
    return 1;
  v6 = a3;
  v7 = a2;
  do
  {
    if ( v4 < v5 )
      break;
    v18 = 0;
    v19 = 8 * v5;
    if ( 8 * v5 != 0 )
    {
      v8 = v18;
      do
      {
        v9 = v8 & 7;
        v10 = v8 >> 3;
        v15 = (*(_BYTE *)((v8 >> 3) + a3) & (unsigned __int8)(1 << (7 - (v8 & 7)))) != 0 ? 0x80 : 0;
        v14 = sub_100F6140(a1);
        v13 = sub_10141F90(a1);
        v11 = sub_10141F70(a1);
        sub_101B53A0(&v15, &v16, 1, 1, v11, v13, v14);
        ++v8;
        v7 = a2;
        *(_BYTE *)(v10 + a2) = ((unsigned __int8)(v16 & 0x80) >> v9) | *(_BYTE *)(v10 + a2) & ~(128 >> v9);
      }
      while ( v8 < v19 );
      v5 = v17;
      v4 = a4;
      v6 = a3;
    }
    v4 -= v5;
    v6 += v5;
    v7 += v5;
    if ( v4 < v5 )
      v5 = v4;
    a4 = v4;
    a3 = v6;
    a2 = v7;
    v17 = v5;
  }
  while ( v4 != 0 );
  return 1;
}
