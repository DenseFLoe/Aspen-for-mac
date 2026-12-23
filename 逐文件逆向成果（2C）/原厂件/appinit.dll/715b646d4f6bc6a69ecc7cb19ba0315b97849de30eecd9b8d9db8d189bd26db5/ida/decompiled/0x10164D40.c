int __cdecl sub_10164D40(int a1)
{
  int (*v1)(void); // eax

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 28);
  if ( v1 != nullptr )
    return v1();
  sub_100F7360(16, 291, 66, (int)"crypto\\ec\\ec_lib.c", 432);
  return 0;
}
