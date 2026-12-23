int sub_1016D5C0()
{
  int (*v0)(void); // eax

  v0 = *(int (**)(void))(sub_1016D5F0() + 4);
  if ( v0 != nullptr )
    return v0();
  sub_100F7360(36, 100, 101, (int)"crypto\\rand\\rand_lib.c", 837);
  return -1;
}
