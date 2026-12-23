BOOL __stdcall sub_100F26D0(_WORD *a1)
{
  CHAR FileName[16]; // [esp+4h] [ebp-74h] BYREF
  CHAR AppName[16]; // [esp+14h] [ebp-64h] BYREF
  char v4[16]; // [esp+24h] [ebp-54h] BYREF
  char v5[16]; // [esp+34h] [ebp-44h] BYREF
  CHAR KeyName[16]; // [esp+44h] [ebp-34h] BYREF
  char v7[16]; // [esp+54h] [ebp-24h] BYREF
  CHAR ReturnedString[16]; // [esp+64h] [ebp-14h] BYREF

  *a1 = 0;
  sub_10097540(ReturnedString, 0, 0x10u);
  if ( (unsigned int)(unsigned __int16)sub_10097520("SYSTEM.INI") + 1 <= 0x10 )
    strcpy(FileName, "SYSTEM.INI");
  if ( (unsigned int)(unsigned __int16)sub_10097520("Sentinel") + 1 <= 0x10 )
    strcpy(AppName, "Sentinel");
  if ( (unsigned int)(unsigned __int16)sub_10097520("machine") + 1 <= 0x10 )
    strcpy(KeyName, "machine");
  if ( (unsigned int)(unsigned __int16)sub_10097520("NEC9800") + 1 <= 0x10 )
    strcpy(v4, "NEC9800");
  if ( (unsigned int)(unsigned __int16)sub_10097520("FUJITSU") + 1 <= 0x10 )
    strcpy(v5, "FUJITSU");
  if ( (unsigned int)(unsigned __int16)sub_10097520("IBM") + 1 <= 0x10 )
    strcpy(v7, "IBM");
  if ( GetPrivateProfileStringA(AppName, KeyName, Default, ReturnedString, 0x10u, FileName) != 0 )
  {
    if ( sub_10097630(ReturnedString, (int)v4) != 0 )
    {
      *a1 = 2;
    }
    else if ( sub_10097630(ReturnedString, (int)v5) != 0 )
    {
      *a1 = 3;
    }
    else if ( sub_10097630(ReturnedString, (int)v7) != 0 )
    {
      *a1 = 1;
    }
  }
  return *a1 != 0;
}
