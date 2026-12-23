_DWORD *__cdecl sub_1006CAC2(_DWORD *a1, int a2, int a3, int a4)
{
  _BYTE *v4; // ecx
  int i; // edi
  int j; // eax
  char v7; // cl
  bool v8; // zf
  int v9; // ecx
  __int16 *v11; // edx
  int v12; // edi
  _DWORD *v13; // ebp
  int v14; // ebx
  char v15; // al
  __int16 v16; // ax
  int v17; // edx
  int v18; // ecx
  char v19; // al
  __int16 *v20; // [esp+8h] [ebp-8h]

  v4 = a1;
  for ( i = 364; i != 0; --i )
  {
    *v4 = v4[(char *)off_102F0A68 - (char *)a1];
    ++v4;
  }
  for ( j = 0; j < 128; ++j )
  {
    v7 = byte_102F0AB0[j];
    if ( v7 == 28 )
    {
      v9 = a2;
    }
    else
    {
      v8 = v7 == 0;
      v9 = a2;
      if ( !v8 && *(_DWORD *)(a2 + 4 * j) != j )
        return nullptr;
    }
  }
  v11 = (__int16 *)(a1 + 93);
  v12 = 0;
  v20 = (__int16 *)(a1 + 93);
  v13 = a1 + 221;
  do
  {
    v14 = *(_DWORD *)(v9 + 4 * v12);
    if ( v14 == -1 )
    {
      *((_BYTE *)a1 + v12 + 72) = 1;
      *v11 = -1;
      *(_WORD *)v13 = 1;
    }
    else if ( v14 >= 0 )
    {
      if ( v14 >= 128 )
      {
        if ( sub_1006CA80(*(_DWORD *)(v9 + 4 * v12)) >= 0 )
        {
          if ( v14 > 0xFFFF )
            return nullptr;
          v17 = (v14 >> 5) & 7;
          v18 = 1 << (v14 & 0x1F);
          if ( (v18 & dword_102F1040[8 * (unsigned __int8)byte_102F1540[v14 >> 8] + v17]) != 0 )
            *((_BYTE *)a1 + v12 + 72) = 22;
          else
            *((_BYTE *)a1 + v12 + 72) = (v18 & dword_102F1040[8 * (unsigned __int8)byte_102F1640[v14 >> 8] + v17]) != 0
                                      ? 26
                                      : 28;
          v19 = sub_1006D003(v14, (char *)v13 + 1);
          v11 = v20;
          v9 = a2;
          *(_BYTE *)v13 = v19;
          *v20 = v14;
        }
        else
        {
          v9 = a2;
          *((_BYTE *)a1 + v12 + 72) = 0;
          *v11 = -1;
          *(_WORD *)v13 = 1;
        }
      }
      else
      {
        v15 = byte_102F0AB0[v14];
        if ( v15 != 28 && v15 != 0 && v14 != v12 )
          return nullptr;
        *((_BYTE *)a1 + v12 + 72) = v15;
        v16 = v14;
        *((_BYTE *)v13 + 1) = v14;
        if ( v14 == 0 )
          v16 = -1;
        *(_BYTE *)v13 = 1;
        *v11 = v16;
      }
    }
    else
    {
      if ( v14 < -4 )
        return nullptr;
      *((_BYTE *)a1 + v12 + 72) = 3 - v14;
      *(_BYTE *)v13 = 0;
      *v11 = 0;
    }
    ++v12;
    ++v11;
    ++v13;
    v20 = v11;
  }
  while ( v12 < 256 );
  a1[92] = a4;
  a1[91] = a3;
  if ( a3 != 0 )
  {
    a1[82] = sub_1006FA5F;
    a1[83] = sub_1006FA5F;
    a1[84] = sub_1006FA5F;
    a1[85] = sub_1006FAAE;
    a1[86] = sub_1006FAAE;
    a1[87] = sub_1006FAAE;
    a1[88] = sub_1006FA30;
    a1[89] = sub_1006FA30;
    a1[90] = sub_1006FA30;
  }
  a1[14] = sub_1006FB68;
  a1[15] = sub_1006FAFD;
  return a1;
}
