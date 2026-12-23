int __cdecl sub_1014A700(_DWORD *a1)
{
  int (*v1)(void); // eax

  if ( a1 != nullptr && a1[3] != 0 )
  {
    v1 = *(int (**)(void))(*a1 + 32);
    if ( v1 != nullptr )
    {
      return v1();
    }
    else
    {
      sub_100F7360(16, 179, 152, (int)"crypto\\ec\\ec_key.c", 189);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 179, 67, (int)"crypto\\ec\\ec_key.c", 184);
    return 0;
  }
}
