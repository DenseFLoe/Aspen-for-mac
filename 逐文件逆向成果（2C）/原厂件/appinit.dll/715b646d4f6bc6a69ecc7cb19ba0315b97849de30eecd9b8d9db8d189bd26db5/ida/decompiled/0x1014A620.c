void *__cdecl sub_1014A620(_DWORD *a1)
{
  int v1; // eax
  void *v2; // esi

  v1 = sub_101663A0(a1[1]);
  v2 = (void *)v1;
  if ( v1 == 0 )
    return nullptr;
  if ( sub_1014A460(v1, a1) == 0 )
  {
    sub_1014A660(v2);
    return nullptr;
  }
  return v2;
}
