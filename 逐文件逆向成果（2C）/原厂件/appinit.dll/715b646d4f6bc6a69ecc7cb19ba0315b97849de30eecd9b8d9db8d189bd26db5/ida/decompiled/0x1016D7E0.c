void sub_1016D7E0()
{
  void (*v0)(void); // eax

  if ( dword_1053E3B0 != 0 )
  {
    if ( dword_1053E3C4 != 0 )
    {
      v0 = *(void (**)(void))(dword_1053E3C4 + 8);
      if ( v0 != nullptr )
        v0();
    }
    sub_1016D6E0(0);
    nullsub_1();
    sub_10147FC0(dword_1053E3BC);
    dword_1053E3BC = nullptr;
    sub_10147FC0(dword_1053E3C0);
    dword_1053E3C0 = nullptr;
    sub_10147FC0(dword_1053E3C8);
    dword_1053E3C8 = nullptr;
    dword_1053E3B0 = 0;
  }
}
