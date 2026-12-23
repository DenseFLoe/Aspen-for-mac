int __cdecl sub_10165FF0(int a1, _DWORD *a2, _BYTE *a3, int a4, void **a5)
{
  int v5; // eax
  int (__cdecl *v6)(int, _DWORD *, _BYTE *, int, void **); // edi
  int v8; // esi
  void *v9; // esp
  int v10; // ebx
  int v11; // esi
  int v12; // eax
  int v13; // eax
  void **v14; // edi
  void **v15; // ebp
  int v16; // eax
  void *v17; // esp
  int v18; // ebp
  int v19; // esi
  int v20; // eax
  int v21; // eax
  void **v22; // edi
  int v23; // eax
  void **v24; // [esp+0h] [ebp-14h]
  int v25; // [esp+4h] [ebp-10h]
  _BYTE *v26; // [esp+8h] [ebp-Ch]
  void **v27; // [esp+8h] [ebp-Ch]
  void **Block; // [esp+Ch] [ebp-8h]
  int Blocka; // [esp+Ch] [ebp-8h]
  int v30; // [esp+10h] [ebp-4h]
  int v31; // [esp+10h] [ebp-4h]
  void **v32; // [esp+24h] [ebp+10h]
  void **v33; // [esp+24h] [ebp+10h]

  v5 = *(_DWORD *)a1;
  v6 = *(int (__cdecl **)(int, _DWORD *, _BYTE *, int, void **))(*(_DWORD *)a1 + 88);
  if ( v6 == nullptr && (*(_BYTE *)v5 & 1) == 0 )
  {
    sub_100F7360(16, 122, 66, (int)"crypto\\ec\\ec_oct.c", 106);
    return 0;
  }
  if ( v5 != *a2 || (v8 = *(_DWORD *)(a1 + 16)) != 0 && a2[1] != 0 && v8 != a2[1] )
  {
    sub_100F7360(16, 122, 101, (int)"crypto\\ec\\ec_oct.c", 110);
    return 0;
  }
  if ( (*(_BYTE *)v5 & 1) == 0 )
    return v6(a1, a2, a3, a4, a5);
  if ( *(_DWORD *)(v5 + 4) == 406 )
  {
    v9 = alloca(12);
    Block = nullptr;
    v30 = 0;
    if ( a4 == 0 )
    {
      sub_100F7360(16, 103, 100, (int)"crypto\\ec\\ecp_oct.c", 280);
      return 0;
    }
    v10 = *a3 & 1;
    v11 = *a3 & 0xFE;
    if ( v11 == 0 )
      goto LABEL_22;
    if ( v11 != 2 )
    {
      if ( v11 == 4 )
      {
LABEL_22:
        if ( (*a3 & 1) != 0 )
        {
          sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 293);
          return 0;
        }
      }
      else if ( v11 != 6 )
      {
        sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 289);
        return 0;
      }
    }
    if ( v11 == 0 )
    {
      if ( a4 == 1 )
        return sub_101657F0(a1, a2);
      sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 299);
      return 0;
    }
    v12 = (sub_10153680(*(_DWORD **)(a1 + 36)) + 7) / 8;
    v26 = (_BYTE *)v12;
    if ( v11 == 2 )
      v13 = v12 + 1;
    else
      v13 = 2 * v12 + 1;
    if ( a4 != v13 )
    {
      sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 312);
      return 0;
    }
    v14 = a5;
    if ( a5 == nullptr )
    {
      Block = (void **)sub_10163ED0();
      v14 = Block;
      if ( Block == nullptr )
        return 0;
    }
    sub_10163F60(v14);
    v32 = (void **)sub_10163E60(v14);
    v15 = (void **)sub_10163E60(v14);
    if ( v15 == nullptr || sub_10152FD0(a3 + 1, (int)v26, v32) == nullptr )
      goto LABEL_52;
    if ( sub_10153910(v32, *(int **)(a1 + 36)) >= 0 )
    {
      sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 331);
      goto LABEL_52;
    }
    if ( v11 == 2 )
    {
      v16 = sub_101661F0(a1, a2, v32, v10, v14);
      goto LABEL_50;
    }
    if ( sub_10152FD0(&v26[(_DWORD)a3 + 1], (int)v26, v15) != nullptr )
    {
      if ( sub_10153910(v15, *(int **)(a1 + 36)) < 0 )
      {
        if ( v11 != 6 || v10 == sub_10153550((int)v15) )
        {
          v16 = sub_10165730((_DWORD *)a1, a2, (int)v32, (int)v15, (int)v14);
LABEL_50:
          if ( v16 != 0 )
            v30 = 1;
          goto LABEL_52;
        }
        sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 347);
      }
      else
      {
        sub_100F7360(16, 103, 102, (int)"crypto\\ec\\ecp_oct.c", 342);
      }
    }
LABEL_52:
    sub_10163DE0(v14);
    sub_10163E20(Block);
    return v30;
  }
  v17 = alloca(20);
  v27 = nullptr;
  Blocka = 0;
  if ( a4 == 0 )
  {
    sub_100F7360(16, 160, 100, (int)"crypto\\ec\\ec2_oct.c", 247);
    return 0;
  }
  v18 = *a3 & 1;
  v19 = *a3 & 0xFE;
  if ( v19 == 0 )
    goto LABEL_61;
  if ( v19 != 2 )
  {
    if ( v19 == 4 )
    {
LABEL_61:
      if ( (*a3 & 1) != 0 )
      {
        sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 260);
        return 0;
      }
    }
    else if ( v19 != 6 )
    {
      sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 256);
      return 0;
    }
  }
  if ( v19 != 0 )
  {
    v20 = (sub_10164D80(a1) + 7) / 8;
    v25 = v20;
    if ( v19 == 2 )
      v21 = v20 + 1;
    else
      v21 = 2 * v20 + 1;
    if ( a4 != v21 )
    {
      sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 279);
      return 0;
    }
    v22 = a5;
    if ( a5 == nullptr )
    {
      v27 = (void **)sub_10163ED0();
      v22 = v27;
      if ( v27 == nullptr )
        return 0;
    }
    sub_10163F60(v22);
    v33 = (void **)sub_10163E60(v22);
    v24 = (void **)sub_10163E60(v22);
    v31 = sub_10163E60(v22);
    if ( v31 != 0 && sub_10152FD0(a3 + 1, v25, v33) != nullptr )
    {
      if ( sub_10153910(v33, *(int **)(a1 + 36)) >= 0 )
      {
        sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 299);
        goto LABEL_93;
      }
      if ( v19 == 2 )
      {
        v23 = sub_101661F0(a1, a2, v33, v18, v22);
        goto LABEL_91;
      }
      if ( sub_10152FD0(&a3[v25 + 1], v25, v24) != nullptr )
      {
        if ( sub_10153910(v24, *(int **)(a1 + 36)) < 0 )
        {
          if ( v19 == 6 )
          {
            if ( (*(int (__cdecl **)(int, int, void **, void **, void **))(*(_DWORD *)a1 + 144))(a1, v31, v24, v33, v22) == 0 )
              goto LABEL_93;
            if ( v18 != sub_10153550(v31) )
            {
              sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 317);
              goto LABEL_93;
            }
          }
          v23 = sub_10165730((_DWORD *)a1, a2, (int)v33, (int)v24, (int)v22);
LABEL_91:
          if ( v23 != 0 )
            Blocka = 1;
          goto LABEL_93;
        }
        sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 310);
      }
    }
LABEL_93:
    sub_10163DE0(v22);
    sub_10163E20(v27);
    return Blocka;
  }
  if ( a4 != 1 )
  {
    sub_100F7360(16, 160, 102, (int)"crypto\\ec\\ec2_oct.c", 266);
    return 0;
  }
  return sub_101657F0(a1, a2);
}
