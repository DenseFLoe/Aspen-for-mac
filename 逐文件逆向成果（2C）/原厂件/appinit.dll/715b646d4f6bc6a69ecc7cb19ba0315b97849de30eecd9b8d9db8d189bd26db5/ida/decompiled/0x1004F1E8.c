int __cdecl sub_1004F1E8(char *Source, int a2)
{
  size_t v2; // eax
  int v3; // edi
  FILE *v4; // esi
  int v6; // [esp+10h] [ebp-864h] BYREF
  char Buffer[24]; // [esp+14h] [ebp-860h] BYREF
  char v8[20]; // [esp+2Ch] [ebp-848h] BYREF
  int v9[5]; // [esp+40h] [ebp-834h] BYREF
  char Destination[32]; // [esp+54h] [ebp-820h] BYREF
  char Str[1024]; // [esp+74h] [ebp-800h] BYREF
  char v12[1024]; // [esp+474h] [ebp-400h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(Str, 0, sizeof(Str));
  memset(Buffer, 0, 21);
  memset(Destination, 0, 30);
  v6 = 17;
  if ( Source == nullptr || a2 == 0 )
    return -1;
  sub_100149D8(2, off_10405DA4[0], 512, "Entered..");
  memset(Destination, 0, 0x1Eu);
  memset(Buffer, 0, 0x15u);
  sprintf_s(Buffer, 0x14u, "%I64d", *(_QWORD *)(a2 + 64));
  strncpy(Destination, (const char *)(a2 + 92), 0x1Du);
  memset(v12, 0, sizeof(v12));
  memset(Str, 0, sizeof(Str));
  sprintf_s(
    Str,
    0x3FFu,
    "%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
    (const char *)a2,
    ",",
    (const char *)(a2 + 30),
    ",",
    (const char *)(a2 + 40),
    ",",
    (const char *)(a2 + 50),
    ",",
    Buffer,
    ",",
    (const char *)(a2 + 72),
    ",",
    Destination,
    ",",
    (const char *)(a2 + 122),
    ",",
    (const char *)(a2 + 155),
    ",",
    byte_1051D488);
  memset(v9, 0, 0x11u);
  memset(v8, 0, 0x11u);
  v2 = strlen(Str);
  v3 = sub_1001901B(Str, v2, v9, 17);
  if ( v3 == 0 )
  {
    sub_1001533D((int)v9, 8, v8, (__int16 *)&v6);
    sprintf_s(v12, 0x3FFu, "%s%s%s%s%s%c", "#H", ",", v8, ",", Str, 10);
    v4 = (FILE *)sub_10050068(Source, "a");
    if ( v4 != nullptr )
    {
      sub_102B4D34(v4, "%s", v12);
      sub_100149D8(2, off_10405DA4[0], 556, "Usage file header added ..");
      fclose(v4);
    }
    else
    {
      v3 = -2;
      sub_100149D8(2, off_10405D9C[0], 550, "Failed to open usage log file.");
    }
  }
  return v3;
}
