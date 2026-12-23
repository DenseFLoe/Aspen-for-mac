int __cdecl sub_101E0900(_DWORD *a1, int *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // eax
  _DWORD *v5; // edi
  int **v6; // esi
  int **v7; // ebp
  int v8; // eax
  int v9; // eax
  _DWORD *v10; // [esp+8h] [ebp-1Ch]
  int (__cdecl *v11)(_DWORD *, int **, int **, _DWORD *); // [esp+Ch] [ebp-18h]
  int **v12; // [esp+10h] [ebp-14h]
  int (__cdecl *v13)(_DWORD *, int **, int **, int **, _DWORD *); // [esp+14h] [ebp-10h]
  int **v14; // [esp+18h] [ebp-Ch]
  void **Block; // [esp+1Ch] [ebp-8h]
  BOOL v16; // [esp+20h] [ebp-4h]

  Block = nullptr;
  v16 = false;
  if ( sub_10165450(a1, a3) != 0 )
  {
    sub_101538B0(a2[4], 0);
    a2[5] = 0;
    return 1;
  }
  v5 = a4;
  v11 = *(int (__cdecl **)(_DWORD *, int **, int **, _DWORD *))(*a1 + 140);
  v13 = *(int (__cdecl **)(_DWORD *, int **, int **, int **, _DWORD *))(*a1 + 136);
  v10 = (_DWORD *)a1[9];
  if ( a4 != nullptr || (result = (int)sub_10163ED0(), Block = (void **)result, v5 = (_DWORD *)result, result != 0) )
  {
    sub_10163F60(v5);
    v6 = (int **)sub_10163E60(v5);
    v7 = (int **)sub_10163E60(v5);
    v12 = (int **)sub_10163E60(v5);
    v14 = (int **)sub_10163E60(v5);
    if ( v14 != nullptr )
    {
      if ( a3[5] == 0 )
      {
        if ( a1[18] != 0 )
        {
          if ( v11(a1, v7, (int **)a3[4], v5) == 0
            || sub_10185670(v6, a3[2], (int)v7, (int)v10) == 0
            || sub_10185860((int)v12, a3[2], (int)v7, (int)v10) == 0
            || v13(a1, v7, v6, v12, v5) == 0
            || sub_101856A0(v6, v7, v10) == 0 )
          {
            goto LABEL_42;
          }
          v8 = sub_10185670(v7, (int)v6, (int)v7, (int)v10);
        }
        else
        {
          if ( v11(a1, v6, (int **)a3[2], v5) == 0
            || sub_101856A0(v7, v6, v10) == 0
            || sub_10185670(v6, (int)v6, (int)v7, (int)v10) == 0
            || v11(a1, v7, (int **)a3[4], v5) == 0
            || v11(a1, v7, v7, v5) == 0
            || v13(a1, v7, v7, (int **)a1[16], v5) == 0 )
          {
            goto LABEL_42;
          }
          v8 = sub_10185670(v7, (int)v7, (int)v6, (int)v10);
        }
LABEL_25:
        if ( v8 != 0 )
        {
          if ( a3[5] != 0 )
            v9 = sub_10153360((int)v6, a3[3]);
          else
            v9 = v13(a1, v6, (int **)a3[3], (int **)a3[4], v5);
          if ( v9 != 0 && sub_101856A0((int **)a2[4], v6, v10) != 0 )
          {
            a2[5] = 0;
            if ( v11(a1, v14, (int **)a3[3], v5) != 0
              && v13(a1, v12, (int **)a3[2], v14, v5) != 0
              && sub_101856E0(v12, (int)v12, 2, v10) != 0
              && sub_101856A0(v6, v12, v10) != 0
              && v11(a1, (int **)a2[2], v7, v5) != 0
              && sub_10185860(a2[2], a2[2], (int)v6, (int)v10) != 0
              && v11(a1, v6, v14, v5) != 0
              && sub_101856E0(v14, (int)v6, 3, v10) != 0
              && sub_10185860((int)v6, (int)v12, a2[2], (int)v10) != 0
              && v13(a1, v6, v7, v6, v5) != 0 )
            {
              v16 = sub_10185860(a2[3], (int)v6, (int)v14, (int)v10) != 0;
            }
          }
        }
        goto LABEL_42;
      }
      if ( v11(a1, v6, (int **)a3[2], v5) != 0
        && sub_101856A0(v7, v6, v10) != 0
        && sub_10185670(v6, (int)v6, (int)v7, (int)v10) != 0 )
      {
        v8 = sub_10185670(v7, (int)v6, a1[16], (int)v10);
        goto LABEL_25;
      }
    }
LABEL_42:
    sub_10163DE0(v5);
    sub_10163E20(Block);
    return v16;
  }
  return result;
}
