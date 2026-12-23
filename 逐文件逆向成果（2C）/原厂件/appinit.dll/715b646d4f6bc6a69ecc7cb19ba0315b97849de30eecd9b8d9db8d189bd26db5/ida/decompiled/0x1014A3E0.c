int __cdecl sub_1014A3E0(int a1)
{
  int v1; // eax
  int (*v2)(void); // eax

  if ( a1 != 0 && (v1 = *(_DWORD *)(a1 + 12)) != 0 && *(_DWORD *)(a1 + 16) != 0 )
  {
    v2 = *(int (**)(void))(*(_DWORD *)v1 + 180);
    if ( v2 != nullptr )
    {
      return v2();
    }
    else
    {
      sub_100F7360(16, 177, 66, (int)"crypto\\ec\\ec_key.c", 263);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 177, 67, (int)"crypto\\ec\\ec_key.c", 258);
    return 0;
  }
}
