int __cdecl sub_101B0CC0(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // eax

  if ( *a2 != 0 )
    sub_101B12D0(a3, *a2, a4);
  if ( (int)a2[1] > 0 )
    sub_10148E40(a3, (int)"%*sOnly User Certificates\n", a4, Default);
  if ( (int)a2[2] > 0 )
    sub_10148E40(a3, (int)"%*sOnly CA Certificates\n", a4, Default);
  if ( (int)a2[4] > 0 )
    sub_10148E40(a3, (int)"%*sIndirect CRL\n", a4, Default);
  v4 = a2[3];
  if ( v4 != 0 )
    sub_101B13E0(a3, "Only Some Reasons", v4, a4);
  if ( (int)a2[5] > 0 )
    sub_10148E40(a3, (int)"%*sOnly Attribute Certificates\n", a4, Default);
  if ( *a2 == 0 && (int)a2[1] <= 0 && (int)a2[2] <= 0 && (int)a2[4] <= 0 && a2[3] == 0 && (int)a2[5] <= 0 )
    sub_10148E40(a3, (int)"%*s<EMPTY>\n", a4, Default);
  return 1;
}
