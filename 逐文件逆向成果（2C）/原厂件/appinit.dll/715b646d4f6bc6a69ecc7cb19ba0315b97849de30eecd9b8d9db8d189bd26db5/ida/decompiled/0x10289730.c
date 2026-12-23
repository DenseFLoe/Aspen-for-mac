int sub_10289730()
{
  int result; // eax
  HMODULE v1; // eax
  _DWORD v2[4]; // [esp+0h] [ebp-28h] BYREF
  __int16 v3; // [esp+10h] [ebp-18h]
  char v4; // [esp+12h] [ebp-16h]
  CHAR LibFileName[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+18h] [ebp-10h]
  int v7; // [esp+1Ch] [ebp-Ch]
  int v8; // [esp+20h] [ebp-8h]

  result = dword_104E6708;
  v2[0] = 458824610;
  v2[1] = 88509520;
  v2[2] = 1073582774;
  v2[3] = -771909551;
  v3 = 921;
  v4 = 0x80;
  if ( dword_104E6708 == 0 )
  {
    v1 = (HMODULE)dword_104E4E40;
    if ( dword_104E4E40 == 0 )
    {
      *(_DWORD *)LibFileName = -1973761564;
      v6 = 591801680;
      v7 = 2021959094;
      v8 = 2027487965;
      v1 = sub_1027A4E0(LibFileName);
      dword_104E4E40 = (int)v1;
    }
    result = sub_102701E0(&dword_104E6708, (const char *)v2, (int)v1);
    if ( result != 0 )
      return dword_104E6708;
  }
  return result;
}
