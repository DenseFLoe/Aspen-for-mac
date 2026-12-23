int __cdecl sub_1005752D(char *a1, char *a2, char *Source, int a4, int a5, int a6)
{
  int result; // eax
  _BYTE v7[2640]; // [esp+0h] [ebp-14F0h] BYREF
  char Destination[2696]; // [esp+A50h] [ebp-AA0h] BYREF
  _BYTE v9[20]; // [esp+14D8h] [ebp-18h] BYREF
  int v10; // [esp+14ECh] [ebp-4h] BYREF

  v10 = -1;
  result = sub_10057625(a1, a2, v9, (int)&v10);
  if ( result == 0 )
  {
    memset(Destination, 0, 0xA50u);
    memset(v7, 0, sizeof(v7));
    memset(&Destination[2640], 0, 0x38u);
    strncpy(Destination, Source, 0x9C3u);
    strncpy(&Destination[2500], "1", 3u);
    if ( a4 != 0 )
      strncpy(&Destination[2504], "1", 3u);
    else
      strncpy(&Destination[2504], "0", 3u);
    *(_DWORD *)&Destination[2508] = 1;
    strncpy(&Destination[2512], a1, 0x40u);
    strncpy(&Destination[2576], a2, 0x40u);
    return sub_100576F2(14, 0, v10, v9, 0x10u, Destination, nullptr, a6);
  }
  return result;
}
