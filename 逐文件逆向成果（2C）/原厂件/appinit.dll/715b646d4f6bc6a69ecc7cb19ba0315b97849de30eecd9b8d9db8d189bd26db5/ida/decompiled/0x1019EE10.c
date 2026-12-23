int __cdecl sub_1019EE10(int a1, int a2, char *Src, size_t Size)
{
  int v4; // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  char *v8; // ebp
  size_t v9; // edi
  _DWORD *v10; // eax
  int *v11; // ecx
  int v12; // edx
  char *v13; // eax
  int v14; // ecx
  size_t v15; // ebx
  int v16; // eax
  bool v17; // zf
  void *v18; // [esp-14h] [ebp-30h]
  void *v19; // [esp-14h] [ebp-30h]
  int v20; // [esp-10h] [ebp-2Ch]
  int v21; // [esp-8h] [ebp-24h]
  void *v22; // [esp+Ch] [ebp-10h]
  int v23; // [esp+10h] [ebp-Ch]
  size_t *v24; // [esp+14h] [ebp-8h]
  int v25; // [esp+18h] [ebp-4h]
  int v26; // [esp+18h] [ebp-4h]

  v4 = 0;
  v25 = 0;
  v5 = (_DWORD *)sub_10141F70(a1);
  v6 = v5;
  if ( v5[125] == 0 || v5[124] == 0 )
    return -1;
  v8 = Src;
  if ( Src == nullptr )
  {
    if ( (int)v5[177] > 0 )
    {
      v16 = sub_100F6140(a1);
      v21 = v6[177];
      v20 = (int)(v6 + 169);
      v19 = v6 + 126;
      if ( v16 != 0 )
      {
        if ( sub_101C0B40(v19, v20, a2, v21) == 0 )
          return -1;
      }
      else if ( sub_101C0860(v19, v20, a2, v21) == 0 )
      {
        return -1;
      }
      v4 = v6[177];
      v6[177] = 0;
    }
    if ( (int)v6[178] > 0 )
    {
      if ( sub_101C05A0(v6 + 126, v6 + 173, v6[178]) == 0 )
        return -1;
      v6[178] = 0;
    }
    if ( sub_100F6140(a1) != 0 )
    {
      v17 = sub_101C1100((int)(v6 + 126), v6 + 165, 0x10u) == 1;
    }
    else
    {
      if ( (int)v6[180] < 0 )
        return -1;
      v17 = sub_101C0E10((int)(v6 + 126), v6 + 165, v6[180]) == 0;
    }
    if ( v17 )
    {
      v6[125] = 0;
      return v4;
    }
    return -1;
  }
  v9 = Size;
  v23 = a2;
  if ( a2 != 0 )
  {
    v22 = v5 + 169;
    v24 = v5 + 177;
    if ( sub_10168030(a2 + v5[177], (int)Src, Size) )
    {
      sub_100F7360(6, 169, 162, (int)"crypto\\evp\\e_aes.c", 4081);
      return 0;
    }
    v10 = v6 + 169;
    v11 = v6 + 177;
  }
  else
  {
    v10 = v5 + 173;
    v11 = v6 + 178;
    v22 = v6 + 173;
    v24 = v6 + 178;
  }
  v12 = *v11;
  if ( *v11 <= 0 )
  {
    v14 = 0;
  }
  else
  {
    v13 = (char *)v10 + v12;
    v26 = 16 - v12;
    if ( 16 - v12 > Size )
    {
      memmove(v13, Src, Size);
      *v24 += Size;
      return 0;
    }
    memmove(v13, Src, 16 - v12);
    v9 = Size - v26;
    v8 = &Src[v26];
    if ( a2 != 0 )
    {
      v18 = v6 + 126;
      if ( sub_100F6140(a1) != 0 )
      {
        if ( sub_101C0B40(v18, (int)v22, a2, 16) == 0 )
          return -1;
      }
      else if ( sub_101C0860(v18, (int)v22, a2, 16) == 0 )
      {
        return -1;
      }
    }
    else if ( sub_101C05A0(v6 + 126, v22, 16) == 0 )
    {
      return -1;
    }
    v14 = 16;
    v25 = 16;
    *v24 = 0;
    if ( a2 != 0 )
      v23 = a2 + 16;
  }
  v15 = v9 & 0xF;
  if ( v9 != v15 )
  {
    if ( v23 == 0 )
    {
      if ( sub_101C05A0(v6 + 126, v8, v9 - v15) == 0 )
        return -1;
      goto LABEL_31;
    }
    if ( sub_100F6140(a1) != 0 )
    {
      if ( sub_101C0B40(v6 + 126, (int)v8, v23, v9 - v15) == 0 )
        return -1;
      goto LABEL_31;
    }
    if ( sub_101C0860(v6 + 126, (int)v8, v23, v9 - v15) != 0 )
    {
LABEL_31:
      v14 = v9 - v15 + v25;
      v25 = v14;
      v8 += v9 - v15;
      goto LABEL_32;
    }
    return -1;
  }
LABEL_32:
  if ( (v9 & 0xF) != 0 )
  {
    memmove(v22, v8, v15);
    v14 = v25;
    *v24 = v15;
  }
  return v14;
}
