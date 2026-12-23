int __cdecl sub_1021BD90(char **a1, _DWORD *a2)
{
  int v3; // [esp+0h] [ebp-8h]
  char *v4; // [esp+4h] [ebp-4h]

  v4 = *a1;
  v3 = 0;
  *a2 = 0;
  while ( isdigit(*v4) != 0 )
  {
    v3 = 10 * v3 + *v4++ - 48;
    ++*a2;
  }
  *a1 = v4;
  return v3;
}
