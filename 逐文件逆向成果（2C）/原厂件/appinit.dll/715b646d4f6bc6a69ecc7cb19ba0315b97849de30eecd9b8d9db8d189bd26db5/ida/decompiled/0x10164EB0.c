int __cdecl sub_10164EB0(int a1)
{
  int (*v1)(void); // eax

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 24);
  if ( v1 != nullptr )
    return v1();
  sub_100F7360(16, 292, 66, (int)"crypto\\ec\\ec_lib.c", 422);
  return 0;
}
