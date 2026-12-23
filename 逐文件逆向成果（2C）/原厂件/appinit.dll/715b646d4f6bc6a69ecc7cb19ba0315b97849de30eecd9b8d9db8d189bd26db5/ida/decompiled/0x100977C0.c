__int16 __cdecl sub_100977C0(int a1, char *Source)
{
  char Destination[4]; // [esp+Ch] [ebp-18h] BYREF
  int v4; // [esp+10h] [ebp-14h]
  int v5; // [esp+14h] [ebp-10h]
  int v6; // [esp+18h] [ebp-Ch]
  char v7; // [esp+1Ch] [ebp-8h]

  if ( *(_BYTE *)(a1 + 2) != 0 )
    memset((void *)(a1 + 2), 0, 0x40u);
  strncpy_s((char *)(a1 + 2), 0x40u, Source, 0x3Fu);
  *(_DWORD *)Destination = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  strncpy_s(Destination, 0x11u, Source, 0x10u);
  sub_100A56D0(a1 + 433, "RNBO_%s", Destination);
  return 0;
}
