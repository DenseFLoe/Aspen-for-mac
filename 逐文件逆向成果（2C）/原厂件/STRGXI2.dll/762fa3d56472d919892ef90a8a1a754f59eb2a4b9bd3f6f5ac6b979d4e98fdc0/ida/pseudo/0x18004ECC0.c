__int64 __fastcall sub_18004ECC0(char *Source)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-438h] BYREF
  char Destination[1040]; // [rsp+40h] [rbp-428h] BYREF

  if ( Source != nullptr && *Source != 0 && (unsigned int)sub_1800250B0(Destination, Source, 0x400u) == 0 )
  {
    if ( dword_1804FA610 <= 0 )
    {
      sub_180025630(2u, off_180497BB8[0], 773, "Entering with pLicenseStoreName %s ", Source);
      v2 = sub_18004E320(Destination, 0, 0, 0, &v4);
      if ( v2 != 0 )
      {
        sub_180025630(4u, off_180497BB8[0], 788, (const char *)0x125);
      }
      else
      {
        sub_180025630(2u, off_180497BB8[0], 796, "License store set: %s", Destination);
        sub_18009EAE0();
        v2 = sub_18004E670(Destination);
        if ( v2 == 0 )
        {
          sub_180025630(2u, off_180497BB8[0], 813, aLeavingNoError_13);
          return 0;
        }
      }
    }
    else
    {
      return 936;
    }
  }
  else
  {
    return 901;
  }
  return v2;
}
