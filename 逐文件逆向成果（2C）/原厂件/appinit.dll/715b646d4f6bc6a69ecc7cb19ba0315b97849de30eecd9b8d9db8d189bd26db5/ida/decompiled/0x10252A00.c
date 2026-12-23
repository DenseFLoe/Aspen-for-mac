void *__cdecl sub_10252A00(int a1)
{
  int v1; // ecx
  int i; // ebx
  void *v3; // eax
  void *v4; // esi

  v1 = a1;
  for ( i = a1 <= 0; v1 != 0; v1 /= 10 )
    ++i;
  v3 = malloc(2 * i + 2);
  v4 = v3;
  if ( v3 != nullptr )
    sub_102457B0((int)v3, i + 1, (int)L"%d", a1);
  return v4;
}
