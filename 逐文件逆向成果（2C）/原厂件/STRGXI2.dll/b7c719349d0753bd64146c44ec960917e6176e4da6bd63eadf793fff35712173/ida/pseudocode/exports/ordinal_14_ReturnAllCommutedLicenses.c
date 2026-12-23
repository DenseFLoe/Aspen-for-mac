/* ReturnAllCommutedLicenses @ 0x101CBEB0 (RVA 0x1CBEB0); ReturnAllCommutedLicenses; IDA Hex-Rays 9.5 */
int ReturnAllCommutedLicenses()
{
  int v1; // [esp+4h] [ebp-8h]
  char v2; // [esp+Bh] [ebp-1h] BYREF

  v1 = 0;
  unknown_libname_615(&v2);
  if ( (unsigned __int8)sub_1022E170(&v2) != 0 )
    v1 = (char)sub_10231510();
  unknown_libname_616(&v2);
  return v1;
}
