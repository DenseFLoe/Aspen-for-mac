void *__cdecl sub_10252990(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  int v3; // esi
  void *v4; // eax
  void *v5; // edi

  HIDWORD(v1) = HIDWORD(a1);
  v2 = a1;
  v3 = a1 <= 0;
  if ( a1 != 0 )
  {
    do
    {
      v1 = __SPAIR64__(HIDWORD(v1), v2) / 10;
      v2 = v1;
      ++v3;
    }
    while ( v1 != 0 );
  }
  v4 = malloc(2 * v3 + 2);
  v5 = v4;
  if ( v4 != nullptr )
    sub_102457B0((int)v4, v3 + 1, (int)L"%d", a1);
  return v5;
}
