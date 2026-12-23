void **__cdecl sub_101E0410(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  void **result; // eax
  int v7; // eax
  void **v8; // edi
  int *v9; // esi
  int v10; // eax
  int v11; // eax
  _DWORD *v12; // ebp
  int v13; // eax
  int v14; // eax
  _DWORD *v15; // [esp-8h] [ebp-38h]
  int *v16; // [esp+8h] [ebp-28h]
  int v17; // [esp+Ch] [ebp-24h]
  int v18; // [esp+10h] [ebp-20h]
  int v19; // [esp+14h] [ebp-1Ch]
  int *v20; // [esp+18h] [ebp-18h]
  int *v21; // [esp+1Ch] [ebp-14h]
  int (__cdecl *v22)(_DWORD *, int *, int, void **); // [esp+20h] [ebp-10h]
  int v23; // [esp+24h] [ebp-Ch]
  int v24; // [esp+28h] [ebp-8h]
  void **Block; // [esp+2Ch] [ebp-4h]
  int (__cdecl *v26)(_DWORD *, int *, int *, int *, void **); // [esp+3Ch] [ebp+Ch]

  Block = nullptr;
  v24 = 0;
  if ( a3 == a4 )
    return (void **)sub_10165260(a1, a2, a3, a5);
  v7 = sub_10165450(a1, a3);
  v15 = a4;
  if ( v7 != 0 )
    return (void **)sub_101651E0(a2, v15);
  if ( sub_10165450(a1, a4) != 0 )
  {
    v15 = a3;
    return (void **)sub_101651E0(a2, v15);
  }
  v8 = (void **)a5;
  v22 = *(int (__cdecl **)(_DWORD *, int *, int, void **))(*a1 + 140);
  v26 = *(int (__cdecl **)(_DWORD *, int *, int *, int *, void **))(*a1 + 136);
  v16 = (int *)a1[9];
  if ( a5 != 0 || (result = (void **)sub_10163ED0(), Block = result, v8 = result, result != nullptr) )
  {
    sub_10163F60(v8);
    v9 = (int *)sub_10163E60(v8);
    v20 = (int *)sub_10163E60(v8);
    v21 = (int *)sub_10163E60(v8);
    v17 = sub_10163E60(v8);
    v18 = sub_10163E60(v8);
    v19 = sub_10163E60(v8);
    v23 = sub_10163E60(v8);
    if ( v23 == 0 )
      goto LABEL_57;
    if ( a4[5] != 0 )
    {
      if ( sub_10153360((int)v20, a3[2]) == 0 )
        goto LABEL_57;
      v10 = sub_10153360((int)v21, a3[3]);
    }
    else
    {
      if ( v22(a1, v9, a4[4], v8) == 0
        || v26(a1, v20, (int *)a3[2], v9, v8) == 0
        || v26(a1, v9, v9, (int *)a4[4], v8) == 0 )
      {
        goto LABEL_57;
      }
      v10 = v26(a1, v21, (int *)a3[3], v9, v8);
    }
    if ( v10 == 0 )
    {
LABEL_57:
      if ( v8 != nullptr )
        sub_10163DE0(v8);
      goto LABEL_59;
    }
    if ( a3[5] != 0 )
    {
      if ( sub_10153360(v17, a4[2]) == 0 )
        goto LABEL_57;
      v11 = sub_10153360(v18, a4[3]);
    }
    else
    {
      if ( v22(a1, v9, a3[4], v8) == 0
        || v26(a1, (int *)v17, (int *)a4[2], v9, v8) == 0
        || v26(a1, v9, v9, (int *)a3[4], v8) == 0 )
      {
        goto LABEL_57;
      }
      v11 = v26(a1, (int *)v18, (int *)a4[3], v9, v8);
    }
    if ( v11 == 0 || sub_10185860(v19, (int)v20, v17, (int)v16) == 0 || sub_10185860(v23, (int)v21, v18, (int)v16) == 0 )
      goto LABEL_57;
    if ( sub_101535C0(v19) )
    {
      if ( sub_101535C0(v23) )
      {
        sub_10163DE0(v8);
        v24 = sub_10165260(a1, a2, a3, (int)v8);
LABEL_59:
        sub_10163E20(Block);
        return (void **)v24;
      }
      sub_101538B0(a2[4], 0);
      a2[5] = 0;
      v24 = 1;
      goto LABEL_57;
    }
    if ( sub_10185670(v20, (int)v20, v17, (int)v16) == 0 || sub_10185670(v21, (int)v21, v18, (int)v16) == 0 )
      goto LABEL_57;
    if ( a3[5] != 0 )
    {
      if ( a4[5] != 0 )
      {
        v12 = a2;
        v13 = sub_10153360(a2[4], v19);
        goto LABEL_43;
      }
      v14 = sub_10153360((int)v9, a4[4]);
    }
    else if ( a4[5] != 0 )
    {
      v14 = sub_10153360((int)v9, a3[4]);
    }
    else
    {
      v14 = v26(a1, v9, (int *)a3[4], (int *)a4[4], v8);
    }
    if ( v14 == 0 )
      goto LABEL_57;
    v12 = a2;
    v13 = v26(a1, (int *)a2[4], v9, (int *)v19, v8);
LABEL_43:
    if ( v13 != 0 )
    {
      v12[5] = 0;
      if ( v22(a1, v9, v23, v8) != 0
        && v22(a1, (int *)v18, v19, v8) != 0
        && v26(a1, (int *)v17, v20, (int *)v18, v8) != 0
        && sub_10185860(v12[2], (int)v9, v17, (int)v16) != 0
        && sub_101856A0((int **)v9, (int **)v12[2], v16) != 0
        && sub_10185860((int)v9, v17, (int)v9, (int)v16) != 0
        && v26(a1, v9, v9, (int *)v23, v8) != 0
        && v26(a1, (int *)v19, (int *)v18, (int *)v19, v8) != 0
        && v26(a1, v20, v21, (int *)v19, v8) != 0
        && sub_10185860((int)v9, (int)v9, (int)v20, (int)v16) != 0
        && (!sub_10153550((int)v9) || sub_10187B30((int)v9, v9, v16) != 0) )
      {
        v24 = sub_1015CA20((int *)v12[3], v9) != 0;
      }
    }
    goto LABEL_57;
  }
  return result;
}
