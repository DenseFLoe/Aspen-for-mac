__int64 __fastcall sub_1801DFF00(__int64 a1, signed int a2)
{
  unsigned int v2; // edi
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp-98h] BYREF
  char v8[112]; // [rsp+40h] [rbp-88h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a1 == 0 || a2 < 0 )
    return 805;
  if ( a2 == 0 )
    return 0;
  sub_1801D7B10(v8, 100);
  sub_1801C7720();
  if ( qword_180559E88 == nullptr )
  {
    qword_180559D90(50);
    return 898;
  }
  if ( (unsigned int)qword_180559E88(&v7, 0, v8, 1, -268435456) != 1 || v7 == 0 )
    return 898;
  v6 = sub_1801C8A60(v7, a2, a1);
  sub_1801C8A10(v7, 0);
  if ( v6 != 1 )
    return 898;
  return v2;
}
