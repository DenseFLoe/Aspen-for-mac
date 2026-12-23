int __cdecl sub_10233720(__int64 a1)
{
  DWORD cbData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( byte_10412E70 == 0 )
    return -1;
  if ( (~a1 & *(_QWORD *)&qword_103D7478) == 0 )
    return (~HIDWORD(a1) & *(&qword_103D7478 + 1) | ~(_DWORD)a1 & qword_103D7478) + 10;
  cbData[0] = 0;
  cbData[1] = 0;
  if ( (unsigned __int8)sub_102428A0((DWORD)cbData) == 0 )
    *(_QWORD *)&qword_103D7478 &= ~a1;
  return 0;
}
