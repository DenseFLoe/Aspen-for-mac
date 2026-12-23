// Hidden C++ exception states: #wind=1
void __fastcall sub_180261100(__int64 a1)
{
  *(_QWORD *)a1 = &TokenLicense::`vftable';
  if ( *(_QWORD *)(a1 + 288) != 0 )
  {
    sub_18031FF70(*(_QWORD *)(a1 + 288), *(unsigned int *)(a1 + 276));
    if ( *(_QWORD *)(a1 + 288) != 0 )
      sub_180276870(*(_QWORD *)(a1 + 288), 1);
    *(_QWORD *)(a1 + 288) = 0;
  }
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  sub_1802609D0(a1);
}
