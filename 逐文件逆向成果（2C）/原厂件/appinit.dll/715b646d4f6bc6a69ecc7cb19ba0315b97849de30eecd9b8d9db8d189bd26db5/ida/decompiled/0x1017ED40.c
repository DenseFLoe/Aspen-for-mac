unsigned int __cdecl sub_1017ED40(int a1, int a2, int a3, int a4, int Size, int a6, int a7, const char *a8, int a9)
{
  const char *v9; // eax
  unsigned int v10; // ebx
  int v11; // ecx
  int v12; // edi
  int v13; // esi
  signed int v14; // ebp
  char *v15; // edx
  char *v16; // edx
  _BYTE *v17; // ebx
  int i; // ebp
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // esi
  int v22; // edx
  _BYTE *v23; // ecx
  _BYTE *v24; // ecx
  int v25; // esi
  signed int j; // edx
  _BYTE *v27; // esi
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // ecx
  int v31; // esi
  unsigned int v32; // edx
  unsigned int v33; // eax
  signed int v34; // edi
  int v35; // ecx
  _BYTE *v36; // esi
  signed int v37; // edx
  int v38; // eax
  int v40; // [esp+Ch] [ebp-98h]
  int k; // [esp+Ch] [ebp-98h]
  _BYTE *Block; // [esp+10h] [ebp-94h]
  int v43; // [esp+14h] [ebp-90h]
  unsigned int v44; // [esp+14h] [ebp-90h]
  char *v45; // [esp+18h] [ebp-8Ch]
  signed int v46; // [esp+1Ch] [ebp-88h]
  _BYTE *v47; // [esp+20h] [ebp-84h]
  _BYTE v48[64]; // [esp+24h] [ebp-80h] BYREF
  _BYTE v49[64]; // [esp+64h] [ebp-40h] BYREF
  _DWORD *v50; // [esp+C8h] [ebp+24h]

  v9 = a8;
  v10 = 0;
  v40 = -1;
  v43 = 0;
  v45 = nullptr;
  if ( a8 == nullptr )
  {
    v9 = sub_100F57A0();
    a8 = v9;
  }
  v11 = a9;
  if ( a9 == 0 )
    v11 = (int)v9;
  v50 = (_DWORD *)v11;
  v12 = sub_101425F0((int)v9);
  if ( a2 <= 0 )
    return -1;
  v13 = a4;
  if ( a4 <= 0 )
    return -1;
  if ( Size < a4 || Size < 2 * v12 + 2 )
  {
    sub_100F7360(4, 153, 121, (int)"crypto\\rsa\\rsa_oaep.c", 152);
    return -1;
  }
  v14 = Size - v12 - 1;
  v46 = v14;
  Block = sub_100F45E0(v14);
  if ( Block != nullptr )
  {
    v15 = (char *)sub_100F45E0(Size);
    v45 = v15;
    if ( v15 != nullptr )
    {
      v16 = &v15[Size];
      v17 = (_BYTE *)(a4 + a3);
      v45 = v16;
      if ( Size > 0 )
      {
        for ( i = Size; i != 0; --i )
        {
          v19 = ((v13 >= 0) & ((unsigned int)(v13 - 1) >> 31)) - 1;
          v20 = v13 < 0 || v13 - 1 >= 0;
          v17 -= v20;
          v13 -= v20;
          *--v16 = v19 & *v17;
        }
        v14 = Size - v12 - 1;
        v45 = v16;
      }
      v21 = (int)&v16[v12 + 1];
      v47 = v16 + 1;
      v10 = -(*v16 == 0);
      if ( sub_1017E9C0((int)v48, v12, v21, v14, v50) == 0 )
      {
        v22 = 0;
        if ( v12 > 0 )
        {
          do
          {
            v23 = &v48[v22++];
            *v23 ^= v23[v47 - v48];
          }
          while ( v22 < v12 );
          v14 = Size - v12 - 1;
        }
        if ( sub_1017E9C0((int)Block, v14, (int)v48, v12, v50) == 0 )
        {
          if ( v14 > 0 )
          {
            v24 = Block;
            v25 = v21 - (_DWORD)Block;
            for ( j = v14; j != 0; --j )
            {
              *v24 ^= v24[v25];
              ++v24;
            }
          }
          if ( sub_100F48A0(a6, a7, (int)v49, 0, (int)a8, 0) != nullptr )
          {
            v27 = Block;
            v28 = sub_10141BB0(Block, (int)v49, v12);
            v29 = -((v28 >= 0) & ((unsigned int)(v28 - 1) >> 31)) & v10;
            v30 = 0;
            for ( k = 0; v12 < v14; k |= v32 )
            {
              v31 = (unsigned __int8)v27[v12];
              v32 = -((v31 >= 0) & (((v31 ^ 1u) - 1) >> 31));
              v43 = v12 & v32 & ~v30 | v43 & ~(v32 & ~v30);
              v33 = (v31 >= 0) & ((unsigned int)(v31 - 1) >> 31);
              v27 = Block;
              v30 = v32 | k;
              ++v12;
              v29 &= v32 | k | -v33;
            }
            v10 = k
                & (((a2 ^ (a2 ^ (v14 - (v43 + 1)) | (v14 - (v43 + 1)) ^ (unsigned int)(a2 - (v14 - (v43 + 1))))) >> 31)
                 - 1)
                & v29;
            v34 = v14 & -((v14 ^ (a2 ^ v14 | a2 ^ (unsigned int)(v14 - a2))) >> 31)
                | a2 & (((v14 ^ (a2 ^ v14 | a2 ^ (unsigned int)(v14 - a2))) >> 31) - 1);
            v35 = v10 & (v43 + 1) | ~v10 & (v14 - v34);
            v36 = &v27[v35];
            v37 = 0;
            v44 = v10;
            v40 = v14 - v35;
            if ( v34 > 0 )
            {
              do
              {
                v38 = v40 ^ v37++;
                v10 &= v10 ^ -((v38 >= 0) & ((unsigned int)(v38 - 1) >> 31));
                v36 -= v14 & -((v38 >= 0) & ((unsigned int)(v38 - 1) >> 31));
                v14 = v46;
                *(_BYTE *)(v37 + a1 - 1) = *(_BYTE *)(v37 + a1 - 1) & ~(_BYTE)v10 | v10 & v36[v37 - 1];
              }
              while ( v37 < v34 );
              v10 = v44;
            }
            sub_100F7360(4, 153, 121, (int)"crypto\\rsa\\rsa_oaep.c", 263);
            sub_100F7770(v10 & 1);
          }
        }
      }
    }
    else
    {
      sub_100F7360(4, 153, 65, (int)"crypto\\rsa\\rsa_oaep.c", 166);
    }
  }
  else
  {
    sub_100F7360(4, 153, 65, (int)"crypto\\rsa\\rsa_oaep.c", 159);
  }
  sub_10141B90(v48, 0x40u);
  sub_100F46D0(Block, v14);
  sub_100F46D0(v45, Size);
  return ~v10 | v40 & v10;
}
