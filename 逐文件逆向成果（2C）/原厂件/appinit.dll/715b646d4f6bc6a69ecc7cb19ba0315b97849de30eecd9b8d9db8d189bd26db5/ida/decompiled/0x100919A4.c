int sub_100919A4()
{
  char *v0; // esi
  int v2; // esi

  sub_10093408(0);
  if ( sub_1000FABC() == 2 )
  {
    dword_10539D7C = 0;
    v2 = sub_100B4FAC(&byte_1053A070);
    sub_100149D8(2, off_1040A908[0], 725, "CPD cleanup device returned with code %d ", v2);
    return sub_100B4FBD(v2);
  }
  else
  {
    v0 = (char *)&unk_10524B30;
    do
    {
      memset(v0, 0, 0x40u);
      v0 += 64;
    }
    while ( (int)v0 < (int)byte_10525130 );
    return 0;
  }
}
