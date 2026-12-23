int sub_102907A0()
{
  int result; // eax
  int v1; // eax
  int v2; // esi

  dword_104E6840 = 0;
  if ( !sub_1028F910() )
    return -2;
  result = dword_104E6844(0, 0);
  switch ( result )
  {
    case 0:
      dword_104E6840 = 1;
      v1 = dword_104E684C(0, -1, 0, 0, 0, 3, 0, 0, 0);
      v2 = v1;
      if ( v1 != 0 && v1 != -2147417831 )
      {
        dword_104E6840 = 0;
        dword_104E6848();
        return v2;
      }
      return 1;
    case 1:
      dword_104E6840 = 1;
      return 1;
    case -2147417850:
      return 1;
    default:
      return result;
  }
}
