__int64 __fastcall sub_1801E3990(__int64 a1, __int64 a2)
{
  _BYTE v5[112]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v6[112]; // [rsp+90h] [rbp-F8h] BYREF
  char v7[112]; // [rsp+100h] [rbp-88h] BYREF

  if ( a1 == 0 || a2 == 0 )
    return 805;
  sub_1801D6200(v6, 100);
  sub_1801D6D90(v5, 100);
  sub_1801D63C0(v7, 100);
  sub_1801C7720();
  if ( qword_180559E48 != nullptr )
    qword_180559E48(a2, v6);
  sub_1801C7720();
  if ( qword_180559E48 != nullptr )
    qword_180559E48(a2, v5);
  sub_1801C7720();
  if ( qword_180559E48 != nullptr )
    qword_180559E48(a2, v7);
  sub_1801C7720();
  if ( qword_180559E40 != nullptr )
    qword_180559E40(a2);
  sub_1801C7720();
  if ( qword_180559E48 != nullptr )
    qword_180559E48(0xFFFFFFFF80000000uLL, a1);
  return 0;
}
