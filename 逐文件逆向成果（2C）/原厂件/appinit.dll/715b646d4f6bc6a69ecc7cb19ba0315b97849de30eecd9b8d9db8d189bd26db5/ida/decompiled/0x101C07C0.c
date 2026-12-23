int __cdecl sub_101C07C0(_DWORD *a1, int a2, int a3, int a4)
{
  void *v4; // ecx

  qmemcpy(a1, (const void *)a2, 152);
  if ( a3 != 0 )
    a1[2] = a3;
  if ( a4 != 0 )
    a1[3] = a4;
  if ( *(_DWORD *)(a2 + 64) != 0 )
  {
    v4 = sub_100F45E0(16 * *(_DWORD *)(a2 + 24));
    a1[16] = v4;
    if ( v4 == nullptr )
    {
      sub_100F7360(15, 121, 65, (int)"crypto\\modes\\ocb128.c", 206);
      return 0;
    }
    memmove(v4, *(const void **)(a2 + 64), 16 * (*(_DWORD *)(a2 + 20) + 1));
  }
  return 1;
}
