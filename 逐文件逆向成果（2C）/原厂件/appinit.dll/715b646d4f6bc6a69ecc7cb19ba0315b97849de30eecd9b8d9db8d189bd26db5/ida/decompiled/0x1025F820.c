int sub_1025F820()
{
  int v0; // esi
  int v1; // ecx

  sub_102611B0();
  v0 = dword_103D7520;
  sub_10261060();
  sub_102611B0();
  v1 = dword_10413774;
  if ( dword_10413774 == 0 )
    v1 = 1;
  dword_10413774 = v1;
  sub_10261060();
  if ( v0 != 0 )
    return v0;
  if ( sub_10260480() == 0 )
    return 104;
  if ( sub_1026E040() == 202 )
    return 103;
  if ( sub_1026E060() != 2 )
    return 104;
  if ( dword_10413770 != 0 )
    sub_102614A0();
  else
    sub_1025F8B0();
  return 100;
}
