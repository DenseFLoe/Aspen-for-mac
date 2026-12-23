int __cdecl sub_101EDBA0(int a1, _BYTE **a2)
{
  int v2; // ebx
  _BYTE *v3; // esi
  _BYTE *v4; // eax

  if ( !sub_101ED710(a1) )
  {
    sub_100F7360(50, 109, 107, (int)"crypto\\ct\\ct_oct.c", 159);
LABEL_10:
    sub_100F4610(nullptr);
    return -1;
  }
  if ( *(_DWORD *)a1 != 0 )
  {
    sub_100F7360(50, 109, 103, (int)"crypto\\ct\\ct_oct.c", 164);
    goto LABEL_10;
  }
  v2 = *(_DWORD *)(a1 + 48) + 4;
  if ( a2 != nullptr )
  {
    v3 = *a2;
    if ( *a2 != nullptr )
    {
      *a2 = &v3[v2];
    }
    else
    {
      v4 = sub_100F45E0(v2);
      v3 = v4;
      if ( v4 == nullptr )
      {
        sub_100F7360(50, 109, 65, (int)"crypto\\ct\\ct_oct.c", 182);
        goto LABEL_10;
      }
      *a2 = v4;
    }
    *v3 = *(_BYTE *)(a1 + 40);
    v3[1] = *(_BYTE *)(a1 + 41);
    v3[2] = *(_BYTE *)(a1 + 49);
    v3[3] = *(_BYTE *)(a1 + 48);
    memmove(v3 + 4, *(const void **)(a1 + 44), *(_DWORD *)(a1 + 48));
  }
  return v2;
}
