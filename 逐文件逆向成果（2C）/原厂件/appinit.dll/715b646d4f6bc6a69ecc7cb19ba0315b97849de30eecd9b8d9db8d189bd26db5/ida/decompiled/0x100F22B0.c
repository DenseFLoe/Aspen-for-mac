bool __stdcall sub_100F22B0(unsigned __int16 a1, __int16 *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  CHAR FileName[16]; // [esp+4h] [ebp-48h] BYREF
  CHAR AppName[16]; // [esp+14h] [ebp-38h] BYREF
  CHAR KeyName[16]; // [esp+24h] [ebp-28h] BYREF
  CHAR ReturnedString[20]; // [esp+34h] [ebp-18h] BYREF

  *a2 = 0;
  if ( a1 > 4u )
    return false;
  if ( (unsigned int)(unsigned __int16)sub_10097520("SYSTEM.INI") + 1 <= 0x10 )
    strcpy(FileName, "SYSTEM.INI");
  if ( (unsigned int)(unsigned __int16)sub_10097520("Sentinel") + 1 <= 0x10 )
    strcpy(AppName, "Sentinel");
  if ( (unsigned int)(unsigned __int16)sub_10097520("port") + 2 <= 0x10 )
    strcpy(KeyName, "port");
  v3 = (unsigned __int16)sub_10097520(KeyName);
  if ( v3 < 0x10u )
    KeyName[v3] = a1 + 49;
  if ( GetPrivateProfileStringA(AppName, KeyName, Default, ReturnedString, 0x14u, FileName) != 0 )
  {
    v4 = sub_100F20C0(ReturnedString, 44);
    if ( v4 < 0x10u
      && (ReturnedString[v4 + 1] & 0xDF) == 0x54
      && ReturnedString[v4 + 2] == 58
      && (sub_10097570((unsigned __int8 *)&ReturnedString[v4 + 3], a2) == 0 || *a2 < 1 || *a2 > 7) )
    {
      *a2 = 0;
    }
  }
  return *a2 != 0;
}
