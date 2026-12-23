int __cdecl sub_10024183(_DWORD *Block, int a2)
{
  void *v3; // ebp
  void *v4; // ebx
  void *v5; // edi
  void *v6; // esi
  char *v7; // eax
  void *v9; // [esp+10h] [ebp-50h]
  void *v10; // [esp+14h] [ebp-4Ch]
  void *v11; // [esp+18h] [ebp-48h]
  void *v12; // [esp+1Ch] [ebp-44h]
  void *v13; // [esp+20h] [ebp-40h]
  char v14[12]; // [esp+24h] [ebp-3Ch] BYREF
  char v15[12]; // [esp+30h] [ebp-30h] BYREF
  char v16[12]; // [esp+3Ch] [ebp-24h] BYREF
  char Buffer[12]; // [esp+48h] [ebp-18h] BYREF
  char v18[12]; // [esp+54h] [ebp-Ch] BYREF
  void *Blocka; // [esp+64h] [ebp+4h]
  int v20; // [esp+68h] [ebp+8h]

  Blocka = (void *)sub_1005E1BE(*Block);
  v13 = (void *)sub_1005E1BE(Block[1]);
  v9 = (void *)sub_1005E167(Block[8], Block[9]);
  v10 = (void *)sub_1005E167(Block[10], Block[11]);
  v11 = (void *)sub_1005E167(Block[12], Block[13]);
  v12 = (void *)sub_1005E167(Block[14], Block[15]);
  v3 = (void *)sub_1005E113(Block[17]);
  v4 = (void *)sub_1005E113(Block[19]);
  v5 = (void *)sub_1005E1BE(Block[20]);
  sprintf_s(Buffer, 0xBu, "%ld", Block[25]);
  sprintf_s(v15, 0xBu, "%lu", Block[16]);
  sprintf_s(v14, 0xBu, "%lu", Block[18]);
  sprintf_s(v18, 0xBu, "%lu", Block[26]);
  sprintf_s(v16, 0xBu, "%lu", Block[31]);
  if ( a2 != 0 && a2 != 32 )
  {
    if ( (a2 & 0x20) != 0 )
    {
      v6 = v13;
      v7 = sub_10023853("$$$", 19);
      goto LABEL_8;
    }
  }
  else if ( (a2 & 0x20) == 0 )
  {
    v6 = v13;
    v7 = sub_10023853("$$$", 17);
LABEL_8:
    v20 = (int)v7;
    if ( Blocka != nullptr )
      free(Blocka);
    if ( v6 != nullptr )
      free(v6);
    if ( v9 != nullptr )
      free(v9);
    if ( v10 != nullptr )
      free(v10);
    if ( v11 != nullptr )
      free(v11);
    if ( v12 != nullptr )
      free(v12);
    if ( v3 != nullptr )
      free(v3);
    if ( v4 != nullptr )
      free(v4);
    if ( v5 != nullptr )
      free(v5);
    return v20;
  }
  v6 = v13;
  v7 = sub_10023853("$$$", 18);
  goto LABEL_8;
}
