int __cdecl sub_1004F446(int a1, char *Destination)
{
  char *v2; // ebx
  char *v3; // ebp
  int v4; // esi
  size_t v5; // ebp
  size_t v6; // esi
  void *v7; // eax
  char *v8; // eax
  char *v9; // ebp
  char *v10; // eax
  size_t Size; // [esp+10h] [ebp-84h] BYREF
  void *Block; // [esp+14h] [ebp-80h]
  char Src[20]; // [esp+18h] [ebp-7Ch] BYREF
  char Buffer[32]; // [esp+2Ch] [ebp-68h] BYREF
  char Source[36]; // [esp+4Ch] [ebp-48h] BYREF
  char v17[36]; // [esp+70h] [ebp-24h] BYREF

  memset(Source, 0, 33);
  memset(v17, 0, 33);
  memset(&Buffer[1], 0, 29);
  v2 = nullptr;
  Size = 0;
  sub_100149D8(2, off_10405DA0[0], 383, "Entered..");
  memset(v17, 0, 0x21u);
  memset(Source, 0, 0x21u);
  memset(Src, 0, 0x11u);
  memset(Buffer, 0, 0x1Eu);
  strcpy(Destination, "SUDB");
  strcpy(Destination + 30, "2.0");
  strcpy(Destination + 40, "Type1");
  strcpy(Destination + 50, "Off");
  *((_QWORD *)Destination + 8) = j_unknown_libname_169(0);
  strcpy(Destination + 72, "9.6.2.1501");
  if ( sub_1005E01F(Source, 0x21u) != 0 || Source[0] == 0 )
  {
    v3 = Destination + 122;
    strcpy(Destination + 122, (const char *)asc_102DD8D4);
  }
  else
  {
    v3 = Destination + 122;
    strncpy(Destination + 122, Source, 0x20u);
  }
  if ( sub_100848B7(14, 106, v17) != 0 || v17[0] == 0 )
    strcpy(Destination + 155, "sntlUsageGUID");
  else
    strncpy(Destination + 155, v17, 0x20u);
  v4 = sub_10087170(a1, v3, 32, Destination + 188, 0x10u);
  if ( v4 == 0 && Destination != (char *)-188 )
  {
    strncpy(Src, v3, 0x10u);
    Src[16] = 0;
    sprintf_s(Buffer, 0x1Du, "%d", a1);
    v5 = 16 - (strlen(Buffer) & 0xF);
    v6 = strlen(Buffer) + v5;
    v7 = sub_10014645(v6);
    Block = v7;
    if ( v7 == nullptr )
      return -939519993;
    memset(v7, 0, v6);
    v8 = (char *)sub_10014645(v6);
    v9 = v8;
    if ( v8 == nullptr )
    {
      v4 = -939519993;
      goto LABEL_22;
    }
    memset(v8, 0, v6);
    strncpy(v9, Buffer, v6);
    if ( sub_1006750F((int)v9, v6, Src, (int)(Destination + 188), Block, v6) == 0 )
    {
      Size = 4 * ((v6 + 2) / 3) + 1;
      v10 = (char *)sub_10014645(Size);
      v2 = v10;
      if ( v10 == nullptr )
      {
        v4 = -939519993;
        goto LABEL_21;
      }
      memset(v10, 0, Size);
      v4 = sub_100673F9(Block, v6, v2, &Size);
      if ( v4 == 0 )
      {
        v2[Size] = 0;
        strncpy(Destination + 92, v2, 0x1Du);
        goto LABEL_21;
      }
    }
    v4 = 3508;
LABEL_21:
    free(v9);
LABEL_22:
    free(Block);
    if ( v2 != nullptr )
      free(v2);
  }
  return v4;
}
