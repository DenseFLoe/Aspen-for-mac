char __fastcall sub_180130900(_WORD *a1, _WORD *a2)
{
  DWORD Version; // eax

  *a1 = 0;
  *a2 = 0;
  Version = GetVersion();
  *a2 = ((_WORD)Version << 8) | BYTE1(Version);
  if ( (Version & 0xC0000000) == 0 )
    *a1 = 5;
  return 1;
}
