int __cdecl sub_101512A0(int a1, int a2, char *a3)
{
  unsigned int v4[2]; // [esp+0h] [ebp-8h] BYREF

  if ( sub_101511E0(a3, v4) != 0 )
    return sub_10150DC0(a1, a2, 0, v4);
  sub_100F7360(52, 105, 108, (int)"crypto\\kdf\\scrypt.c", 173);
  return 0;
}
