__int16 __stdcall sub_100972E0(int a1, char *Destination, unsigned __int16 a3)
{
  int v4; // eax
  int v5; // esi
  unsigned __int16 v6; // ax
  char Source[64]; // [esp+4h] [ebp-44h] BYREF

  if ( a1 == 0 )
    return 16;
  v4 = sub_1009F750(*(_DWORD *)(a1 + 84), dword_1054E268);
  v5 = v4;
  if ( v4 == 0 )
    return 2;
  if ( Destination == nullptr )
    return sub_100978B0(16, v4);
  if ( a3 == 0 )
    return sub_100978B0(73, v5);
  *Destination = 0;
  Source[0] = 0;
  v6 = sub_10097850(v4, Source, 64);
  if ( v6 != 0 )
    return sub_100978B0(v6, v5);
  if ( a3 < strlen(Source) + 1 )
    return sub_100978B0(73, v5);
  strcpy_s(Destination, 0x40u, Source);
  return sub_100978B0(0, v5);
}
