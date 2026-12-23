int __cdecl sub_10152020(int a1, int a2, int *a3)
{
  _DWORD *v3; // ecx
  int v4; // edx
  void *v6; // esi

  v3 = *(_DWORD **)(a1 + 20);
  v4 = v3[1];
  if ( v4 == 0 )
  {
    sub_100F7360(52, 102, 105, (int)"crypto\\kdf\\hkdf.c", 196);
    return 0;
  }
  v6 = (void *)v3[4];
  if ( v6 == nullptr )
  {
    sub_100F7360(52, 102, 104, (int)"crypto\\kdf\\hkdf.c", 200);
    return 0;
  }
  switch ( *v3 )
  {
    case 0:
      return sub_10152110(v4, v3[2], v3[3], v6, v3[5], v3 + 6, v3[262], a2, *a3) != 0;
    case 1:
      if ( a2 != 0 )
      {
        return sub_10152300(v4, v3[2], v3[3], v6, v3[5], a2, a3) != 0;
      }
      else
      {
        *a3 = sub_101425F0(v4);
        return 1;
      }
    case 2:
      return sub_10152190(v4, v6, v3[5], v3 + 6, v3[262], a2, *a3) != 0;
    default:
      return 0;
  }
}
