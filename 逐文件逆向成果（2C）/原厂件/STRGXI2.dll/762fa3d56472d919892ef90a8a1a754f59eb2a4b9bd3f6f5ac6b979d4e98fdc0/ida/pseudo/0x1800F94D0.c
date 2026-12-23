__int64 __fastcall sub_1800F94D0(__int64 a1, __int64 a2)
{
  _BYTE v5[112]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v6[112]; // [rsp+90h] [rbp-F8h] BYREF
  char v7[112]; // [rsp+100h] [rbp-88h] BYREF

  if ( a1 == 0 || a2 == 0 )
    return 805;
  sub_1800EBD40(v6, 100);
  sub_1800EC8D0(v5, 100);
  sub_1800EBF00(v7, 100);
  sub_1800DD260();
  if ( qword_1805330C0 != nullptr )
    qword_1805330C0(a2, v6);
  sub_1800DD260();
  if ( qword_1805330C0 != nullptr )
    qword_1805330C0(a2, v5);
  sub_1800DD260();
  if ( qword_1805330C0 != nullptr )
    qword_1805330C0(a2, v7);
  sub_1800DD260();
  if ( qword_1805330B8 != nullptr )
    qword_1805330B8(a2);
  sub_1800DD260();
  if ( qword_1805330C0 != nullptr )
    qword_1805330C0(0xFFFFFFFF80000000uLL, a1);
  return 0;
}
