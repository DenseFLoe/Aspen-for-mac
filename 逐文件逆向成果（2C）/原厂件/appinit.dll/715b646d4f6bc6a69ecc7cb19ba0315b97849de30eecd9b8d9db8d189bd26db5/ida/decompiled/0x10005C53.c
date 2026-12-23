int __cdecl sub_10005C53(int a1, int a2, int a3, char *a4)
{
  int result; // eax
  char Source[64]; // [esp+Ch] [ebp-80h] BYREF
  char Destination[64]; // [esp+4Ch] [ebp-40h] BYREF

  sub_100149D8(2, off_103ECD60[0], 8651, "( %p, %lu, %p )", (const void *)a1, a2, a4);
  memset(Destination, 0, sizeof(Destination));
  memset(Source, 0, sizeof(Source));
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    sub_10013612((LPCCH)(a1 + 72), (int)Source, 0x40u);
    strncpy(Destination, (const char *)(a1 + 72), 0x3Fu);
    Destination[63] = 0;
    strncpy((char *)(a1 + 72), Source, 0x3Fu);
    *(_BYTE *)(a1 + 135) = 0;
  }
  result = sub_1000A701(a1, a2, a3, a4);
  if ( result == 0 )
  {
    strncpy((char *)(a1 + 72), Destination, 0x3Fu);
    *(_BYTE *)(a1 + 135) = 0;
    return 0;
  }
  return result;
}
