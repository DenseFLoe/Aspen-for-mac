int __cdecl sub_1003D0C7(int a1, int a2, void *a3, int *a4)
{
  int v4; // ecx
  char Destination[104]; // [esp+8h] [ebp-68h] BYREF

  if ( a3 != nullptr && a4 != nullptr )
  {
    *a4 = 0;
    if ( sub_1003D78D(a1, a4) == 0 )
    {
      v4 = *a4;
      if ( *a4 >= 0 && v4 < 7 )
      {
        sub_100029F6(Destination, (const char *)*(&dword_105134A8 + a1) + 17 * v4 + 11252, 101);
LABEL_10:
        sub_100029F6(a3, Destination, 32);
        return 0;
      }
      if ( v4 - 7 >= 0 && *((_DWORD *)*(&dword_105134A8 + a1) + v4 + 2836) != 0 )
      {
        strcpy(Destination, *((const char **)*(&dword_105134A8 + a1) + v4 + 2836));
        goto LABEL_10;
      }
    }
  }
  return 1;
}
