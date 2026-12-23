int __cdecl sub_1005E01F(char *Destination, int Size)
{
  int v3; // edi
  int i; // esi
  _BYTE v5[16]; // [esp+8h] [ebp-30h] BYREF
  char Source[16]; // [esp+18h] [ebp-20h] BYREF
  GUID pguid; // [esp+28h] [ebp-10h] BYREF

  memset(Source, 0, sizeof(Source));
  if ( Destination == nullptr || Size < 33 )
    return -2;
  memset(Destination, 0, Size);
  if ( CoCreateGuid(&pguid) != 0 )
  {
    memset(v5, 0, sizeof(v5));
    v3 = sub_10067A29(v5, 16);
    if ( v3 != -2 )
    {
      for ( i = 0; i < 16; ++i )
      {
        sub_1020DAB0(Source, "%02X", (unsigned __int8)v5[i]);
        strcat(Destination, Source);
        memset(Source, 0, sizeof(Source));
      }
    }
    return v3;
  }
  else
  {
    sub_1020DAB0(
      Destination,
      "%08X%04X%04X%02X%02X%02X%02X%02X%02X%02X%02X",
      pguid.Data1,
      pguid.Data2,
      pguid.Data3,
      pguid.Data4[0],
      pguid.Data4[1],
      pguid.Data4[2],
      pguid.Data4[3],
      pguid.Data4[4],
      pguid.Data4[5],
      pguid.Data4[6],
      pguid.Data4[7]);
    return 0;
  }
}
