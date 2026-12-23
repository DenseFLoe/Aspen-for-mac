void sub_10153DE0()
{
  _DWORD *v0; // esi
  void (**v1)(void); // esi
  void (**v2)(void); // eax
  int v3; // [esp+0h] [ebp-4h] BYREF

  if ( dword_1053E104 != 0 && dword_1053E0F4 == 0 )
  {
    dword_1053E0F4 = 1;
    v0 = sub_10147F70((DWORD *)&dword_1040C370);
    sub_10148090((DWORD *)&dword_1040C370, nullptr);
    if ( v0 != nullptr )
    {
      if ( *v0 != 0 )
        sub_101844A0();
      if ( v0[1] != 0 )
        sub_100F77D0();
      if ( v0[2] != 0 )
        sub_10182BB0();
      sub_100F4610(v0);
    }
    v1 = (void (**)(void))dword_1053E0F8;
    if ( dword_1053E0F8 != nullptr )
    {
      do
      {
        (*v1)();
        v2 = v1;
        v1 = (void (**)(void))v1[1];
        sub_100F4610(v2);
      }
      while ( v1 != nullptr );
    }
    dword_1053E0F8 = nullptr;
    sub_10147FC0(dword_1053E0FC);
    dword_1053E0FC = nullptr;
    if ( dword_1053E0EC != 0 )
      nullsub_1();
    if ( dword_1053E0C0 != 0 )
      sub_10184480();
    if ( dword_1053E120 != 0 )
      sub_100F7820();
    v3 = dword_1040C370;
    dword_1040C370 = -1;
    sub_10147F40((DWORD *)&v3);
    sub_1016D7E0();
    sub_10182C60();
    sub_10184030();
    sub_1015C360();
    sub_101855F0();
    sub_10155350();
    sub_10148BC0();
    sub_10143950();
    sub_10143740();
    sub_100F7720();
    sub_101F47F0();
    dword_1053E104 = 0;
  }
}
