__int64 __fastcall sub_18018C270(char *Source, char *Destination, int a3)
{
  __int64 v3; // rsi
  int v6; // eax
  const char *v7; // rdx
  int v9; // eax
  char Destinationa[255]; // [rsp+20h] [rbp-168h] BYREF
  char v11; // [rsp+11Fh] [rbp-69h]
  char Sourcea[64]; // [rsp+120h] [rbp-68h] BYREF

  v3 = a3;
  if ( a3 <= 0 || Destination == nullptr || Source == nullptr || *Source == 0 )
    return 1;
  strncpy(Destinationa, Source, 0xFFu);
  v11 = 0;
  v6 = sub_18018CC60(Destinationa);
  v7 = Source;
  if ( v6 == 0
    || (strncpy(Destinationa, Source, 0xFFu), v11 = 0, v9 = sub_18018A130(Destinationa), v7 = Source, v9 == 0) )
  {
    strncpy(Destination, v7, (int)v3 - 1);
    Destination[v3 - 1] = 0;
    return 0;
  }
  strncpy(Destinationa, Source, 0xFFu);
  v11 = 0;
  if ( (unsigned int)sub_18018A2B0((__int64)Destinationa) == 0 )
  {
    strncpy(Destination, Source, (int)v3 - 1);
    Destination[v3 - 1] = 0;
    return 0;
  }
  if ( (unsigned int)sub_18019F060(Destinationa) != 0 )
    return 1;
  strncpy(Destination, Sourcea, (int)v3 - 1);
  Destination[v3 - 1] = 0;
  return 0;
}
