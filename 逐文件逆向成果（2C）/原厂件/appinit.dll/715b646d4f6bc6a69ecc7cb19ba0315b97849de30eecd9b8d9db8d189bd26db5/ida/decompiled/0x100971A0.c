__int16 __stdcall sub_100971A0(int a1, char *Source)
{
  int v3; // esi
  __int16 v4; // ax
  unsigned __int16 v5; // ax
  char String1[64]; // [esp+4h] [ebp-84h] BYREF
  char Destination[64]; // [esp+44h] [ebp-44h] BYREF

  if ( a1 == 0 )
    return 16;
  v3 = sub_1009F750(*(_DWORD *)(a1 + 84), dword_1054E268);
  if ( v3 == 0 )
    return 2;
  if ( Source == nullptr || strlen(Source) > 0x3F )
    return 16;
  v4 = *(_WORD *)(v3 + 68);
  if ( v4 != 0 && v4 != -1 )
    return 72;
  memset(String1, 0, sizeof(String1));
  strcpy_s(String1, 0x40u, Source);
  sub_100A9130(String1, 0x40u);
  if ( _stricmp(String1, "RNBO_SPN_LOCAL") != 0 )
    _mbsupr_s((unsigned __int8 *)String1, 0x40u);
  Destination[0] = 0;
  strcpy_s(Destination, 0x40u, String1);
  v5 = sub_100977C0(v3, Destination);
  return sub_100978B0(v5, v3);
}
