void *__cdecl sub_101E75A0(char *Str, int a2, int a3, _DWORD *a4)
{
  int v4; // ebp
  void *result; // eax
  char v6; // si
  char *v7; // edi
  char v8; // bl
  int v9; // eax
  int v10; // ebx
  int *i; // esi
  int v12; // edi
  void *v13; // eax
  void *v14; // esi
  int v15; // ebx
  int *v16; // esi
  int v17; // [esp-10h] [ebp-1E4h]
  void *v18; // [esp+4h] [ebp-1D0h] BYREF
  void *Block; // [esp+8h] [ebp-1CCh] BYREF
  int v20; // [esp+Ch] [ebp-1C8h] BYREF
  void *Src; // [esp+10h] [ebp-1C4h] BYREF
  int v22; // [esp+14h] [ebp-1C0h]
  int v23; // [esp+18h] [ebp-1BCh]
  size_t Size; // [esp+1Ch] [ebp-1B8h]
  void *v25; // [esp+20h] [ebp-1B4h] BYREF
  int v26; // [esp+24h] [ebp-1B0h] BYREF
  int v27; // [esp+28h] [ebp-1ACh] BYREF
  int v28; // [esp+2Ch] [ebp-1A8h] BYREF
  int v29; // [esp+30h] [ebp-1A4h]
  int v30; // [esp+34h] [ebp-1A0h]
  int v31; // [esp+38h] [ebp-19Ch]
  void *v32; // [esp+3Ch] [ebp-198h]
  char v33; // [esp+50h] [ebp-184h] BYREF
  int v34; // [esp+1D0h] [ebp-4h]

  v4 = 0;
  Block = nullptr;
  v20 = 0;
  v28 = -1;
  v29 = -1;
  v31 = 1;
  v34 = 0;
  if ( sub_10183F40(Str, 44, 1, (int (__cdecl *)(_DWORD, _DWORD, int))sub_101E6BB0, (int)&v28) != 0 )
  {
    *a4 = 194;
    return nullptr;
  }
  if ( v30 == 16 || v30 == 17 )
  {
    if ( a2 == 0 )
    {
      *a4 = 192;
      return nullptr;
    }
    if ( a3 >= 50 )
    {
      *a4 = 181;
      return nullptr;
    }
    result = sub_101E6EC0(v30, (int)v32, a2, a3, (int)a4);
  }
  else
  {
    result = sub_101E7070((char *)v32, v31, v30);
  }
  v6 = (char)result;
  if ( result == nullptr )
    return nullptr;
  if ( v28 != -1 || v34 != 0 )
  {
    v7 = (char *)sub_10157420((int)result, (int)&Block);
    Size = (size_t)v7;
    sub_101572D0(v6);
    v23 = 0;
    Src = Block;
    if ( v28 != -1 )
    {
      v8 = sub_1015D810((_BYTE **)&Src, &v20, &v27, &v26, v7);
      if ( v8 < 0 )
      {
        v14 = nullptr;
LABEL_38:
        sub_100F4610(Block);
        sub_100F4610(v14);
        return (void *)v23;
      }
      Size = (size_t)&v7[(_BYTE *)Block - (_BYTE *)Src];
      if ( (v8 & 1) != 0 )
      {
        v9 = 0;
        v4 = 2;
        v20 = 0;
      }
      else
      {
        v9 = v20;
        v22 = v8 & 0x20;
        v4 = v22;
      }
      v7 = (char *)sub_1015D940(0, v9, v28);
    }
    v10 = 0;
    for ( i = &v28 + 5 * v34; v10 < v34; i -= 5 )
    {
      v12 = (int)&v7[i[3]];
      v17 = *i;
      i[4] = v12;
      ++v10;
      v7 = (char *)sub_1015D940(0, v12, v17);
    }
    v13 = sub_100F45E0((int)v7);
    v14 = v13;
    v22 = (int)v13;
    if ( v13 != nullptr )
    {
      v15 = 0;
      v18 = v13;
      if ( v34 > 0 )
      {
        v16 = (int *)&v33;
        do
        {
          sub_1015D9C0((_BYTE **)&v18, *(v16 - 2), *v16, *(v16 - 4), *(v16 - 3));
          if ( *(v16 - 1) != 0 )
          {
            *(_BYTE *)v18 = 0;
            v18 = (char *)v18 + 1;
          }
          ++v15;
          v16 += 5;
        }
        while ( v15 < v34 );
        v14 = (void *)v22;
      }
      if ( v28 != -1 )
      {
        if ( v29 == 0 && (v28 == 16 || v28 == 17) )
          v4 = 32;
        sub_1015D9C0((_BYTE **)&v18, v4, v20, v28, v29);
      }
      memmove(v18, Src, Size);
      v25 = v14;
      v23 = sub_10157380(0, (int)&v25, (int)v7);
    }
    goto LABEL_38;
  }
  return result;
}
