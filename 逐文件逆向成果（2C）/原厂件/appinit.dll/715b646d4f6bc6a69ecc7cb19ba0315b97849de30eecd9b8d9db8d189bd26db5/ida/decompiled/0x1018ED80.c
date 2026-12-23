int __cdecl sub_1018ED80(_DWORD *a1, int a2, int a3)
{
  int v3; // eax
  int v5; // eax

  v3 = sub_10142F80(a1[4]);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      sub_100F7360(33, 104, 110, (int)"crypto\\pkcs7\\pk7_lib.c", 57);
      return 0;
    }
    if ( v3 == 22 )
    {
      v5 = a1[5];
      if ( v5 != 0 && *(_DWORD *)(*(_DWORD *)(v5 + 20) + 20) != 0 )
      {
        a1[3] = 0;
        return 0;
      }
      else
      {
        a1[3] = 1;
        return 1;
      }
    }
    sub_100F7360(33, 104, 104, (int)"crypto\\pkcs7\\pk7_lib.c", 51);
    return 0;
  }
  if ( v3 != 22 )
  {
    sub_100F7360(33, 104, 104, (int)"crypto\\pkcs7\\pk7_lib.c", 37);
    return 0;
  }
  a1[3] = a3;
  if ( a3 != 0 && sub_10142F80(*(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 16)) == 21 )
  {
    sub_10157180(*(void **)(*(_DWORD *)(a1[5] + 20) + 20));
    *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 20) = 0;
  }
  return a3;
}
