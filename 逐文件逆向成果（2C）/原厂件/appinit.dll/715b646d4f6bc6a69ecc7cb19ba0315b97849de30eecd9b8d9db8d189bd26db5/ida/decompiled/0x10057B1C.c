int __cdecl sub_10057B1C(char *a1, char *a2, char *Source, int a4, int a5, int a6)
{
  int result; // eax
  _BYTE v7[5140]; // [esp+0h] [ebp-2878h] BYREF
  char Destination[5196]; // [esp+1414h] [ebp-1464h] BYREF
  _BYTE v9[20]; // [esp+2860h] [ebp-18h] BYREF
  int v10; // [esp+2874h] [ebp-4h] BYREF

  v10 = -1;
  result = sub_10057625(a1, a2, v9, (unsigned int *)&v10);
  if ( result == 0 )
  {
    memset(Destination, 0, 0x1414u);
    memset(v7, 0, sizeof(v7));
    memset(&Destination[5140], 0, 0x38u);
    strncpy(Destination, Source, 0x1387u);
    strncpy(&Destination[5000], "1", 3u);
    if ( a4 != 0 )
      strncpy(&Destination[5004], "1", 3u);
    else
      strncpy(&Destination[5004], "0", 3u);
    *(_DWORD *)&Destination[5008] = 1;
    strncpy(&Destination[5012], a1, 0x40u);
    strncpy(&Destination[5076], a2, 0x40u);
    return sub_10057CB8(14, 0, v10, v9, 0x10u, Destination, nullptr, a6);
  }
  return result;
}
