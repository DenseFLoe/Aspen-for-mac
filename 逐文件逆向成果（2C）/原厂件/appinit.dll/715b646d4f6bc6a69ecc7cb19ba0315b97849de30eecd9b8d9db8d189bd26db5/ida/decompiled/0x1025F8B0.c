int sub_1025F8B0()
{
  int v0; // esi
  int v1; // eax
  int v2; // eax
  int result; // eax

  sub_102611B0();
  v0 = dword_103D7520;
  sub_10261060();
  if ( v0 != 0 )
  {
    sub_102611B0();
    v1 = dword_10413774;
    if ( dword_10413774 == 0 )
      v1 = 1;
    dword_10413774 = v1;
    sub_10261060();
  }
  else if ( sub_1026E060() == 5 )
  {
    sub_102611B0();
    dword_103D7520 = 10;
    sub_10261060();
    v0 = 10;
  }
  sub_102611B0();
  v2 = dword_10413774;
  if ( dword_10413774 == 0 )
    v2 = 1;
  dword_10413774 = v2;
  result = sub_10261060();
  if ( v0 != 10 )
  {
    sub_1026E0D0();
    return sub_1026D0E0();
  }
  return result;
}
