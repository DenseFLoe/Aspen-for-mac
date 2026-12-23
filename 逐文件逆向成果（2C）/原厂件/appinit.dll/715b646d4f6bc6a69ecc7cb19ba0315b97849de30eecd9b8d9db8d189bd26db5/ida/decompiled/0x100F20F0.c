bool __stdcall sub_100F20F0(unsigned __int16 a1, _WORD *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  char v5; // al
  CHAR FileName[16]; // [esp+4h] [ebp-44h] BYREF
  CHAR AppName[16]; // [esp+14h] [ebp-34h] BYREF
  CHAR KeyName[16]; // [esp+24h] [ebp-24h] BYREF
  CHAR ReturnedString[2]; // [esp+34h] [ebp-14h] BYREF
  _BYTE v10[14]; // [esp+36h] [ebp-12h] BYREF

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
  if ( GetPrivateProfileStringA(AppName, KeyName, Default, ReturnedString, 0x10u, FileName) != 0 )
  {
    v4 = sub_100F20C0(ReturnedString, 44);
    if ( v4 < 0x10u )
      ReturnedString[v4] = 0;
    v5 = ReturnedString[0] == 48 && (ReturnedString[1] & 0xDF) == 0x58
       ? sub_100976B0(v10, a2)
       : sub_10097570((unsigned __int8 *)ReturnedString, a2);
    if ( v5 == 0 )
    {
      *a2 = 0;
      return false;
    }
  }
  return *a2 != 0 && *a2 != 0xFFFF;
}
