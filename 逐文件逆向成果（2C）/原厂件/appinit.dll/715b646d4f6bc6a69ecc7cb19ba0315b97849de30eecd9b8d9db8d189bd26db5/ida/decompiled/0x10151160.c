int __cdecl sub_10151160(int a1, void *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  int v5; // edx

  v3 = *(_DWORD **)(a1 + 20);
  if ( *v3 != 0 )
  {
    v5 = v3[2];
    if ( v5 != 0 )
    {
      return sub_1017F8C0(*v3, v3[1], v5, v3[3], v3[4], v3[5], v3[6], v3[7], v3[8], v3[9], v3[10], v3[11], a2, *a3);
    }
    else
    {
      sub_100F7360(52, 109, 111, (int)"crypto\\kdf\\scrypt.c", 227);
      return 0;
    }
  }
  else
  {
    sub_100F7360(52, 109, 110, (int)"crypto\\kdf\\scrypt.c", 222);
    return 0;
  }
}
