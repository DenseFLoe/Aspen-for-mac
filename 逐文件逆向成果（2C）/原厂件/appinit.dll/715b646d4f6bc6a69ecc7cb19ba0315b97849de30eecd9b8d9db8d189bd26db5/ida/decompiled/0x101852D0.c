void *sub_101852D0()
{
  _DWORD *v0; // eax
  void *v1; // esi

  v0 = sub_1015C030();
  v1 = v0;
  if ( v0 != nullptr )
  {
    if ( sub_1015C170(v0, (int)off_1040C568[0]) != 0
      && sub_1015C1D0((int)v1, (int)off_1040C56C) != 0
      && sub_1015C1B0((int)v1, (int)sub_101F47F0) != 0
      && sub_1015C130((int)v1, (int)sub_101F47F0) != 0
      && sub_1015C0E0((int)v1, (int)sub_10184BB0) != 0
      && sub_1015C150((int)v1, 4) != 0
      && sub_1015C0C0((int)v1, (int)&unk_103919F0) != 0 )
    {
      return v1;
    }
    sub_1015BFB0(v1);
  }
  return nullptr;
}
