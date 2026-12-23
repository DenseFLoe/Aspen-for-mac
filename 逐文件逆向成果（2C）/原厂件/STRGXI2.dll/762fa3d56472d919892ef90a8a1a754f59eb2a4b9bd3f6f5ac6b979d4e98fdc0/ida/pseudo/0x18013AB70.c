__int64 __fastcall sub_18013AB70(char *Destination)
{
  LPCCH *v2; // rax
  LPCCH *v3; // rbx
  const char **v5; // rbx
  const char *v6; // rax
  char *v7; // rdx
  char *v8; // rax
  char Destinationa[256]; // [rsp+20h] [rbp-218h] BYREF
  char Source[256]; // [rsp+120h] [rbp-118h] BYREF

  strncpy(Destination, aNoname_3, 0x1D4Bu);
  Destination[7499] = 0;
  memset(Destinationa, 0, sizeof(Destinationa));
  sub_18002A7E0(Destinationa, 256);
  if ( strchr(Destinationa, 46) == nullptr )
  {
    v2 = (LPCCH *)sub_18002A760((__int64)Destinationa);
    v3 = v2;
    if ( v2 == nullptr )
      return 3355447303LL;
    sub_180026E50(*v2, Source, 0x100u);
    if ( strchr(Source, 46) != nullptr )
    {
      v7 = Source;
    }
    else
    {
      v5 = (const char **)v3[1];
      v6 = *v5;
      if ( *v5 == nullptr )
        return 3355447311LL;
      while ( strchr(v6, 46) == nullptr )
      {
        v6 = v5[1];
        ++v5;
        if ( v6 == nullptr )
          return 3355447311LL;
      }
      v7 = (char *)*v5;
    }
    strncpy(Destinationa, v7, 0xFFu);
  }
  v8 = strchr(Destinationa, 46);
  if ( v8 == nullptr )
    return 3355447311LL;
  strncpy(Destination, v8 + 1, 0xFFu);
  return 0;
}
