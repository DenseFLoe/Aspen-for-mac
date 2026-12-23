int __cdecl sub_10164D80(int a1)
{
  int (*v1)(void); // eax

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 32);
  if ( v1 != nullptr )
    return v1();
  sub_100F7360(16, 173, 66, (int)"crypto\\ec\\ec_lib.c", 469);
  return 0;
}
