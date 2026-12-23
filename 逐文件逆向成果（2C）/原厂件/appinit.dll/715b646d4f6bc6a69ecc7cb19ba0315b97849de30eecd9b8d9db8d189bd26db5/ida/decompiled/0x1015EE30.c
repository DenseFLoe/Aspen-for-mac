char *__cdecl sub_1015EE30(int a1)
{
  int v1; // eax
  char *v2; // esi

  v1 = sub_1014AEB0();
  v2 = (char *)v1;
  if ( v1 == 0 )
    return nullptr;
  if ( sub_1015F9B0(v1, a1, -1) == 0 )
  {
    sub_1014AE00(v2);
    return nullptr;
  }
  return v2;
}
