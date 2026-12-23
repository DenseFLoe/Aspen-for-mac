unsigned int __cdecl sub_10189420(int a1, int a2, int a3, int a4, signed int Size)
{
  int v5; // edi
  size_t v6; // ebx
  char *v7; // eax
  char *v9; // esi
  _BYTE *v10; // edx
  signed int i; // ebp
  unsigned int v12; // ecx
  int v13; // eax
  signed int v14; // edi
  int v15; // ebp
  int v16; // edx
  int v17; // eax
  unsigned int v18; // ebp
  size_t v19; // eax
  size_t v20; // ecx
  signed int v21; // edx
  unsigned __int8 *v22; // edi
  signed int v23; // esi
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // eax
  int v27; // [esp+4h] [ebp-Ch]
  size_t v28; // [esp+4h] [ebp-Ch]
  char *v29; // [esp+8h] [ebp-8h]
  signed int v30; // [esp+18h] [ebp+8h]

  v27 = 0;
  if ( a2 <= 0 )
    return -1;
  v5 = a4;
  if ( a4 <= 0 )
    return -1;
  v6 = Size;
  if ( a4 > Size || Size < 11 )
  {
    sub_100F7360(4, 113, 159, (int)"crypto\\rsa\\rsa_pk1.c", 174);
    return -1;
  }
  else
  {
    v7 = (char *)sub_100F45E0(Size);
    if ( v7 != nullptr )
    {
      v9 = &v7[Size];
      v10 = (_BYTE *)(a4 + a3);
      for ( i = Size; i != 0; --i )
      {
        v12 = ((v5 >= 0) & ((unsigned int)(v5 - 1) >> 31)) - 1;
        v13 = v5 < 0 || v5 - 1 >= 0;
        v10 -= v13;
        v5 -= v13;
        *--v9 = v12 & *v10;
      }
      v29 = v9;
      v14 = 2;
      v15 = 0;
      do
      {
        v16 = -(v9[v14] == 0);
        v17 = v14++ & v16 & ~v15 | v27 & ~(v16 & ~v15);
        v15 |= v16;
        v27 = v17;
      }
      while ( v14 < Size );
      v18 = (((v17 ^ (v17 | (unsigned int)(v17 - 10))) >> 31) - 1)
          & (((a2 ^ (a2 ^ (Size - (v17 + 1)) | (Size - (v17 + 1)) ^ (unsigned int)(a2 - (Size - (v17 + 1))))) >> 31) - 1)
          & -(((unsigned int)(unsigned __int8)*v9 - 1) >> 31)
          & -(v9[1] == 2);
      v19 = v18 & (v17 + 1)
          | ~v18
          & (Size
           - (Size & -((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31)
            | a2 & (((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31) - 1)));
      v30 = Size & -((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31)
          | a2 & (((Size ^ (Size ^ a2 | a2 ^ (unsigned int)(Size - a2))) >> 31) - 1);
      v20 = Size - v19;
      v21 = 0;
      v28 = Size - v19;
      v22 = (unsigned __int8 *)&v9[v19];
      if ( v30 > 0 )
      {
        v23 = v30;
        v24 = v18;
        do
        {
          v25 = v20 ^ v21++;
          v26 = -((v25 >= 0) & ((unsigned int)(v25 - 1) >> 31));
          v24 &= v24 ^ v26;
          v22 -= v23 & v26;
          v23 = v30;
          *(_BYTE *)(v21 + a1 - 1) = *(_BYTE *)(v21 + a1 - 1) & ~(_BYTE)v24 | v24 & v22[v21 - 1];
          v20 = v28;
        }
        while ( v21 < v30 );
        v9 = v29;
        v6 = Size;
      }
      sub_100F46D0(v9, v6);
      sub_100F7360(4, 113, 159, (int)"crypto\\rsa\\rsa_pk1.c", 251);
      sub_100F7770(v18 & 1);
      return ~v18 | v28 & v18;
    }
    else
    {
      sub_100F7360(4, 113, 65, (int)"crypto\\rsa\\rsa_pk1.c", 180);
      return -1;
    }
  }
}
