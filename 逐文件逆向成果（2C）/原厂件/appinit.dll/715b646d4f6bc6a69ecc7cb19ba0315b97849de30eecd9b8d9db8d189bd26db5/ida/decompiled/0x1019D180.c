int __cdecl sub_1019D180(int a1, int a2, int a3, int a4)
{
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // ebp
  char v7; // bl
  unsigned int v8; // esi
  int v9; // eax
  int v11; // [esp-18h] [ebp-24h]
  int v12; // [esp-14h] [ebp-20h]
  int v13; // [esp-10h] [ebp-1Ch]
  int v14; // [esp-Ch] [ebp-18h]
  char v15; // [esp+Ah] [ebp-2h] BYREF
  char v16; // [esp+Bh] [ebp-1h] BYREF
  unsigned int i; // [esp+1Ch] [ebp+10h]

  v4 = sub_10141FF0(a1, 0x2000) == 0;
  v5 = a4;
  if ( v4 )
    v5 = 8 * a4;
  v6 = 0;
  for ( i = v5; v6 < i; *(_BYTE *)(v8 + a2) = ((unsigned __int8)(v16 & 0x80) >> v7) | *(_BYTE *)(v8 + a2) & ~(128 >> v7) )
  {
    v7 = v6 & 7;
    v8 = v6 >> 3;
    v15 = (*(_BYTE *)((v6 >> 3) + a3) & (unsigned __int8)(1 << (7 - (v6 & 7)))) != 0 ? 0x80 : 0;
    v14 = sub_100F6140(a1);
    v13 = sub_10141F90(a1);
    v12 = sub_10141F70(a1) + 256;
    v11 = sub_10141F70(a1) + 128;
    v9 = sub_10141F70(a1);
    sub_101B6440(&v15, &v16, 1, 1, v9, v11, v12, v13, v14);
    ++v6;
  }
  return 1;
}
