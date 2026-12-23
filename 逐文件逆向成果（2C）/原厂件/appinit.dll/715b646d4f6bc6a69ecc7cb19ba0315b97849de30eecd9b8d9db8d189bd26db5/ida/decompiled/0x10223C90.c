int sub_10223C90()
{
  unsigned int v1; // [esp+Ch] [ebp-410h]
  int v2; // [esp+10h] [ebp-40Ch]
  char v3; // [esp+17h] [ebp-405h] BYREF
  CHAR ReturnedString[1024]; // [esp+18h] [ebp-404h] BYREF

  v2 = 1;
  if ( sub_1021D420(&dword_103D72E0) == 0 )
  {
    ReturnedString[0] = 0;
    if ( sub_10223990("GreenKey", "WaitStates", ReturnedString) != 0 )
    {
      v1 = unknown_libname_126(ReturnedString);
      if ( v1 < 0x64 )
        dword_103D72E0 = v1;
    }
  }
  if ( dword_103D72E4 != -1 )
    return 0;
  for ( dword_103D72E4 = 1; dword_103D72E4 <= 4; ++dword_103D72E4 )
  {
    v2 = sub_10224AC0(&v3);
    if ( v2 == 0 && v3 != 0 )
      break;
  }
  if ( dword_103D72E4 <= 4 )
    return 0;
  dword_103D72E4 = -1;
  return v2;
}
