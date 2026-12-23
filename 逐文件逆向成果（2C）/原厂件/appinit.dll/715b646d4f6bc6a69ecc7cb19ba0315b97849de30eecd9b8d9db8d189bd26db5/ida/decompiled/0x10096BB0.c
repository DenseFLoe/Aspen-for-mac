__int16 __stdcall sub_10096BB0(int a1)
{
  int v2; // eax
  int v3; // edi
  void *v4; // eax
  int v5; // esi
  char *String1; // [esp+Ch] [ebp-1ECh] BYREF
  size_t BufferCount; // [esp+10h] [ebp-1E8h] BYREF
  char v8[64]; // [esp+14h] [ebp-1E4h] BYREF
  char v9[64]; // [esp+54h] [ebp-1A4h] BYREF
  char v10[64]; // [esp+94h] [ebp-164h] BYREF
  char v11[64]; // [esp+D4h] [ebp-124h] BYREF
  unsigned int v12; // [esp+114h] [ebp-E4h]
  int v13; // [esp+118h] [ebp-E0h]
  char Destination[4]; // [esp+11Ch] [ebp-DCh] BYREF
  char v15[4]; // [esp+120h] [ebp-D8h] BYREF
  int v16; // [esp+124h] [ebp-D4h]
  int v17; // [esp+128h] [ebp-D0h]
  int v18; // [esp+12Ch] [ebp-CCh]
  __int16 v19; // [esp+130h] [ebp-C8h]
  char v20[64]; // [esp+134h] [ebp-C4h] BYREF
  char Source[64]; // [esp+174h] [ebp-84h] BYREF
  char v22[64]; // [esp+1B4h] [ebp-44h] BYREF

  String1 = nullptr;
  if ( a1 == 0 )
    return 16;
  v2 = *(_DWORD *)(a1 + 84);
  if ( v2 != 0 )
  {
    if ( sub_1009F750(v2, dword_1054E268) != 0 )
      return 75;
    *(_DWORD *)(a1 + 84) = 0;
  }
  v3 = (unsigned __int16)sub_10097890();
  *(_DWORD *)(a1 + 84) = v3;
  v4 = malloc(0xD08u);
  v5 = (int)v4;
  if ( v4 == nullptr )
    return 64;
  memset(v4, 0, 0xD08u);
  memset(Source, 0, sizeof(Source));
  *(_DWORD *)Destination = 0;
  *(_DWORD *)v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  *(_WORD *)(v5 + 112) = -1;
  *(_WORD *)v5 = v3;
  *(_DWORD *)(v5 + 144) = j_GetCurrentProcessId_0();
  *(_DWORD *)(v5 + 120) = 120;
  *(_WORD *)(v5 + 152) = 1;
  sub_10062ED0();
  *(_WORD *)(v5 + 456) = 64;
  *(_WORD *)(v5 + 154) = 1;
  *(_WORD *)(v5 + 464) = 1;
  *(_WORD *)(v5 + 466) = 0;
  if ( _dupenv_s(&String1, &BufferCount, "NSP_HOST") != 0
    || BufferCount == 0
    || String1 == nullptr
    || _stricmp(String1, "RNBO_STANDALONE") == 0 )
  {
    strcpy_s((char *)(v5 + 2), 0x40u, Default);
  }
  else
  {
    memset(Source, 0, sizeof(Source));
    strncpy_s(Source, 0x40u, String1, 0x40u);
    Source[63] = 0;
    _mbsupr_s((unsigned __int8 *)Source, 0x40u);
    strcpy_s((char *)(v5 + 2), 0x40u, Source);
    if ( strlen(Source) <= 0x11 )
    {
      strcpy_s(Destination, 0x16u, "SFNT_");
      strncpy_s(&v15[1], 0x11u, Source, 0x11u);
      HIBYTE(v19) = 0;
      strcpy_s((char *)(v5 + 433), 0x16u, Destination);
    }
  }
  if ( dword_10525184 != 0 || GetSystemMetrics(4096) != 0 )
    *(_DWORD *)(v5 + 460) = dword_10525184;
  else
    *(_DWORD *)(v5 + 460) = sub_10097B00();
  if ( (_WORD)v3 == 1 )
    sub_100B5EF0(&dword_1054E268);
  sub_100B5F00(&dword_1054E268, v5);
  *(_DWORD *)v20 = 0;
  memset(v8, 0, sizeof(v8));
  memset(v9, 0, sizeof(v9));
  memset(v10, 0, sizeof(v10));
  memset(v11, 0, sizeof(v11));
  v12 = 0;
  v13 = 0;
  if ( sub_100B6E90(v8) == 1 )
  {
    strcpy_s(v20, 0x40u, v8);
    if ( _stricmp(v20, "Discard") != 0 )
    {
      *(_DWORD *)v20 = 0;
      strncpy_s(v20, 0x40u, v9, 0x3Fu);
      sub_100A9130(v20, 0x40u);
      v22[0] = 0;
      strcpy_s(v22, 0x40u, v20);
      sub_100A9050((int)v22, Source, 64);
      _mbsupr_s((unsigned __int8 *)Source, 0x40u);
      if ( _stricmp(Source, "RNBO_STANDALONE") != 0 )
        sub_100977C0(v5, Source);
      *(_DWORD *)(v5 + 120) = v12;
      if ( v12 != -1 && (v12 > 0x278D00 || v12 < 0x3C) )
        *(_DWORD *)(v5 + 120) = 120;
      if ( (unsigned int)(v13 - 1025) > 0xFBFE )
        sub_100A74D0(6001);
      else
        sub_100A74D0(v13);
      *(_DWORD *)v20 = 0;
      strcpy_s(v20, 0x40u, v10);
      if ( _stricmp(v20, "NSPRO_TCP_PROTOCOL") == 0
        || _stricmp(v20, "SP_TCP_PROTOCOL") == 0
        || _stricmp(v20, "TCP") == 0 )
      {
        sub_1009FD90(a1, 1);
      }
      else if ( _stricmp(v20, "NSPRO_NETBEUI_PROTOCOL") == 0
             || _stricmp(v20, "SP_NETBEUI_PROTOCOL") == 0
             || _stricmp(v20, "NetBEUI") == 0 )
      {
        sub_1009FD90(a1, 4);
      }
      else if ( _stricmp(v20, "NSPRO_IPX_PROTOCOL") == 0
             || _stricmp(v20, "SP_IPX_PROTOCOL") == 0
             || _stricmp(v20, "IPX") == 0 )
      {
        sub_1009FD90(a1, 2);
      }
      else if ( _stricmp(v20, "NSPRO_SAP_PROTOCOL") == 0
             || _stricmp(v20, "SP_SAP_PROTOCOL") == 0
             || _stricmp(v20, "SAP") == 0 )
      {
        sub_1009FD90(a1, 8);
      }
      *(_DWORD *)v20 = 0;
      strcpy_s(v20, 0x40u, v11);
      if ( _stricmp(v20, "SP_USBONLY") == 0 )
        *(_BYTE *)(v5 + 1703) |= 0x10u;
    }
  }
  return sub_100978B0(0, v5);
}
