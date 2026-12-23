int sub_100F76B0()
{
  if ( sub_10153F40(0, 0, 0) == 0 )
    return 0;
  dword_1053CAD4 = (LPCRITICAL_SECTION)sub_10147FF0();
  if ( dword_1053CAD4 == nullptr )
    return 0;
  dword_1053CAC4 = (void *)sub_10154840(sub_100F78B0, sub_100F7890);
  if ( dword_1053CAC4 == nullptr )
  {
    sub_10147FC0(dword_1053CAD4);
    dword_1053CAD4 = nullptr;
    return 0;
  }
  return 1;
}
