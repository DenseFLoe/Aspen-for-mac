void *__cdecl sub_10252AE0(int a1)
{
  unsigned int v1; // edx
  int i; // esi
  void *v3; // eax
  void *v4; // edi

  v1 = a1;
  for ( i = 0; v1 != 0; v1 /= 0xAu )
    ++i;
  v3 = malloc(2 * i + 2);
  v4 = v3;
  if ( v3 != nullptr )
    sub_102457B0((int)v3, i + 1, (int)L"%u", a1);
  return v4;
}
