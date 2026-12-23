int __cdecl sub_10166140(_DWORD *a1, _DWORD *a2, int a3, _BYTE *a4, unsigned int a5, void **a6)
{
  int v6; // eax
  int (__cdecl *v7)(_DWORD *, _DWORD *, int, _BYTE *, unsigned int, void **); // ebx
  int v9; // edi
  void *v10; // esp
  unsigned int v12; // edi
  unsigned int v13; // eax
  void **v14; // ebp
  int v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // esi
  int v19; // eax
  unsigned int v20; // ebx
  unsigned int v21; // edi
  void *v22; // esp
  int v24; // eax
  unsigned int v25; // eax
  _BYTE *v26; // edi
  int v27; // esi
  int v28; // esi
  int v29; // eax
  unsigned int v30; // edx
  int v31; // esi
  int v32; // eax
  unsigned int v33; // ebx
  _DWORD *v34; // [esp+0h] [ebp-14h]
  _DWORD *v35; // [esp+0h] [ebp-14h]
  unsigned int v36; // [esp+4h] [ebp-10h]
  unsigned int v37; // [esp+4h] [ebp-10h]
  void **Block; // [esp+8h] [ebp-Ch]
  unsigned int v39; // [esp+Ch] [ebp-8h]
  int v40; // [esp+10h] [ebp-4h]
  _DWORD *v41; // [esp+20h] [ebp+Ch]
  _DWORD *v42; // [esp+20h] [ebp+Ch]

  v6 = *a1;
  v7 = *(int (__cdecl **)(_DWORD *, _DWORD *, int, _BYTE *, unsigned int, void **))(*a1 + 84);
  if ( v7 == nullptr && (*(_BYTE *)v6 & 1) == 0 )
  {
    sub_100F7360(16, 123, 66, (int)"crypto\\ec\\ec_oct.c", 76);
    return 0;
  }
  if ( v6 != *a2 || a1[4] != 0 && (v9 = a2[1]) != 0 && a1[4] != v9 )
  {
    sub_100F7360(16, 123, 101, (int)"crypto\\ec\\ec_oct.c", 80);
    return 0;
  }
  if ( (*(_BYTE *)v6 & 1) == 0 )
    return v7(a1, a2, a3, a4, a5, a6);
  if ( *(_DWORD *)(v6 + 4) != 406 )
  {
    v22 = alloca(20);
    Block = nullptr;
    if ( a3 != 2 && a3 != 4 && a3 != 6 )
    {
      sub_100F7360(16, 161, 104, (int)"crypto\\ec\\ec2_oct.c", 126);
      sub_10163E20(nullptr);
      return 0;
    }
    if ( sub_10165450(a1, a2) != 0 )
    {
      if ( a4 != nullptr )
      {
        if ( a5 == 0 )
        {
          sub_100F7360(16, 161, 100, (int)"crypto\\ec\\ec2_oct.c", 134);
          return 0;
        }
        *a4 = 0;
      }
      return 1;
    }
    v24 = (sub_10164D80((int)a1) + 7) / 8;
    v37 = v24;
    if ( a3 == 2 )
      v25 = v24 + 1;
    else
      v25 = 2 * v24 + 1;
    v26 = a4;
    v39 = v25;
    if ( a4 == nullptr )
    {
      sub_10163E20(nullptr);
      return v39;
    }
    if ( a5 < v25 )
    {
      sub_100F7360(16, 161, 100, (int)"crypto\\ec\\ec2_oct.c", 151);
      sub_10163E20(nullptr);
      return 0;
    }
    v14 = a6;
    if ( a6 != nullptr || (Block = (void **)sub_10163ED0(), v14 = Block, Block != nullptr) )
    {
      sub_10163F60(v14);
      v27 = sub_10163E60(v14);
      v42 = (_DWORD *)v27;
      v35 = (_DWORD *)sub_10163E60(v14);
      v40 = sub_10163E60(v14);
      if ( v40 == 0 || sub_10165320(a1, a2, v27, (int)v35, (int)v14) == 0 )
        goto LABEL_41;
      *a4 = a3;
      if ( a3 != 4 && !sub_101535C0(v27) )
      {
        if ( (*(int (__cdecl **)(_DWORD *, int, _DWORD *, int, void **))(*a1 + 144))(a1, v40, v35, v27, v14) == 0 )
          goto LABEL_41;
        if ( sub_10153550(v40) )
          ++*a4;
      }
      v28 = 1;
      v29 = (sub_10153680(v42) + 7) / 8;
      v30 = v37 - v29;
      if ( v37 - v29 > v37 )
      {
        sub_100F7360(16, 161, 68, (int)"crypto\\ec\\ec2_oct.c", 184);
        goto LABEL_41;
      }
      if ( v30 != 0 )
      {
        memset(a4 + 1, 0, v30);
        v26 = a4;
        v28 = v37 - v29 + 1;
      }
      v31 = sub_10153190((int)v42, &v26[v28]) + v28;
      if ( v31 == v37 + 1 )
      {
        if ( a3 == 4 || a3 == 6 )
        {
          v32 = (sub_10153680(v35) + 7) / 8;
          v33 = v37 - v32;
          if ( v37 - v32 > v37 )
          {
            sub_100F7360(16, 161, 68, (int)"crypto\\ec\\ec2_oct.c", 202);
            goto LABEL_41;
          }
          if ( v33 != 0 )
          {
            memset(&v26[v31], 0, v33);
            v26 = a4;
            v31 += v33;
          }
          v31 += sub_10153190((int)v35, &v26[v31]);
        }
        if ( v31 == v39 )
        {
          sub_10163DE0(v14);
          sub_10163E20(Block);
          return v39;
        }
        sub_100F7360(16, 161, 68, (int)"crypto\\ec\\ec2_oct.c", 214);
      }
      else
      {
        sub_100F7360(16, 161, 68, (int)"crypto\\ec\\ec2_oct.c", 194);
      }
LABEL_41:
      sub_10163DE0(v14);
      sub_10163E20(Block);
      return 0;
    }
    return 0;
  }
  v10 = alloca(20);
  Block = nullptr;
  if ( a3 != 2 && a3 != 4 && a3 != 6 )
  {
    sub_100F7360(16, 104, 104, (int)"crypto\\ec\\ecp_oct.c", 167);
    sub_10163E20(nullptr);
    return 0;
  }
  if ( sub_10165450(a1, a2) == 0 )
  {
    v12 = (sub_10153680((_DWORD *)a1[9]) + 7) / 8;
    v13 = v12 + 1;
    if ( a3 != 2 )
      v13 = 2 * v12 + 1;
    v36 = v13;
    if ( a4 != nullptr )
    {
      if ( a5 < v13 )
      {
        sub_100F7360(16, 104, 100, (int)"crypto\\ec\\ecp_oct.c", 192);
        sub_10163E20(nullptr);
        return 0;
      }
      v14 = a6;
      if ( a6 == nullptr )
      {
        Block = (void **)sub_10163ED0();
        v14 = Block;
        if ( Block == nullptr )
          return 0;
      }
      sub_10163F60(v14);
      v41 = (_DWORD *)sub_10163E60(v14);
      v15 = sub_10163E60(v14);
      v34 = (_DWORD *)v15;
      if ( v15 == 0 || sub_10165320(a1, a2, (int)v41, v15, (int)v14) == 0 )
        goto LABEL_41;
      if ( (a3 == 2 || a3 == 6) && sub_10153550((int)v34) )
        *a4 = a3 + 1;
      else
        *a4 = a3;
      v16 = 1;
      v17 = (sub_10153680(v41) + 7) / 8;
      if ( v12 - v17 > v12 )
      {
        sub_100F7360(16, 104, 68, (int)"crypto\\ec\\ecp_oct.c", 222);
        goto LABEL_41;
      }
      if ( v12 != v17 )
      {
        memset(a4 + 1, 0, v12 - v17);
        v16 = v12 - v17 + 1;
      }
      v18 = sub_10153190((int)v41, &a4[v16]) + v16;
      if ( v18 != v12 + 1 )
      {
        sub_100F7360(16, 104, 68, (int)"crypto\\ec\\ecp_oct.c", 232);
        goto LABEL_41;
      }
      if ( a3 == 4 || a3 == 6 )
      {
        v19 = (sub_10153680(v34) + 7) / 8;
        v20 = v12 - v19;
        if ( v12 - v19 > v12 )
        {
          sub_100F7360(16, 104, 68, (int)"crypto\\ec\\ecp_oct.c", 240);
          goto LABEL_41;
        }
        if ( v20 != 0 )
        {
          memset(&a4[v18], 0, v20);
          v18 += v20;
        }
        v18 += sub_10153190((int)v34, &a4[v18]);
      }
      v21 = v36;
      if ( v18 != v36 )
      {
        sub_100F7360(16, 104, 68, (int)"crypto\\ec\\ecp_oct.c", 252);
        goto LABEL_41;
      }
      sub_10163DE0(v14);
    }
    else
    {
      v21 = v13;
    }
    sub_10163E20(Block);
    return v21;
  }
  if ( a4 != nullptr )
  {
    if ( a5 == 0 )
    {
      sub_100F7360(16, 104, 100, (int)"crypto\\ec\\ecp_oct.c", 175);
      return 0;
    }
    *a4 = 0;
  }
  return 1;
}
