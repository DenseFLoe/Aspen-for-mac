char *__cdecl sub_10253BE0(void *Src, size_t Size)
{
  _BYTE *v3; // eax
  int v4; // esi
  int v5; // edi
  char *v6; // eax
  char *v7; // ebx
  size_t v8; // edx
  int v9; // edi
  unsigned __int8 v10; // ah
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // ch
  int i; // ecx
  int v14; // eax
  char *v15; // [esp+18h] [ebp-18h]
  _BYTE *Block; // [esp+1Ch] [ebp-14h]
  _BYTE *v17; // [esp+20h] [ebp-10h]
  _BYTE v18[4]; // [esp+24h] [ebp-Ch]
  unsigned __int8 v19; // [esp+28h] [ebp-8h] BYREF
  unsigned __int8 v20; // [esp+29h] [ebp-7h]
  unsigned __int8 v21; // [esp+2Ah] [ebp-6h]
  unsigned __int8 v22; // [esp+2Fh] [ebp-1h]
  unsigned __int8 Src_3; // [esp+3Bh] [ebp+Bh]

  if ( Src == nullptr )
    return nullptr;
  v3 = calloc(Size, 1u);
  Block = v3;
  if ( v3 == nullptr )
    return nullptr;
  memmove(v3, Src, Size);
  v4 = 0;
  v5 = (__int64)ceil((double)Size / 3.0);
  v6 = (char *)calloc(4 * v5 + 1, 1u);
  v7 = v6;
  v15 = v6;
  if ( v6 != nullptr )
  {
    v6[4 * v5] = 0;
    v8 = 0;
    v9 = 0;
    if ( Size != 0 )
    {
      v17 = v6 + 2;
      do
      {
        *(&v19 + v4++) = Block[v8];
        v10 = v21;
        v11 = v19;
        v12 = v20;
        Src_3 = v21;
        v22 = v19;
        if ( v4 == 3 )
        {
          v9 += 4;
          *(v17 - 2) = aAbcdefghijklmn[v19 >> 2];
          *(v17 - 1) = aAbcdefghijklmn[(unsigned __int8)((v12 >> 4) + 16 * (v11 & 3))];
          v11 = v22;
          *v17 = aAbcdefghijklmn[(unsigned __int8)((Src_3 >> 6) + 4 * (v12 & 0xF))];
          v10 = Src_3;
          v17[1] = aAbcdefghijklmn[Src_3 & 0x3F];
          v17 += 4;
          v4 = 0;
        }
        ++v8;
      }
      while ( v8 < Size );
      v7 = v15;
      if ( v4 != 0 )
      {
        if ( v4 < 3 )
        {
          memset(&v19 + v4, 0, 3 - v4);
          v10 = v21;
          v12 = v20;
          v11 = v19;
        }
        v18[0] = v11 >> 2;
        v18[1] = (v12 >> 4) + 16 * (v11 & 3);
        v18[3] = v10 & 0x3F;
        v18[2] = (v10 >> 6) + 4 * (v12 & 0xF);
        for ( i = 0; i < v4 + 1; ++v9 )
        {
          v14 = (unsigned __int8)v18[i++];
          v15[v9] = aAbcdefghijklmn[v14];
        }
        if ( v4 < 3 )
          memset(&v15[v9], 61, 3 - v4);
      }
    }
    free(Block);
    return v7;
  }
  else
  {
    free(Block);
    return nullptr;
  }
}
