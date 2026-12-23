void **__cdecl sub_101E01A0(_DWORD *a1, _DWORD *a2, int a3, int a4, void **a5)
{
  void **result; // eax
  void **v6; // edi
  int v7; // ebp
  int (__cdecl *v8)(_DWORD *, int, _DWORD, void **); // ecx
  bool v9; // zf
  int v10; // eax
  int (__cdecl *v11)(_DWORD *, int, _DWORD, void **); // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // [esp+8h] [ebp-14h]
  int v16; // [esp+Ch] [ebp-10h]
  void **Block; // [esp+10h] [ebp-Ch]
  int v18; // [esp+14h] [ebp-8h]
  int v19; // [esp+18h] [ebp-4h]

  Block = nullptr;
  v18 = 0;
  if ( sub_10165450(a1, a2) != 0 )
  {
    sub_100F7360(16, 167, 106, (int)"crypto\\ec\\ecp_smpl.c", 508);
    return nullptr;
  }
  v6 = a5;
  if ( a5 != nullptr || (result = (void **)sub_10163ED0(), Block = result, v6 = result, result != nullptr) )
  {
    sub_10163F60(v6);
    v7 = sub_10163E60(v6);
    v19 = sub_10163E60(v6);
    v15 = sub_10163E60(v6);
    v16 = sub_10163E60(v6);
    if ( v16 != 0 )
    {
      v8 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 156);
      if ( v8 != nullptr )
      {
        if ( v8(a1, v7, a2[4], v6) == 0 )
          goto LABEL_36;
      }
      else
      {
        v7 = a2[4];
      }
      v9 = !sub_10153570(v7);
      v10 = *a1;
      if ( v9 )
      {
        if ( (*(int (__cdecl **)(_DWORD *, int, int, void **))(v10 + 148))(a1, v19, v7, v6) == 0 )
        {
          sub_100F7360(16, 167, 3, (int)"crypto\\ec\\ecp_smpl.c", 559);
          goto LABEL_36;
        }
        if ( *(_DWORD *)(*a1 + 152) != 0 )
          v13 = sub_10185820(v15, v19, a1[9], (int)v6);
        else
          v13 = (*(int (__cdecl **)(_DWORD *, int, int, void **))(*a1 + 140))(a1, v15, v19, v6);
        if ( v13 == 0
          || a3 != 0
          && (*(int (__cdecl **)(_DWORD *, int, _DWORD, int, void **))(*a1 + 136))(a1, a3, a2[2], v15, v6) == 0 )
        {
          goto LABEL_36;
        }
        if ( a4 == 0 )
          goto LABEL_35;
        if ( *(_DWORD *)(*a1 + 152) != 0 )
          v14 = sub_101857A0(v16, v15, v19, a1[9], v6);
        else
          v14 = (*(int (__cdecl **)(_DWORD *, int, int, int, void **))(*a1 + 136))(a1, v16, v15, v19, v6);
        if ( v14 == 0 )
          goto LABEL_36;
        v12 = (*(int (__cdecl **)(_DWORD *, int, _DWORD, int, void **))(*a1 + 136))(a1, a4, a2[3], v16, v6);
      }
      else
      {
        v11 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(v10 + 156);
        if ( v11 != nullptr )
        {
          if ( a3 != 0 && v11(a1, a3, a2[2], v6) == 0 )
            goto LABEL_36;
          if ( a4 == 0 )
            goto LABEL_35;
          v12 = (*(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 156))(a1, a4, a2[3], v6);
        }
        else
        {
          if ( a3 != 0 && sub_10153360(a3, a2[2]) == 0 )
            goto LABEL_36;
          if ( a4 == 0 )
            goto LABEL_35;
          v12 = sub_10153360(a4, a2[3]);
        }
      }
      if ( v12 != 0 )
LABEL_35:
        v18 = 1;
    }
LABEL_36:
    sub_10163DE0(v6);
    sub_10163E20(Block);
    return (void **)v18;
  }
  return result;
}
