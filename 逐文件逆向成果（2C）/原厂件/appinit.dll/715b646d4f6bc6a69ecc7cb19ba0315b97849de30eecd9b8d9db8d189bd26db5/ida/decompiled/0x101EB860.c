void *__cdecl sub_101EB860(_DWORD *a1, int a2, int a3)
{
  void *v3; // esi

  v3 = (void *)sub_101ED740(a1, a2, a3);
  if ( sub_101EB8A0(v3, 3) == 1 )
    return v3;
  sub_101ED500(v3);
  *a1 = 0;
  return nullptr;
}
