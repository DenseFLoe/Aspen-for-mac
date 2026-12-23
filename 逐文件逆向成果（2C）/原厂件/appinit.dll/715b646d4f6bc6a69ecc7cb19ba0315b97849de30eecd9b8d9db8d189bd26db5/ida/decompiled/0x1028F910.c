BOOL sub_1028F910()
{
  if ( dword_104E6844 == 0 )
  {
    dword_104E6844 = sub_102706D0();
    if ( dword_104E6844 == 0 )
      return false;
  }
  if ( dword_104E6848 == 0 )
  {
    dword_104E6848 = sub_10270C30();
    if ( dword_104E6848 == 0 )
      return false;
  }
  if ( dword_104E684C == 0 )
  {
    dword_104E684C = sub_10270890();
    if ( dword_104E684C == 0 )
      return false;
  }
  if ( dword_104E6850 == 0 )
  {
    dword_104E6850 = sub_10270510();
    if ( dword_104E6850 == 0 )
      return false;
  }
  if ( dword_104E6854 == 0 )
  {
    dword_104E6854 = sub_10270A60();
    if ( dword_104E6854 == 0 )
      return false;
  }
  if ( dword_104E6858 == 0 )
  {
    dword_104E6858 = sub_10277920();
    if ( dword_104E6858 == 0 )
      return false;
  }
  if ( dword_104E685C != 0 )
    return true;
  dword_104E685C = sub_10277AE0();
  return dword_104E685C != 0;
}
