int __cdecl sub_1004D7EB(int a1, int a2, int a3)
{
  int v3; // ecx

  v3 = -1;
  if ( (unsigned int)(a2 - 1) <= 0x13 && (unsigned int)(a3 - 1) <= 0xB )
  {
    if ( (unsigned int)(a3 - 3) > 1 || sub_1000FABC() == 2 )
      return (unsigned __int8)byte_102EE550[13 * a2 + a3];
    else
      return (unsigned __int8)byte_102EE550[273 * a1 + 13 * a2 + a3];
  }
  return v3;
}
