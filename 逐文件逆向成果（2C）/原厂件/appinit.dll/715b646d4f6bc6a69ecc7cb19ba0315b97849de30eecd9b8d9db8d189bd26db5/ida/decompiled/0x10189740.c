size_t __cdecl sub_10189740(int a1, int a2, int a3, int a4, int Size)
{
  int v5; // esi
  int v7; // ebx
  char *v8; // eax
  char *v9; // edx
  _BYTE *v10; // edi
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // ebx
  signed int v15; // edi
  int v16; // ebp
  int v17; // eax
  int v18; // ebx
  int v19; // esi
  int v20; // edx
  unsigned int v21; // ebx
  __int16 v22; // si
  __int16 v23; // dx
  size_t v24; // ebx
  size_t v25; // eax
  size_t v26; // ecx
  char *v27; // edx
  signed int v28; // esi
  unsigned __int8 *v29; // ebp
  size_t v30; // edx
  int v31; // eax
  unsigned int v32; // eax
  char *Block; // [esp+4h] [ebp-18h]
  unsigned int v34; // [esp+8h] [ebp-14h]
  signed int v35; // [esp+8h] [ebp-14h]
  int v36; // [esp+Ch] [ebp-10h]
  size_t v37; // [esp+Ch] [ebp-10h]
  __int16 v38; // [esp+10h] [ebp-Ch]
  __int16 v39; // [esp+10h] [ebp-Ch]
  __int16 v40; // [esp+14h] [ebp-8h]
  int v41; // [esp+2Ch] [ebp+10h]
  unsigned int v42; // [esp+2Ch] [ebp+10h]
  size_t v43; // [esp+2Ch] [ebp+10h]

  v5 = a4;
  v36 = 0;
  if ( a4 >= 10 )
  {
    v7 = Size;
    v8 = (char *)sub_100F45E0(Size);
    if ( v8 != nullptr )
    {
      v9 = &v8[Size];
      v10 = (_BYTE *)(a4 + a3);
      Block = &v8[Size];
      if ( Size > 0 )
      {
        do
        {
          v11 = ((v5 >= 0) & ((unsigned int)(v5 - 1) >> 31)) - 1;
          v12 = v5 < 0 || v5 - 1 >= 0;
          v10 -= v12;
          v5 -= v12;
          *--v9 = v11 & *v10;
          --v7;
        }
        while ( v7 != 0 );
        Block = v9;
      }
      v13 = 0;
      v14 = -(((unsigned int)(unsigned __int8)*v9 - 1) >> 31) & -(v9[1] == 2);
      v38 = ~(_WORD)v14;
      v15 = 2;
      v16 = 0;
      v41 = v14;
      v40 = ~(_WORD)v14 & 0x6B;
      v34 = 0;
      if ( Size > 2 )
      {
        v17 = -1;
        v18 = 0;
        do
        {
          v19 = (unsigned __int8)v9[v15];
          v20 = -(v19 == 0);
          v16 |= v20;
          v18 = v15 & v20 & v17 | ~(v20 & v17) & v18;
          v9 = Block;
          v17 = ~v16;
          v13 = (v34 + ((v16 & 1) == 0)) & (v16 | -((((v19 ^ 3u) - 1) >> 31) & (v19 >= 0)));
          ++v15;
          v34 = v13;
        }
        while ( v15 < Size );
        v36 = v18;
        v14 = v41;
      }
      v21 = (((v36 ^ (v36 | (unsigned int)(v36 - 10))) >> 31) - 1) & v14;
      v42 = -((v13 ^ (v13 | (v13 - 8))) >> 31) & v21;
      v22 = ~(_WORD)v21 | v42;
      v23 = v42;
      v43 = (((a2 ^ (a2 ^ (Size - (v36 + 1)) | (Size - (v36 + 1)) ^ (unsigned int)(a2 - (Size - (v36 + 1))))) >> 31) - 1)
          & v42;
      v39 = ~((unsigned __int8)~(_BYTE)v23 | (unsigned __int8)v43) & 0x6D
          | (~v23 | v43)
          & (~(_BYTE)v22 & 0x73 | v22 & (~((unsigned __int8)v38 | (unsigned __int8)v21) & 0x71 | v40 & (v38 | v21)));
      v24 = v43;
      v25 = v43 & (v36 + 1)
          | ~v43
          & (Size
           - (Size & -((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31)
            | a2 & (((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31) - 1)));
      v26 = Size - v25;
      v35 = Size & -((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31)
          | a2 & (((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31) - 1);
      v27 = Block;
      v37 = Size - v25;
      v28 = 0;
      v29 = (unsigned __int8 *)&Block[v25];
      if ( v35 > 0 )
      {
        v30 = Size & -((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31)
            | a2 & (((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31) - 1);
        do
        {
          v31 = v26 ^ v28++;
          v32 = -((v31 >= 0) & ((unsigned int)(v31 - 1) >> 31));
          v24 &= v24 ^ v32;
          v29 -= v30 & v32;
          v30 = Size & -((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31)
              | a2 & (((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31) - 1);
          *(_BYTE *)(v28 + a1 - 1) = *(_BYTE *)(v28 + a1 - 1) & ~(_BYTE)v24 | v24 & v29[v28 - 1];
          v26 = v37;
        }
        while ( v28 < v35 );
        v27 = Block;
        v24 = v43;
      }
      sub_100F46D0(v27, Size);
      sub_100F7360(4, 114, v39, (int)"crypto\\rsa\\rsa_ssl.c", 163);
      sub_100F7770(v24 & 1);
      return ~v43 | v37 & v24;
    }
    else
    {
      sub_100F7360(4, 114, 65, (int)"crypto\\rsa\\rsa_ssl.c", 77);
      return -1;
    }
  }
  else
  {
    sub_100F7360(4, 114, 111, (int)"crypto\\rsa\\rsa_ssl.c", 71);
    return -1;
  }
}
