// Hidden C++ exception states: #wind=1
void __fastcall sub_180260E30(_QWORD *a1)
{
  *a1 = &StandardLicense::`vftable';
  if ( a1[34] != 0 )
  {
    sub_18031FF70(a1[34], 1);
    if ( a1[34] != 0 )
      sub_180276870(a1[34], 1);
    a1[34] = 0;
  }
  sub_1802609D0((__int64)a1);
}
