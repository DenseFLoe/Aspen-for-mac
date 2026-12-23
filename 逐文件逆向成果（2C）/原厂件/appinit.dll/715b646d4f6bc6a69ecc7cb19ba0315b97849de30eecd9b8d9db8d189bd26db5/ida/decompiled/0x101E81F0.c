int __cdecl sub_101E81F0(int a1, int a2, char *a3, int a4)
{
  int v4; // ebx
  _BYTE *v5; // esi
  char v8; // cl
  char v9; // cl
  int v11; // ebp
  unsigned __int8 v13; // cl
  int v14; // ebx
  char v15; // cl
  unsigned __int8 v16; // cl
  char v17; // cl
  unsigned __int8 v18; // cl
  char v19; // cl
  char v20; // cl
  int v21; // ebx
  int v22; // [esp+8h] [ebp-4h]
  int v23; // [esp+10h] [ebp+4h]
  int v24; // [esp+1Ch] [ebp+10h]

  v4 = 0;
  v22 = 0;
  if ( a1 == 0 || (v5 = &unk_103BC1A8, (*(_BYTE *)(a1 + 92) & 2) == 0) )
    v5 = &unk_103BC128;
  while ( *a3 >= 0 && v5[(unsigned __int8)*a3] == 0xE0 && a4 > 0 )
  {
    ++a3;
    --a4;
  }
  for ( ; a4 > 3; --a4 )
  {
    v8 = a3[a4 - 1];
    if ( v8 >= 0 )
      v9 = v5[(unsigned __int8)v8];
    else
      v9 = -1;
    if ( ((unsigned __int8)v9 | 0x13) != 0xF3 )
      break;
  }
  if ( a4 % 4 != 0 )
    return -1;
  v11 = 0;
  if ( a4 <= 0 )
    return v4;
  while ( 1 )
  {
    v13 = *a3 >= 0 ? v5[(unsigned __int8)*a3] : -1;
    v14 = v13;
    v15 = a3[1];
    v16 = v15 >= 0 ? v5[(unsigned __int8)v15] : -1;
    v23 = v16;
    v17 = a3[2];
    v18 = v17 >= 0 ? v5[(unsigned __int8)v17] : -1;
    v24 = v18;
    v19 = a3[3];
    v20 = v19 >= 0 ? v5[(unsigned __int8)v19] : -1;
    a3 += 4;
    if ( (v14 & 0x80u) != 0 || (v23 & 0x80u) != 0 || (v24 & 0x80u) != 0 || v20 < 0 )
      break;
    v11 += 4;
    a2 += 3;
    v21 = (unsigned __int8)v20 | ((v24 | ((v23 | (v14 << 6)) << 6)) << 6);
    *(_BYTE *)(a2 - 3) = BYTE2(v21);
    *(_BYTE *)(a2 - 2) = BYTE1(v21);
    *(_BYTE *)(a2 - 1) = v21;
    v4 = v22 + 3;
    v22 += 3;
    if ( v11 >= a4 )
      return v4;
  }
  return -1;
}
