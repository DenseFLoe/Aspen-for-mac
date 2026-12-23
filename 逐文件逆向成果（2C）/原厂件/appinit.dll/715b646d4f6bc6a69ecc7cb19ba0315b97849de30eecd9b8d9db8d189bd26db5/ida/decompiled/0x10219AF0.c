int __stdcall sub_10219AF0(
        struct in_addr *a1,
        unsigned int a2,
        char *a3,
        rsize_t a4,
        char *Destination,
        rsize_t SizeInBytes,
        char a7)
{
  struct servent *v8; // eax
  u_short v9; // ax
  struct in_addr in; // [esp+4h] [ebp-2Ch] BYREF
  int Error; // [esp+8h] [ebp-28h]
  char *v12; // [esp+Ch] [ebp-24h]
  struct hostent *v13; // [esp+10h] [ebp-20h]
  char *Source; // [esp+14h] [ebp-1Ch]
  char **p_s_name; // [esp+18h] [ebp-18h]
  char *Str; // [esp+1Ch] [ebp-14h]
  u_short s_w2; // [esp+20h] [ebp-10h]
  char Buffer[8]; // [esp+24h] [ebp-Ch] BYREF

  strcpy(Buffer, "65535");
  Source = Buffer;
  Str = nullptr;
  v12 = nullptr;
  if ( a1 == nullptr || a2 < 0x10 )
    return 11003;
  if ( a1->S_un.S_un_w.s_w1 != 2 )
    return 10047;
  if ( (a3 == nullptr || a4 == 0) && (Destination == nullptr || SizeInBytes == 0) )
    return 11001;
  if ( (a7 & 2) != 0 && (a7 & 4) != 0 )
    return 10022;
  if ( Destination != nullptr && SizeInBytes != 0 )
  {
    s_w2 = a1->S_un.S_un_w.s_w2;
    if ( (a7 & 8) == 0
      && ((a7 & 0x10) == 0 ? (v8 = getservbyport(s_w2, nullptr)) : (v8 = getservbyport(s_w2, "udp")),
          (p_s_name = &v8->s_name, v8 != nullptr) && *p_s_name != nullptr) )
    {
      Source = *p_s_name;
    }
    else
    {
      v9 = ntohs(s_w2);
      sub_10202400(Buffer, 6u, "%u", v9);
    }
    if ( SizeInBytes <= strlen(Source) )
      return 11003;
    strcpy_s(Destination, SizeInBytes, Source);
  }
  if ( a3 == nullptr || a4 == 0 )
    return 0;
  in = (struct in_addr)a1[1].S_un.S_addr;
  if ( (a7 & 2) != 0 )
  {
    Str = inet_ntoa(in);
LABEL_46:
    if ( a4 <= strlen(Str) )
      return 11003;
    strcpy_s(a3, a4, Str);
    return 0;
  }
  v13 = gethostbyaddr((const char *)&in, 4, 2);
  if ( v13 != nullptr && v13->h_name != nullptr )
  {
    Str = v13->h_name;
    if ( (a7 & 1) != 0 )
    {
      v12 = strchr(Str, 46);
      if ( v12 != nullptr )
        *v12 = 0;
    }
    goto LABEL_46;
  }
  if ( (a7 & 4) == 0 )
  {
    Str = inet_ntoa(in);
    goto LABEL_46;
  }
  Error = WSAGetLastError();
  switch ( Error )
  {
    case 11001:
      return 11001;
    case 11002:
      return 11002;
    case 11003:
      return 11003;
    default:
      return 11001;
  }
}
