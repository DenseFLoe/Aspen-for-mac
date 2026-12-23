int __cdecl sub_1006F9CC(int a1, char a2, int a3)
{
  char *v4; // [esp+0h] [ebp-8h] BYREF
  char v5; // [esp+7h] [ebp-1h] BYREF
  char vars0; // [esp+8h] [ebp+0h] BYREF

  v4 = &v5;
  (*(void (__cdecl **)(int, char *, int, char **, char *))(a1 + 56))(a1, &a2, a3, &v4, &vars0);
  if ( v4 == &v5 )
    return -1;
  else
    return v5;
}
