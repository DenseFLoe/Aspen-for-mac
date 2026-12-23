void **__cdecl sub_101661F0(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // eax
  int (__cdecl *v6)(_DWORD *, _DWORD *, int, int, int); // edi
  void **result; // eax
  int v8; // esi
  void *v9; // esp
  void **v10; // edi
  int v11; // ebp
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int (__cdecl *v15)(_DWORD *, int, _DWORD, void **); // eax
  int v16; // eax
  int (__cdecl *v17)(_DWORD *, int, _DWORD, void **); // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  void *v21; // esp
  void **v22; // ebx
  void **v23; // esi
  int v24; // ebp
  int v25; // ebp
  int v26; // eax
  void *v27; // [esp-1Ch] [ebp-2Ch]
  void **Block; // [esp+0h] [ebp-10h]
  void *Blocka; // [esp+0h] [ebp-10h]
  BOOL v30; // [esp+4h] [ebp-Ch]
  BOOL v31; // [esp+4h] [ebp-Ch]
  void *v32; // [esp+8h] [ebp-8h]
  void *v33; // [esp+8h] [ebp-8h]
  BOOL v34; // [esp+8h] [ebp-8h]
  BOOL v35; // [esp+Ch] [ebp-4h]
  int v36; // [esp+24h] [ebp+14h]
  int v37; // [esp+24h] [ebp+14h]

  v5 = *a1;
  v6 = *(int (__cdecl **)(_DWORD *, _DWORD *, int, int, int))(*a1 + 80);
  if ( v6 == nullptr && (*(_BYTE *)v5 & 1) == 0 )
  {
    sub_100F7360(16, 295, 66, (int)"crypto\\ec\\ec_oct.c", 24);
    return nullptr;
  }
  if ( v5 != *a2 || (v8 = a1[4]) != 0 && a2[1] != 0 && v8 != a2[1] )
  {
    sub_100F7360(16, 295, 101, (int)"crypto\\ec\\ec_oct.c", 29);
    return nullptr;
  }
  if ( (*(_BYTE *)v5 & 1) == 0 )
    return (void **)v6(a1, a2, a3, a4, a5);
  if ( *(_DWORD *)(v5 + 4) != 406 )
  {
    v21 = alloca(16);
    v22 = nullptr;
    v31 = false;
    sub_100F6CB0();
    v23 = (void **)a5;
    if ( a5 == 0 )
    {
      result = (void **)sub_10163ED0();
      v22 = result;
      v23 = result;
      if ( result == nullptr )
        return result;
    }
    sub_10163F60(v23);
    v24 = sub_10163E60(v23);
    v37 = sub_10163E60(v23);
    Blocka = (void *)sub_10163E60(v23);
    v33 = (void *)sub_10163E60(v23);
    if ( v33 != nullptr && sub_101AEAC0(v37, a3, a1 + 10) != 0 )
    {
      if ( sub_101535C0(v37) )
      {
        if ( sub_101AFBD0(Blocka, a1[17], a1 + 10, v23) != 0 )
        {
          v25 = v37;
LABEL_75:
          v31 = sub_10165730(a1, a2, v25, (int)Blocka, (int)v23) != 0;
        }
      }
      else if ( (*(int (__cdecl **)(_DWORD *, int, int, void **))(*a1 + 140))(a1, v24, v37, v23) != 0
             && (*(int (__cdecl **)(_DWORD *, int, _DWORD, int, void **))(*a1 + 144))(a1, v24, a1[17], v24, v23) != 0
             && sub_101AE9D0(v24, a1[16], v24) != 0
             && sub_101AE9D0(v24, v37, v24) != 0 )
      {
        if ( sub_101AF680(v33, v24, a1 + 10, v23) == 0 )
        {
          v26 = sub_100F7230();
          if ( (v26 & 0xFF000000) == 0x3000000 && (v26 & 0xFFF) == 0x74 )
          {
            sub_100F6CB0();
            sub_100F7360(16, 164, 110, (int)"crypto\\ec\\ec2_oct.c", 82);
          }
          else
          {
            sub_100F7360(16, 164, 3, (int)"crypto\\ec\\ec2_oct.c", 85);
          }
          goto LABEL_76;
        }
        v27 = v33;
        v25 = v37;
        v34 = sub_10153550((int)v33);
        if ( (*(int (__cdecl **)(_DWORD *, void *, int, void *, void **))(*a1 + 136))(a1, Blocka, v37, v27, v23) != 0
          && (v34 == (a4 != 0) || sub_101AE9D0(Blocka, Blocka, v37) != 0) )
        {
          goto LABEL_75;
        }
      }
    }
LABEL_76:
    sub_10163DE0(v23);
    sub_10163E20(v22);
    return (void **)v31;
  }
  v9 = alloca(16);
  Block = nullptr;
  v30 = false;
  sub_100F6CB0();
  v10 = (void **)a5;
  if ( a5 != 0 || (result = (void **)sub_10163ED0(), Block = result, v10 = result, result != nullptr) )
  {
    v35 = a4 != 0;
    sub_10163F60(v10);
    v11 = sub_10163E60(v10);
    v12 = sub_10163E60(v10);
    v36 = sub_10163E60(v10);
    v32 = (void *)sub_10163E60(v10);
    if ( v32 == nullptr || sub_101858A0(v36, a3, a1[9], v10) == 0 )
      goto LABEL_55;
    if ( *(_DWORD *)(*a1 + 156) != 0 )
    {
      if ( sub_10185820(v12, a3, a1[9], v10) == 0 )
        goto LABEL_55;
      v13 = sub_101857A0(v11, v12, a3, a1[9], v10);
    }
    else
    {
      if ( (*(int (__cdecl **)(_DWORD *, int, int, void **))(*a1 + 140))(a1, v12, a3, v10) == 0 )
        goto LABEL_55;
      v13 = (*(int (__cdecl **)(_DWORD *, int, int, int, void **))(*a1 + 136))(a1, v11, v12, a3, v10);
    }
    if ( v13 != 0 )
    {
      if ( a1[18] != 0 )
      {
        if ( sub_101856A0(v12, v36, a1[9]) == 0 || sub_10185670(v12, v12, v36, a1[9]) == 0 )
          goto LABEL_55;
        v14 = sub_10185860(v11, v11, v12, a1[9]);
      }
      else
      {
        v15 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 156);
        if ( v15 != nullptr )
        {
          if ( v15(a1, v12, a1[16], v10) == 0 )
            goto LABEL_55;
          v16 = sub_101857A0(v12, v12, v36, a1[9], v10);
        }
        else
        {
          v16 = (*(int (__cdecl **)(_DWORD *, int, _DWORD, int, void **))(*a1 + 136))(a1, v12, a1[16], v36, v10);
        }
        if ( v16 == 0 )
          goto LABEL_55;
        v14 = sub_10185670(v11, v11, v12, a1[9]);
      }
      if ( v14 != 0 )
      {
        v17 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 156);
        if ( v17 != nullptr )
        {
          if ( v17(a1, v12, a1[17], v10) == 0 )
            goto LABEL_55;
          v18 = sub_10185670(v11, v11, v12, a1[9]);
        }
        else
        {
          v18 = sub_10185670(v11, v11, a1[17], a1[9]);
        }
        if ( v18 != 0 )
        {
          if ( sub_101AE2C0(v32, v11, a1[9], (int)v10) != 0 )
          {
            if ( v35 == sub_10153550((int)v32) )
              goto LABEL_52;
            if ( sub_101535C0((int)v32) )
            {
              v20 = sub_101AE050(v36, a1[9], v10);
              if ( v20 != -2 )
              {
                if ( v20 == 1 )
                  sub_100F7360(16, 169, 109, (int)"crypto\\ec\\ecp_oct.c", 125);
                else
                  sub_100F7360(16, 169, 110, (int)"crypto\\ec\\ecp_oct.c", 131);
              }
              goto LABEL_55;
            }
            if ( sub_10187D00(v32, a1[9], v32) != 0 )
            {
LABEL_52:
              if ( v35 == sub_10153550((int)v32) )
                v30 = sub_10165730(a1, a2, v36, (int)v32, (int)v10) != 0;
              else
                sub_100F7360(16, 169, 68, (int)"crypto\\ec\\ecp_oct.c", 139);
            }
          }
          else
          {
            v19 = sub_100F7230();
            if ( (v19 & 0xFF000000) == 0x3000000 && (v19 & 0xFFF) == 0x6F )
            {
              sub_100F6CB0();
              sub_100F7360(16, 169, 110, (int)"crypto\\ec\\ecp_oct.c", 108);
            }
            else
            {
              sub_100F7360(16, 169, 3, (int)"crypto\\ec\\ecp_oct.c", 111);
            }
          }
        }
      }
    }
LABEL_55:
    sub_10163DE0(v10);
    sub_10163E20(Block);
    return (void **)v30;
  }
  return result;
}
