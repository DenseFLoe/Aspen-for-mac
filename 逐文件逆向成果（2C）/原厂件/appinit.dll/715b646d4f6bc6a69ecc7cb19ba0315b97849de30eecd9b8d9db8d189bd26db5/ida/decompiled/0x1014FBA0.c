int __cdecl sub_1014FBA0(int a1, int a2, size_t a3, int a4, int a5)
{
  int v5; // edi
  _DWORD *v6; // esi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // edx
  int v15; // esi
  bool v16; // cf
  unsigned int v17; // ecx
  int v18; // [esp-14h] [ebp-20h]
  int v19; // [esp-10h] [ebp-1Ch]
  int v20; // [esp-Ch] [ebp-18h]
  size_t v21; // [esp-8h] [ebp-14h]
  int v22; // [esp-4h] [ebp-10h]

  v5 = a1;
  v6 = *(_DWORD **)(a1 + 20);
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  v8 = v6[6];
  if ( v8 == 0 )
  {
    if ( sub_10150CA0(v6, a1) == 0 )
      return -1;
    v13 = sub_1017D8A0(a3, a2, v6[10], v7);
    if ( v13 == 0 )
      return 0;
    goto LABEL_16;
  }
  if ( v6[5] == 1 )
  {
    v22 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
    v21 = a3;
    v20 = a2;
    v19 = a5;
    v18 = a4;
    v9 = sub_100F5B70(v8);
    return sub_1017E420(v9, v18, v19, v20, v21, v22);
  }
  v11 = sub_101425F0(v6[6]);
  if ( a5 != v11 )
  {
    sub_100F7360(4, 149, 143, (int)"crypto\\rsa\\rsa_pmeth.c", 252);
    return -1;
  }
  v12 = v6[5];
  if ( v12 != 5 )
  {
    if ( v12 != 6 || sub_10150CA0(v6, v5) == 0 )
      return -1;
    if ( (int)sub_1017D8A0(a3, a2, v6[10], v7) > 0 )
      return sub_1017F560(v7, a4, v6[6], v6[7], v6[10], v6[8]) > 0;
    return 0;
  }
  if ( sub_1014FA40(v5, nullptr, &a1, a2, a3) > 0 )
  {
    v13 = a1;
LABEL_16:
    if ( v13 == a5 )
    {
      v14 = a4;
      v15 = v6[10];
      v16 = v13 < 4;
      v17 = v13 - 4;
      if ( v16 )
      {
LABEL_20:
        if ( v17 == -4 )
          return 1;
      }
      else
      {
        while ( *(_DWORD *)v14 == *(_DWORD *)v15 )
        {
          v14 += 4;
          v15 += 4;
          v16 = v17 < 4;
          v17 -= 4;
          if ( v16 )
            goto LABEL_20;
        }
      }
      if ( *(_BYTE *)v14 == *(_BYTE *)v15
        && (v17 == -3
         || *(_BYTE *)(v14 + 1) == *(_BYTE *)(v15 + 1)
         && (v17 == -2
          || *(_BYTE *)(v14 + 2) == *(_BYTE *)(v15 + 2) && (v17 == -1 || *(_BYTE *)(v14 + 3) == *(_BYTE *)(v15 + 3)))) )
      {
        return 1;
      }
    }
  }
  return 0;
}
