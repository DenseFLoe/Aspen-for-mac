int sub_10267B10()
{
  int v1; // edi
  int v2; // edi
  int v3; // edi

  if ( (unsigned __int16)sub_10283080() == 0 )
  {
    sub_10261180();
    sub_102831E0();
    sub_10261040();
    sub_10283080();
  }
  if ( dword_104D39F0 != 0 )
    return dword_104D39F0 + sub_10267160() + 2;
  v1 = sub_102645F0();
  v2 = sub_10263DC0() + v1;
  v3 = sub_102667D0() + v2;
  dword_104D39F0 = sub_10266F00() + v3;
  return dword_104D39F0 + 2 + sub_10267160();
}
