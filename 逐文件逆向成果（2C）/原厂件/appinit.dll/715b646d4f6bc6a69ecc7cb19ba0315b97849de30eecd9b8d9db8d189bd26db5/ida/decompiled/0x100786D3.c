int __cdecl sub_100786D3(int a1, char *Destination)
{
  int v2; // eax
  char *v3; // eax
  char *v4; // esi
  _BYTE v6[1504]; // [esp+Ch] [ebp-614h] BYREF
  char v7[12]; // [esp+5ECh] [ebp-34h] BYREF
  char Buffer[12]; // [esp+5F8h] [ebp-28h] BYREF
  char v9[12]; // [esp+604h] [ebp-1Ch] BYREF
  char v10[12]; // [esp+610h] [ebp-10h] BYREF
  int v11; // [esp+61Ch] [ebp-4h] BYREF

  v11 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v9, 0, sizeof(v9));
  memset(v10, 0, sizeof(v10));
  memset(v7, 0, sizeof(v7));
  memset(v6, 0, 0x5DFu);
  sprintf_s(Buffer, 0xBu, "%d", 9);
  sprintf_s(v9, 0xBu, "%d", 6);
  sprintf_s(v10, 0xBu, "%d", 2);
  sprintf_s(v7, 0xBu, "%d", 1501);
  v2 = sub_1000DB09();
  if ( sub_100064C9(10, v6, &v11, v2) != 0 || (v3 = sub_10023853("!!!", 9), v4 = v3, v3 == nullptr) )
  {
    strcpy(Destination, "internal error");
    return 12;
  }
  else
  {
    strcpy(Destination, v3);
    free(v4);
    return 0;
  }
}
