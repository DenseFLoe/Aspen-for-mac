__int64 __fastcall sub_18007CDC0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6)
{
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( a5 == 0 || a6 - 2 > 4 )
    return 805;
  v7[0] = a1;
  v7[1] = a2;
  v7[2] = a3;
  v7[3] = a4;
  return sub_1800D1670(v7, 32, a5, a6);
}
