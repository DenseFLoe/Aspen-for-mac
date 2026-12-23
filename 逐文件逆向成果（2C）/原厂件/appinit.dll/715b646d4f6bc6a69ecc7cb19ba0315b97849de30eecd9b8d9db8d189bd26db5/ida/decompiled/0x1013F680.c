_DWORD *__cdecl sub_1013F680(_DWORD *a1, int a2, int a3, int a4)
{
  _BYTE *v5; // eax
  int i; // esi
  int j; // eax
  char v8; // cl
  _WORD *v9; // ecx
  int v10; // edi
  _BYTE *v11; // esi
  int v12; // ebx
  char v14; // al
  int v15; // eax
  bool v16; // cc
  int v17; // edx
  int v18; // eax
  int v19; // [esp+8h] [ebp-4h]
  _WORD *v20; // [esp+10h] [ebp+4h]

  v5 = a1;
  for ( i = 368; i != 0; --i )
  {
    *v5 = v5[(char *)off_1036BD80 - (char *)a1];
    ++v5;
  }
  for ( j = 0; j < 128; ++j )
  {
    v8 = byte_1036BDCC[j];
    if ( v8 != 28 && v8 != 0 && *(_DWORD *)(a2 + 4 * j) != j )
      return nullptr;
  }
  v9 = a1 + 94;
  v10 = 0;
  v20 = a1 + 94;
  v11 = a1 + 222;
  do
  {
    v12 = *(_DWORD *)(a2 + 4 * v10);
    if ( v12 == -1 )
    {
      *((_BYTE *)a1 + v10 + 76) = 1;
      *v9 = -1;
      *v11 = 1;
      v11[1] = 0;
      goto LABEL_37;
    }
    if ( v12 < 0 )
    {
      if ( v12 < -4 )
        return nullptr;
      *((_BYTE *)a1 + v10 + 76) = 3 - v12;
      *v11 = 0;
      *v9 = 0;
      goto LABEL_37;
    }
    if ( v12 >= 128 )
    {
      v15 = v12 >> 8;
      v19 = v12 >> 8;
      if ( v12 >> 8 > 223 )
      {
        if ( v15 == 255 )
        {
          if ( v12 == 65534 || (v16 = v12 <= 0xFFFF, v12 == 0xFFFF) )
          {
LABEL_34:
            *((_BYTE *)a1 + v10 + 76) = 0;
            *v9 = -1;
            *v11 = 1;
            v11[1] = 0;
            goto LABEL_37;
          }
          goto LABEL_28;
        }
      }
      else if ( v15 >= 216 || v15 == 0 && (unsigned int)v12 < 0x100 && byte_1036BDCC[v12] == 0 )
      {
        goto LABEL_34;
      }
      v16 = v12 <= 0xFFFF;
LABEL_28:
      if ( !v16 )
        return nullptr;
      v17 = 1 << (v12 & 0x1F);
      v18 = (v12 >> 5) & 7;
      if ( (v17 & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v19] + v18]) != 0 )
        *((_BYTE *)a1 + v10 + 76) = 22;
      else
        *((_BYTE *)a1 + v10 + 76) = 2 * ((v17 & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[v19] + v18]) == 0)
                                  + 26;
      *v11 = sub_1013F360(v12, v11 + 1);
      *v20 = v12;
      v9 = v20;
      goto LABEL_37;
    }
    v14 = byte_1036BDCC[v12];
    if ( v14 != 28 && v14 != 0 && v12 != v10 )
      return nullptr;
    *((_BYTE *)a1 + v10 + 76) = v14;
    *v11 = 1;
    v11[1] = v12;
    if ( v12 == 0 )
      LOWORD(v12) = -1;
    *v9 = v12;
LABEL_37:
    ++v10;
    ++v9;
    v11 += 4;
    v20 = v9;
  }
  while ( v10 < 256 );
  a1[93] = a4;
  a1[92] = a3;
  if ( a3 != 0 )
  {
    a1[83] = sub_1013F430;
    a1[84] = sub_1013F430;
    a1[85] = sub_1013F430;
    a1[86] = sub_1013F490;
    a1[87] = sub_1013F490;
    a1[88] = sub_1013F490;
    a1[89] = sub_1013F4F0;
    a1[90] = sub_1013F4F0;
    a1[91] = sub_1013F4F0;
  }
  a1[15] = sub_1013F560;
  a1[16] = sub_1013F610;
  return a1;
}
