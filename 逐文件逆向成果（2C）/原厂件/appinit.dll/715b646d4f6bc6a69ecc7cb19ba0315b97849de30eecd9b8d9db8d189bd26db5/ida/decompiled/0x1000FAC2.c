int sub_1000FAC2()
{
  char Destination[12]; // [esp+0h] [ebp-18h] BYREF
  char v2[4]; // [esp+Ch] [ebp-Ch] BYREF
  char v3[4]; // [esp+10h] [ebp-8h] BYREF
  char v4[4]; // [esp+14h] [ebp-4h] BYREF

  *(_DWORD *)v2 = 0;
  *(_DWORD *)v3 = 0;
  *(_DWORD *)v4 = 0;
  memset(Destination, 0, 0xAu);
  strncpy(Destination, "9.6.2.1501", 9u);
  if ( Destination[1] != 46 || Destination[3] != 46 )
    return 0;
  sub_1021FEA0(Destination, (int)"%1d", (char)v4);
  sub_1021FEA0(&Destination[2], (int)"%1d", (char)v3);
  sub_1021FEA0(&Destination[4], (int)"%1d", (char)v2);
  return *(_DWORD *)v2 + 10 * (*(_DWORD *)v3 + 10 * *(_DWORD *)v4);
}
