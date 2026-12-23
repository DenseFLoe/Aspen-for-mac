int __cdecl sub_101D76A0(int a1, _DWORD *a2)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  _DWORD *v4; // ebx
  unsigned int v6; // ebp
  int v7; // esi
  int v8; // eax
  bool v9; // cc
  unsigned int v10; // eax
  _BYTE *v11; // ebp
  int v12; // edx
  unsigned int v13; // ecx
  bool v14; // zf
  unsigned int v15; // ebx
  unsigned int v16; // ebp
  int v17; // esi
  int v18; // eax
  unsigned int v19; // eax
  int v20; // [esp-8h] [ebp-34h]
  int v21; // [esp+Ch] [ebp-20h]
  unsigned int v22; // [esp+10h] [ebp-1Ch]
  _DWORD *Block; // [esp+14h] [ebp-18h]
  _BYTE *v24; // [esp+18h] [ebp-14h] BYREF
  unsigned int v25; // [esp+1Ch] [ebp-10h] BYREF
  int v26; // [esp+20h] [ebp-Ch]
  int v27; // [esp+24h] [ebp-8h] BYREF
  int v28; // [esp+28h] [ebp-4h] BYREF

  v2 = 0;
  v21 = 0;
  v22 = 0;
  v3 = 0;
  v4 = sub_1018AA30();
  Block = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(13, 107, 65, (int)"crypto\\asn1\\a_d2i_fp.c", 110);
    return -1;
  }
  sub_100F6CB0();
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = v3 - v2;
      if ( v3 - v2 <= 8 )
      {
        v7 = v2 - v3 + 8;
        if ( v3 + v7 < v3 || sub_1018A930((int)v4, v3 + v7) == 0 )
        {
          sub_100F7360(13, 107, 65, (int)"crypto\\asn1\\a_d2i_fp.c", 120);
          goto LABEL_54;
        }
        v8 = sub_10148A70(a1, v3 + v4[1], v7);
        v9 = v8 <= 0;
        if ( v8 < 0 )
        {
          if ( v6 == 0 )
          {
            sub_100F7360(13, 107, 142, (int)"crypto\\asn1\\a_d2i_fp.c", 125);
            goto LABEL_54;
          }
          v9 = v8 <= 0;
        }
        if ( !v9 )
        {
          v10 = v3 + v8;
          if ( v10 < v3 )
          {
            v20 = 130;
LABEL_53:
            sub_100F7360(13, 107, 155, (int)"crypto\\asn1\\a_d2i_fp.c", v20);
            goto LABEL_54;
          }
          v3 = v10;
        }
        v2 = v22;
      }
      v11 = (_BYTE *)(v2 + v4[1]);
      v24 = v11;
      v26 = sub_1015D810(&v24, &v25, &v27, &v28, (char *)(v3 - v2));
      if ( (v26 & 0x80u) != 0 )
      {
        if ( (sub_100F7200() & 0xFFF) != 0x9B )
          goto LABEL_54;
        sub_100F6CB0();
      }
      v12 = v21;
      v2 += v24 - v11;
      v22 = v2;
      if ( (v26 & 1) == 0 )
        break;
      if ( v21 == -1 )
      {
        sub_100F7360(13, 107, 123, (int)"crypto\\asn1\\a_d2i_fp.c", 156);
        goto LABEL_54;
      }
      ++v21;
    }
    v13 = v25;
    if ( v21 != 0 && v25 == 0 && v27 == 0 )
    {
      v14 = v21-- == 1;
      goto LABEL_24;
    }
    if ( v25 > v3 - v2 )
      break;
LABEL_42:
    v19 = v13 + v2;
    if ( v13 + v2 < v2 )
    {
      v20 = 213;
      goto LABEL_53;
    }
    v2 += v13;
    v22 = v19;
    v14 = v12 == 0;
LABEL_24:
    if ( v14 )
    {
      if ( v2 <= 0x7FFFFFFF )
      {
        *a2 = v4;
        return v2;
      }
      v20 = 225;
      goto LABEL_53;
    }
  }
  v15 = v2 + v25 - v3;
  v16 = 0x4000;
  if ( v15 > 0x7FFFFFFF || v2 + v25 < v3 )
  {
    v20 = 177;
    goto LABEL_53;
  }
  if ( v15 == 0 )
  {
LABEL_41:
    v4 = Block;
    goto LABEL_42;
  }
  while ( 1 )
  {
    v17 = v15;
    if ( v15 > v16 )
      v17 = v16;
    if ( sub_1018A930((int)Block, v17 + v3) == 0 )
    {
      sub_100F7360(13, 107, 65, (int)"crypto\\asn1\\a_d2i_fp.c", 190);
      goto LABEL_54;
    }
    v15 -= v17;
    if ( v17 != 0 )
      break;
LABEL_37:
    if ( v16 < 0x3FFFFFFF )
      v16 *= 2;
    if ( v15 == 0 )
    {
      v13 = v25;
      v2 = v22;
      v12 = v21;
      goto LABEL_41;
    }
  }
  while ( 1 )
  {
    v18 = sub_10148A70(a1, v3 + Block[1], v17);
    if ( v18 <= 0 )
      break;
    v3 += v18;
    v17 -= v18;
    if ( v17 == 0 )
      goto LABEL_37;
  }
  sub_100F7360(13, 107, 142, (int)"crypto\\asn1\\a_d2i_fp.c", 198);
LABEL_54:
  sub_1018A800(Block);
  return -1;
}
