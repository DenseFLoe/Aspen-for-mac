void **__cdecl sub_10147B30(void *a1, int a2)
{
  void **v2; // eax
  void **v3; // esi

  v2 = (void **)sub_100F4840(0x14u);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  v2[4] = a1;
  if ( a2 > 0 && sub_10147E70(v2, a2, 1) == 0 )
  {
    sub_10147A00(v3);
    return nullptr;
  }
  return v3;
}
