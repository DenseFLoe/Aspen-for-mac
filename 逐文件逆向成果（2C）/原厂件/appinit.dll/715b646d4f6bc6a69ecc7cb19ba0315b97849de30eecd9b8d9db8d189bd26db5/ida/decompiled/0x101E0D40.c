int __cdecl sub_101E0D40(_DWORD *a1, _DWORD *a2, void **a3)
{
  int v3; // ebp
  void **v5; // ebx
  int *v6; // edi
  int v7; // eax
  int v8; // eax
  int **v9; // [esp+8h] [ebp-1Ch]
  _DWORD *v10; // [esp+Ch] [ebp-18h]
  int (__cdecl *v11)(_DWORD *, int *, int *, int **, void **); // [esp+10h] [ebp-14h]
  int **v12; // [esp+14h] [ebp-10h]
  int (__cdecl *v13)(_DWORD *, int **, int **, void **); // [esp+18h] [ebp-Ch]
  int v14; // [esp+1Ch] [ebp-8h]
  void **Block; // [esp+20h] [ebp-4h]

  Block = nullptr;
  v3 = -1;
  if ( sub_10165450(a1, a2) != 0 )
    return 1;
  v5 = a3;
  v13 = *(int (__cdecl **)(_DWORD *, int **, int **, void **))(*a1 + 140);
  v11 = *(int (__cdecl **)(_DWORD *, int *, int *, int **, void **))(*a1 + 136);
  v10 = (_DWORD *)a1[9];
  if ( a3 == nullptr )
  {
    Block = (void **)sub_10163ED0();
    v5 = Block;
    if ( Block == nullptr )
      return -1;
  }
  sub_10163F60(v5);
  v6 = (int *)sub_10163E60(v5);
  v9 = (int **)sub_10163E60(v5);
  v12 = (int **)sub_10163E60(v5);
  v14 = sub_10163E60(v5);
  if ( v14 != 0 && v13(a1, (int **)v6, (int **)a2[2], v5) != 0 )
  {
    if ( a2[5] != 0 )
    {
      if ( sub_10185670(v6, (int)v6, a1[16], (int)v10) != 0 && v11(a1, v6, v6, (int **)a2[2], v5) != 0 )
      {
        v8 = sub_10185670(v6, (int)v6, a1[17], (int)v10);
LABEL_25:
        if ( v8 != 0 && v13(a1, v9, (int **)a2[3], v5) != 0 )
          v3 = sub_10153910(v9, v6) == 0;
      }
    }
    else
    {
      if ( v13(a1, v9, (int **)a2[4], v5) == 0
        || v13(a1, v12, v9, v5) == 0
        || v11(a1, (int *)v14, (int *)v12, v9, v5) == 0 )
      {
        goto LABEL_28;
      }
      if ( a1[18] != 0 )
      {
        if ( sub_101856A0(v9, v12, v10) == 0 || sub_10185670(v9, (int)v9, (int)v12, (int)v10) == 0 )
          goto LABEL_28;
        v7 = sub_10185860((int)v6, (int)v6, (int)v9, (int)v10);
      }
      else
      {
        if ( v11(a1, (int *)v9, (int *)v12, (int **)a1[16], v5) == 0 )
          goto LABEL_28;
        v7 = sub_10185670(v6, (int)v6, (int)v9, (int)v10);
      }
      if ( v7 != 0 && v11(a1, v6, v6, (int **)a2[2], v5) != 0 && v11(a1, (int *)v9, (int *)a1[17], (int **)v14, v5) != 0 )
      {
        v8 = sub_10185670(v6, (int)v6, (int)v9, (int)v10);
        goto LABEL_25;
      }
    }
  }
LABEL_28:
  sub_10163DE0(v5);
  sub_10163E20(Block);
  return v3;
}
