int __cdecl sub_1001E01E(int a1, char *Source, char *Src)
{
  unsigned int v3; // eax
  int v4; // eax
  char v5; // si
  unsigned int v6; // eax
  char EndPtr[64]; // [esp+8h] [ebp-6Ch] BYREF
  char v9[12]; // [esp+48h] [ebp-2Ch] BYREF
  char String[12]; // [esp+54h] [ebp-20h] BYREF
  char Destination[12]; // [esp+60h] [ebp-14h] BYREF
  char v12[8]; // [esp+6Ch] [ebp-8h] BYREF

  if ( sub_1002334D("!!!", 5, Src, (char)EndPtr) != 0 )
  {
    if ( sub_1002334D("!!!", 1, Src, (char)EndPtr) != 0 )
    {
      sub_100029F6(EndPtr, Src, 63);
      if ( sub_1000EC25(Src) != 0 )
        strcpy(Destination, "1");
      else
        strcpy(Destination, "2");
      strcpy(String, "0");
      strcpy(v9, "0");
      strcpy(v12, "SLM7.0");
    }
    else
    {
      if ( sub_1000EC25(EndPtr) != 0 )
        strcpy(Destination, "1");
      else
        strcpy(Destination, "2");
      strcpy(String, "0");
      strcpy(v9, "0");
      strcpy(v12, Default);
    }
  }
  if ( a1 == 0 )
    return -939519985;
  strcpy((char *)(a1 + 8), Source);
  v3 = strtoul(String, nullptr, 10);
  *(_DWORD *)(a1 + 100) = v3;
  if ( v3 >= 0x1FFFFE )
    v3 = 2097150;
  *(_DWORD *)(a1 + 4) = v3;
  v4 = unknown_libname_126(Destination);
  v5 = v4;
  *(_WORD *)a1 = v4 % 4;
  *(_WORD *)(a1 + 2) = (v4 & 8) != 0;
  v6 = strtoul(v9, nullptr, 10);
  *(_DWORD *)(a1 + 96) = v6;
  if ( v6 >= 0x1FFFFE )
    v6 = 2097150;
  *(_DWORD *)(a1 + 72) = v6;
  *(_DWORD *)(a1 + 76) = (v5 & 4) != 0;
  strcpy((char *)(a1 + 80), v12);
  return 0;
}
