int __cdecl sub_100A8970(char *Destination)
{
  int i; // esi
  int result; // eax
  char Source[32]; // [esp+8h] [ebp-A4h] BYREF
  char Str[64]; // [esp+28h] [ebp-84h] BYREF
  _BYTE v5[64]; // [esp+68h] [ebp-44h] BYREF

  memset(v5, 0, sizeof(v5));
  memset(Str, 0, sizeof(Str));
  memset(Source, 0, sizeof(Source));
  *(_DWORD *)Destination = 0;
  if ( (sub_100621D0() || sub_100BC1D0(v5, 64) != 0) && sub_100BB930(v5, 64) != 0 && sub_100BBD40(v5) != 0 )
  {
    memset(Str, 0, sizeof(Str));
    memset(Source, 0, sizeof(Source));
    if ( sub_10063390((int)Str, 64) != 0 || (result = sub_10062840(Str, Destination, 4u, 0)) != 0 )
    {
      if ( sub_10062B90((int)Source) != 0 )
      {
        if ( Str[0] != 0 )
          return strcpy_s(Destination, 4u, Str);
        else
          return strcat_s(Destination, 4u, "NoMacAddr");
      }
      else
      {
        return strcpy_s(Destination, 4u, Source);
      }
    }
  }
  else
  {
    for ( i = 0; i < 6; ++i )
      result = sub_100A56D0(&Destination[strlen(Destination)], (int)"%x", (unsigned __int8)v5[i]);
  }
  return result;
}
