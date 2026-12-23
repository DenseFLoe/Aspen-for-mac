int __cdecl sub_100F6270(int a1, int a2, const char *a3)
{
  unsigned int v3; // eax

  v3 = strlen(a3);
  if ( v3 <= 0x7FFFFFFF )
    return (*(int (__cdecl **)(int, int, unsigned int, const char *))(*(_DWORD *)a1 + 100))(a1, a2, v3, a3);
  else
    return -1;
}
