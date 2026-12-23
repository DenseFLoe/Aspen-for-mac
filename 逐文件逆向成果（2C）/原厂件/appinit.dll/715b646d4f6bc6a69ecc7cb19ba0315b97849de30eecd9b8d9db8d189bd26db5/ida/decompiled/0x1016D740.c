int sub_1016D740()
{
  dword_1053E3BC = sub_10147FF0();
  if ( dword_1053E3BC == nullptr )
    return 0;
  dword_1053E3C0 = sub_10147FF0();
  if ( dword_1053E3C0 == nullptr )
  {
LABEL_7:
    sub_10147FC0(dword_1053E3BC);
    dword_1053E3BC = nullptr;
    return 0;
  }
  dword_1053E3C8 = sub_10147FF0();
  if ( dword_1053E3C8 == nullptr )
  {
LABEL_6:
    sub_10147FC0(dword_1053E3C0);
    dword_1053E3C0 = nullptr;
    goto LABEL_7;
  }
  if ( sub_1014E1E0() == 0 )
  {
    sub_10147FC0(dword_1053E3C8);
    dword_1053E3C8 = nullptr;
    goto LABEL_6;
  }
  dword_1053E3B0 = 1;
  return 1;
}
