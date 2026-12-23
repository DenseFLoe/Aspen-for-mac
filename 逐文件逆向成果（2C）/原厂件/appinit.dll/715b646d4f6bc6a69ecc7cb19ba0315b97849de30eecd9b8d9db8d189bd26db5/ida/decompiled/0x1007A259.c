int __cdecl sub_1007A259(int a1, char *Str, char *a3)
{
  int v3; // eax
  int v4; // edi
  char *v5; // esi
  int v6; // esi
  char *v7; // esi
  char *v9; // eax
  char *v10; // edi
  void *Block; // [esp+10h] [ebp-3730h] BYREF
  int v12; // [esp+14h] [ebp-372Ch] BYREF
  char v13; // [esp+18h] [ebp-3728h] BYREF
  char Destination[204]; // [esp+24h] [ebp-371Ch] BYREF
  char v15[6404]; // [esp+F0h] [ebp-3650h] BYREF
  char v16[7500]; // [esp+19F4h] [ebp-1D4Ch] BYREF

  v12 = -1;
  Block = nullptr;
  LOBYTE(v3) = sub_100672C6(a1);
  v4 = v3;
  memset(Destination, 0, 0xC9u);
  if ( sub_1002334D("!!!", 2, Str, (char)&v13) != 0 )
  {
    strncpy(Destination, "Split failed", 0xC8u);
LABEL_5:
    v5 = sub_10023853("###", 3);
    goto LABEL_12;
  }
  if ( sub_1002772B(&v12) != 0 )
  {
    strncpy(Destination, "codegen init failed", 0xC8u);
    goto LABEL_5;
  }
  v6 = sub_1005BA91(v12, v15, nullptr, 0, &Block, 0, nullptr, 0);
  sub_10027726(&v12);
  if ( v6 != 0 )
    return v6;
  v7 = sub_10023853("!!!", 3);
  if ( v7 == nullptr || (strncpy(v16, v7, 0x1D4Bu), v16[7499] = 0, free(v7), (v5 = sub_10023853("###", 2)) == nullptr) )
  {
    if ( Block != nullptr )
      free(Block);
    return -7001;
  }
LABEL_12:
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
  if ( v5 == nullptr )
    return -7001;
  if ( v4 == 1 )
    v9 = (char *)sub_1007E2CB(v5);
  else
    v9 = (char *)sub_10023AF3((int)v5);
  v10 = v9;
  free(v5);
  if ( v10 == nullptr )
    return -7002;
  strncpy(a3, v10, 0x1D4Bu);
  a3[7499] = 0;
  free(v10);
  return 0;
}
