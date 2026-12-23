int __stdcall sub_1025F460(void *Src)
{
  int v1; // esi
  int v2; // ecx

  sub_102611B0();
  v1 = dword_103D7520;
  sub_10261060();
  sub_102611B0();
  v2 = dword_10413774;
  if ( dword_10413774 == 0 )
    v2 = 1;
  dword_10413774 = v2;
  sub_10261060();
  if ( v1 != 0 )
    return v1;
  if ( sub_1026E040() == 202 )
    return 103;
  sub_1026DF20();
  return 102 - (sub_10260740(Src) != 0);
}
