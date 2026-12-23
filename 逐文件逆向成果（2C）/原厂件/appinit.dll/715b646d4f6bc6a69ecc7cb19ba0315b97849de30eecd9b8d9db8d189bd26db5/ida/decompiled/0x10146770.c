void *__cdecl sub_10146770(void *Src, size_t Size, void *a3)
{
  void *v3; // esi
  int v5[54]; // [esp+4h] [ebp-D8h] BYREF

  v3 = &unk_1053E050;
  if ( a3 != nullptr )
    v3 = a3;
  sub_10147010(v5);
  sub_101470C0((int)v5, Src, Size);
  sub_101467E0(v3, v5);
  sub_10141B90(v5, 0xD8u);
  return v3;
}
