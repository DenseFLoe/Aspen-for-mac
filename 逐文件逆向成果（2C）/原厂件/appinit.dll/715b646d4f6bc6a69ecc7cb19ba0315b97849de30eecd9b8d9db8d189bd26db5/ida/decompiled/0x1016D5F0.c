_UNKNOWN **sub_1016D5F0()
{
  _UNKNOWN **v1; // esi
  int v2; // eax
  _DWORD *v3; // edi

  if ( (sub_10148040(&dword_1053E3AC, (void (*)(void))sub_1016D7D0) ? dword_1053E3B4 : 0) == 0 )
    return nullptr;
  sub_10148030(dword_1053E3C0);
  v1 = (_UNKNOWN **)dword_1053E3C4;
  if ( dword_1053E3C4 == 0 )
  {
    v2 = sub_10199DA0();
    v3 = (_DWORD *)v2;
    if ( v2 != 0 && (v1 = (_UNKNOWN **)sub_100F5A70(v2)) != nullptr )
    {
      dword_1053E3B8 = (int)v3;
    }
    else
    {
      sub_10142760(v3);
      v1 = &off_1040C548;
    }
    dword_1053E3C4 = (int)v1;
  }
  sub_101480B0(dword_1053E3C0);
  return v1;
}
