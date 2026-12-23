int __stdcall sub_1025F7E0(int a1)
{
  int v1; // eax

  sub_102611B0();
  v1 = dword_10413774;
  if ( dword_10413774 == 0 )
    v1 = 1;
  dword_10413774 = v1;
  sub_10261060();
  return (sub_1026E130(a1) != 1) + 3000;
}
