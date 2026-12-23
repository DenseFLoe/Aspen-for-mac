int __cdecl sub_1014ACF0(int a1, int a2, int a3)
{
  int v4; // eax

  if ( *(_DWORD *)(a1 + 20) == 0 )
    *(_DWORD *)(a1 + 20) = sub_10153740();
  if ( *(_DWORD *)(a1 + 20) != 0 )
  {
    v4 = sub_10152FD0(a2, a3, *(_DWORD *)(a1 + 20));
    *(_DWORD *)(a1 + 20) = v4;
    if ( v4 != 0 )
    {
      return 1;
    }
    else
    {
      sub_100F7360(16, 259, 3, (int)"crypto\\ec\\ec_key.c", 585);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 259, 65, (int)"crypto\\ec\\ec_key.c", 580);
    return 0;
  }
}
