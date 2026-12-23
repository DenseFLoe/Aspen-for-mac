BOOL __stdcall sub_100F2450(int a1, char *a2)
{
  DWORD PrivateProfileStringA; // esi
  CHAR FileName[16]; // [esp+8h] [ebp-54h] BYREF
  CHAR KeyName[16]; // [esp+18h] [ebp-44h] BYREF
  CHAR AppName[16]; // [esp+28h] [ebp-34h] BYREF
  char v7[16]; // [esp+38h] [ebp-24h] BYREF
  CHAR ReturnedString[16]; // [esp+48h] [ebp-14h] BYREF

  if ( (unsigned int)(unsigned __int16)sub_10097520("SYSTEM.INI") + 1 <= 0x10 )
    strcpy(FileName, "SYSTEM.INI");
  if ( (unsigned int)(unsigned __int16)sub_10097520("Sentinel") + 1 <= 0x10 )
    strcpy(AppName, "Sentinel");
  if ( (unsigned int)(unsigned __int16)sub_10097520("PortVerify") + 1 <= 0x10 )
    strcpy(KeyName, "PortVerify");
  if ( (unsigned int)(unsigned __int16)sub_10097520("TRUE") + 1 <= 0x10 )
    strcpy(v7, "TRUE");
  PrivateProfileStringA = GetPrivateProfileStringA(AppName, KeyName, Default, ReturnedString, 0x10u, FileName);
  if ( PrivateProfileStringA != 0 )
    *a2 = sub_10097630(v7, (int)ReturnedString);
  return PrivateProfileStringA != 0;
}
