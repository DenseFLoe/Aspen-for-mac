int *__cdecl sub_10164C20(_DWORD *a1)
{
  int *v2; // eax
  int *v3; // esi

  if ( a1 == nullptr )
    return nullptr;
  v2 = (int *)sub_10164DC0(*a1);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  if ( sub_10164A20(v2, (int)a1) == 0 )
  {
    sub_10164C60(v3);
    return nullptr;
  }
  return v3;
}
