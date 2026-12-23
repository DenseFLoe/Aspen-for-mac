int __cdecl sub_100925A3(int a1, char **a2, _DWORD *a3, int a4)
{
  _DWORD *v5; // eax
  int v6; // ebp
  int v7; // eax
  _DWORD *v8; // eax
  _BYTE v9[32]; // [esp+Ch] [ebp-120h] BYREF
  _BYTE v10[64]; // [esp+2Ch] [ebp-100h] BYREF
  _BYTE v11[64]; // [esp+6Ch] [ebp-C0h] BYREF
  _BYTE v12[64]; // [esp+ACh] [ebp-80h] BYREF
  _BYTE v13[64]; // [esp+ECh] [ebp-40h] BYREF

  if ( a1 != 0 && a2 != nullptr && a3 != nullptr && a4 >= 100 )
  {
    if ( sub_1000FABC() == 2 )
    {
      *a3 = 0;
      return 0;
    }
    memset(v9, 0, sizeof(v9));
    sub_100B3AE3(a3 + 4, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), v10);
    v5 = (_DWORD *)a3[20];
    v6 = 3506;
    if ( *v5 != 0 )
    {
      v7 = 3506;
    }
    else
    {
      if ( sub_100913FE((char **)a1, (int)v5, a3[6], 1) != 0 )
        goto LABEL_13;
      v7 = sub_100B2D88(a1 + 28, a3[20], a3[24], a3[23], 1, v9, 32);
    }
    if ( v7 == 0 )
    {
      *(_DWORD *)(a3[20] + 96) = sub_10092BEF(a3[6], v10, v9);
      *(_DWORD *)(a3[20] + 104) = sub_10092BEF(a3[6], v12, v9);
      *(_DWORD *)(a3[20] + 100) = sub_10092BEF(a3[6], v11, v9);
      *(_DWORD *)(a3[20] + 108) = sub_10092BEF(a3[6], v13, v9);
    }
LABEL_13:
    if ( (int)a3[19] > 1 )
    {
      v8 = (_DWORD *)a3[21];
      if ( *v8 != 0 )
        goto LABEL_17;
      if ( sub_100913FE(a2, (int)v8, a3[6], 1) == 0 )
      {
        v6 = sub_100B2D88((int)(a2 + 7), a3[21], a3[24], a3[23], 2, v9, 32);
LABEL_17:
        if ( v6 == 0 )
        {
          *(_DWORD *)(a3[21] + 96) = sub_10092BEF(a3[6], v10, v9);
          *(_DWORD *)(a3[21] + 104) = sub_10092BEF(a3[6], v12, v9);
          *(_DWORD *)(a3[21] + 100) = sub_10092BEF(a3[6], v11, v9);
          *(_DWORD *)(a3[21] + 108) = sub_10092BEF(a3[6], v13, v9);
        }
      }
    }
    sub_100B28B4(a3 + 4, 0, a3 + 22);
    sub_100B275B((void *)(a1 + 28));
    sub_100B275B(a2 + 7);
    return 0;
  }
  return 3501;
}
