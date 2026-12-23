__int64 ReturnAllCommutedLicenses()
{
  _BYTE v1[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v2; // [rsp+24h] [rbp-14h]
  unsigned int v3; // [rsp+28h] [rbp-10h]

  v2 = 0;
  unknown_libname_832(v1);
  if ( (unsigned __int8)sub_18030BEB0(v1) != 0 )
    v2 = (char)sub_18030FD40(v1);
  v3 = v2;
  sub_1802FEDF0(v1);
  return v3;
}
