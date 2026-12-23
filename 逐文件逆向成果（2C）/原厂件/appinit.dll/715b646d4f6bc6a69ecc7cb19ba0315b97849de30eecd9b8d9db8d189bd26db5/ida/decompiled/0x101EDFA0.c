int __cdecl sub_101EDFA0(int a1, _BYTE **a2, unsigned int a3)
{
  _BYTE *v5; // esi
  size_t v6; // edi
  _BYTE *v7; // esi
  unsigned int v8; // [esp+8h] [ebp+4h]

  if ( *(_DWORD *)a1 != 0 )
  {
    sub_100F7360(50, 112, 103, (int)"crypto\\ct\\ct_oct.c", 31);
    return -1;
  }
  if ( a3 <= 4 )
  {
    sub_100F7360(50, 112, 107, (int)"crypto\\ct\\ct_oct.c", 42);
    return -1;
  }
  v5 = *a2;
  *(_BYTE *)(a1 + 40) = **a2;
  *(_BYTE *)(a1 + 41) = v5[1];
  if ( sub_101ED580(a1) == 0 )
  {
    sub_100F7360(50, 112, 107, (int)"crypto\\ct\\ct_oct.c", 51);
    return -1;
  }
  v6 = (unsigned __int8)v5[3] | ((unsigned __int8)v5[2] << 8);
  v7 = v5 + 4;
  v8 = a3 + *a2 - v7;
  if ( v6 > v8 )
  {
    sub_100F7360(50, 112, 107, (int)"crypto\\ct\\ct_oct.c", 58);
    return -1;
  }
  if ( sub_101ED630(a1, v7, v6) != 1 )
    return -1;
  *a2 = &v7[v6];
  return v6 - v8 + a3;
}
