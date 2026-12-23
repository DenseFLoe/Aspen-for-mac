__int16 __fastcall sub_1800875C0(__int64 a1, char *a2)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int16 v8; // ax
  __int16 v9; // si
  __int64 v10; // r8
  char v11; // cl
  unsigned __int8 v12; // al
  unsigned int v13; // edx
  __int64 v14; // rbx
  char v15; // cl
  char v16; // al
  char v17; // r11
  char v18; // al
  unsigned int v19; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v20[16]; // [rsp+28h] [rbp-30h] BYREF

  if ( a1 == 0 )
    return 2;
  v5 = sub_1800FED70(a1);
  v7 = v5;
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v5 + 42) & 4) == 0 )
  {
    *(_WORD *)(v5 + 30) = 2873;
    return 57;
  }
  if ( a2 == nullptr )
  {
    *(_WORD *)(v5 + 30) = 1040;
    return 16;
  }
  LOWORD(v6) = 2;
  if ( (unsigned __int8)sub_1800FEFB0(a2, v6) == 0 )
  {
    *(_WORD *)(v7 + 30) = 1053;
    return 29;
  }
  v8 = sub_180084A40(a1);
  v9 = sub_180087160(a1, v8 - 6, 2u, (__int64)&v19);
  if ( v9 == 0 )
  {
    v11 = 83;
    if ( (*(_BYTE *)(v7 + 74) & 0x20) != 0 )
      v11 = 85;
    *a2 = v11;
    if ( (*(_BYTE *)(v7 + 74) & 0xF) != 0 )
    {
      a2[1] = 88;
      v12 = 2;
    }
    else
    {
      v12 = 1;
    }
    v13 = v19;
    v14 = v12;
    v15 = ((v19 >> 11) & 0x1F) + 64;
    v16 = ((v19 >> 6) & 0x1F) + 64;
    a2[v14] = v15;
    a2[v14 + 1] = v16;
    if ( (unsigned __int8)v15 < 0x41u
      || (unsigned __int8)v15 > 0x5Au
      || (unsigned __int8)v16 < 0x41u
      || (unsigned __int8)v16 > 0x5Au )
    {
      *a2 = 0;
      return 73;
    }
    LOBYTE(v10) = 48;
    sub_1800FEE30(HIWORD(v13) | ((v13 & 1) << 16), v20, v10);
    v17 = v20[5];
    a2[v14 + 3] = v20[6];
    v18 = v20[7];
    a2[v14 + 2] = v17;
    a2[v14 + 4] = v18;
    a2[v14 + 5] = v20[8];
    a2[v14 + 6] = v20[9];
    a2[v14 + 7] = v20[10];
  }
  return v9;
}
