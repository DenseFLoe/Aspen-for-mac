int __cdecl sub_1004F7DF(int a1, char *Destination)
{
  int v2; // ebx
  char *v3; // ebp
  size_t v4; // esi
  size_t v5; // edi
  void *v6; // eax
  char *v7; // eax
  char *v8; // esi
  char *v9; // eax
  size_t v10; // eax
  size_t Size; // [esp+10h] [ebp-854h] BYREF
  void *Block; // [esp+14h] [ebp-850h]
  char *v14; // [esp+18h] [ebp-84Ch]
  int v15; // [esp+1Ch] [ebp-848h] BYREF
  char v16[12]; // [esp+20h] [ebp-844h] BYREF
  char v17[20]; // [esp+2Ch] [ebp-838h] BYREF
  char v18[20]; // [esp+40h] [ebp-824h] BYREF
  char Buffer[24]; // [esp+54h] [ebp-810h] BYREF
  int v20[5]; // [esp+6Ch] [ebp-7F8h] BYREF
  char Source[20]; // [esp+80h] [ebp-7E4h] BYREF
  char Str[2000]; // [esp+94h] [ebp-7D0h] BYREF

  v2 = 0;
  memset(&Str[976], 0, 1024);
  memset(Str, 0, 974);
  memset(Buffer, 0, 21);
  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  memset(v16, 0, sizeof(v16));
  v15 = 17;
  v3 = nullptr;
  Size = 0;
  if ( a1 == 0 || Destination == nullptr )
    return -1;
  sub_100149D8(2, off_10405DAC[0], 698, "Entered ..");
  memset(&Str[976], 0, 0x400u);
  memset(Str, 0, 0x3CEu);
  memset(v16, 0, sizeof(v16));
  sprintf_s(Buffer, 0x14u, "%I64d", *(_QWORD *)(a1 + 120));
  sprintf_s(v18, 0x13u, "%lu", *(_DWORD *)(a1 + 596));
  sprintf_s(v17, 0x13u, "%I64d", *(_QWORD *)a1);
  sprintf_s(v16, 0xBu, "%I64d", *(_QWORD *)(a1 + 128));
  sprintf_s(
    Str,
    0x3CDu,
    "%s%s%s%s%s%s%s%s%d%s%s%s%s%s%s%s%d%s%s%s%s",
    v17,
    ",",
    (const char *)(a1 + 8),
    ",",
    (const char *)(a1 + 17),
    ",",
    (const char *)(a1 + 81),
    ",",
    *(_DWORD *)(a1 + 116),
    ",",
    Buffer,
    ",",
    v16,
    ",",
    (const char *)(a1 + 136),
    ",",
    *(_DWORD *)(a1 + 336),
    ",",
    (const char *)(a1 + 340),
    ",",
    v18);
  v4 = 16 - (strlen(Str) & 0xF);
  v5 = v4 + strlen(Str);
  v6 = sub_10014645(v5);
  Block = v6;
  if ( v6 != nullptr )
  {
    memset(v6, 0, v5);
    v7 = (char *)sub_10014645(v5);
    v8 = v7;
    v14 = v7;
    if ( v7 != nullptr )
    {
      memset(v7, 0, v5);
      strncpy(v8, Str, v5);
      if ( sub_1006750F((int)v8, v5, (void *)(a1 + 616), a1 + 600, Block, v5) != 0 )
      {
        sub_100149D8(2, off_10405DAC[0], 758, "aes failure");
        v2 = 3508;
      }
      else
      {
        Size = 4 * ((v5 + 2) / 3) + 1;
        v9 = (char *)sub_10014645(Size);
        v3 = v9;
        if ( v9 != nullptr )
        {
          memset(v9, 0, Size);
          if ( sub_100673F9(Block, v5, v3, &Size) != 0 )
          {
            v2 = 3508;
            sub_100149D8(2, off_10405DAC[0], 776, "base64 failure");
          }
          else
          {
            v3[Size] = 0;
            memset(v20, 0, 0x11u);
            memset(Source, 0, 0x11u);
            v10 = strlen(v3);
            if ( sub_1001901B(v3, v10, v20, 17) != 0 )
            {
              v2 = 3508;
              sub_100149D8(2, off_10405DAC[0], 818, "sha256 failed");
            }
            else
            {
              sub_1001533D((int)v20, 8, Source, (__int16 *)&v15);
              *Destination = 0;
              strcat(Destination, "#R");
              strcat(Destination, ",");
              strcat(Destination, Source);
              strcat(Destination, ",");
              strcat(Destination, v3);
              strcat(Destination, "\n");
              v8 = v14;
            }
          }
        }
        else
        {
          v2 = -939519993;
          sub_100149D8(2, off_10405DAC[0], 768, "malloc failure");
        }
      }
      free(v8);
    }
    else
    {
      v2 = -939519993;
      sub_100149D8(2, off_10405DAC[0], 736, "malloc failure");
    }
    free(Block);
    if ( v3 != nullptr )
      free(v3);
  }
  else
  {
    v2 = -939519993;
    sub_100149D8(2, off_10405DAC[0], 724, "malloc failure");
  }
  return v2;
}
