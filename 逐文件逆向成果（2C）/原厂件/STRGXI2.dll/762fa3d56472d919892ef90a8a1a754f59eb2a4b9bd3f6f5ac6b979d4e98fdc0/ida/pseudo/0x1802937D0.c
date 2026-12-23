__int64 AreCommutedLicenses()
{
  _BYTE v1[4]; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+24h] [rbp-34h]
  unsigned int v3; // [rsp+28h] [rbp-30h]
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  unknown_libname_832(v1);
  if ( (unsigned __int8)sub_18030BEB0(v1) != 0 )
  {
    sub_180247F00((__int64)v4);
    if ( (unsigned __int8)sub_180306710(v1, v4) != 0 && sub_180258080(v4) != 0 )
      v2 = 1;
    sub_18030FD20(v1);
    sub_180249010((__int64)v4);
  }
  v3 = v2;
  sub_1802FEDF0(v1);
  return v3;
}
