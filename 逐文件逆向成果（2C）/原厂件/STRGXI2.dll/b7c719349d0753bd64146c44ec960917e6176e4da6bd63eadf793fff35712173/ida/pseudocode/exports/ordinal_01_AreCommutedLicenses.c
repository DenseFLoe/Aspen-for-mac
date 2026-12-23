/* AreCommutedLicenses @ 0x101CBF00 (RVA 0x1CBF00); AreCommutedLicenses; IDA Hex-Rays 9.5 */
int AreCommutedLicenses()
{
  _BYTE v1[12]; // [esp+0h] [ebp-18h] BYREF
  int v2; // [esp+Ch] [ebp-Ch]
  int v3; // [esp+10h] [ebp-8h]
  char v4; // [esp+17h] [ebp-1h] BYREF

  v3 = 0;
  unknown_libname_615(&v4);
  if ( (unsigned __int8)sub_1022E170(&v4) != 0 )
  {
    sub_1018EBF0(v1);
    if ( (unsigned __int8)sub_102291E0(v1) != 0 && sub_1019C050(v1) != 0 )
      v3 = 1;
    sub_102314F0(&v4);
    sub_1018FBC0(v1);
  }
  v2 = v3;
  unknown_libname_616(&v4);
  return v2;
}
