bool __stdcall sub_100F25C0(_WORD *a1)
{
  UINT PrivateProfileIntA; // eax
  CHAR FileName[16]; // [esp+4h] [ebp-34h] BYREF
  CHAR AppName[16]; // [esp+14h] [ebp-24h] BYREF
  CHAR KeyName[16]; // [esp+24h] [ebp-14h] BYREF

  if ( (unsigned int)(unsigned __int16)sub_10097520("SYSTEM.INI") + 1 <= 0x10 )
    strcpy(FileName, "SYSTEM.INI");
  if ( (unsigned int)(unsigned __int16)sub_10097520("Sentinel") + 1 <= 0x10 )
    strcpy(AppName, "Sentinel");
  if ( (unsigned int)(unsigned __int16)sub_10097520("delay") + 1 <= 0x10 )
    strcpy(KeyName, "delay");
  PrivateProfileIntA = GetPrivateProfileIntA(AppName, KeyName, 0, FileName);
  *a1 = PrivateProfileIntA;
  return PrivateProfileIntA != 0;
}
