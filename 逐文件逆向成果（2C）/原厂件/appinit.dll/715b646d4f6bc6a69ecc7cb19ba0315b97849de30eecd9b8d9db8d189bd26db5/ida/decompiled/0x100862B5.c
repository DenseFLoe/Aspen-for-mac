int __cdecl sub_100862B5(char *Str2, char *a2, int a3)
{
  int v4; // esi
  BOOL i; // eax
  const char *v6; // edi
  const char *v7; // edi
  int v8; // esi
  int v9; // [esp+4h] [ebp-D88h] BYREF
  __int64 v10; // [esp+8h] [ebp-D84h] BYREF
  void *Block[6]; // [esp+10h] [ebp-D7Ch] BYREF
  __int64 v12; // [esp+28h] [ebp-D64h]
  __int64 v13; // [esp+30h] [ebp-D5Ch]
  char Buffer[1044]; // [esp+50h] [ebp-D3Ch] BYREF
  char Str[1300]; // [esp+464h] [ebp-928h] BYREF
  char Dir[1044]; // [esp+978h] [ebp-414h] BYREF

  v9 = 1040;
  memset(&Str[1044], 0, 0x100u);
  if ( sub_1000FABC() == 1 )
    return 1;
  if ( sub_1000FABC() != 1 && sub_1000FABC() != 2 && sub_1001AA9C(Dir, &v9, 1) != 0 )
  {
    sub_100149D8(4, off_10408BE0[0], 1401, (const char *)0x12C);
    return 1;
  }
  v4 = sub_1004D6AB();
  for ( i = sub_1004D576(v4); ; i = sub_1004D576(v4) )
  {
    if ( i )
      goto LABEL_21;
    v6 = (const char *)sub_1004D6B1(v4);
    if ( strcmp(v6, Str2) == 0 && strcmp(v6 + 512, a2) == 0 )
      break;
    v4 = sub_1004D464(v4);
  }
  if ( sub_1000FABC() == 1 || sub_1000FABC() == 2 )
  {
    if ( sub_1000FABC() != 2 )
      return 1;
    v7 = v6 + 1024;
    strncpy(Str, v7, 0x410u);
    Str[1040] = 0;
    if ( strrchr(Str, 46) != nullptr )
      *strrchr(Str, 46) = 0;
    strncpy(Buffer, v7, 0x410u);
    Buffer[1040] = 0;
    if ( strrchr(Buffer, 46) != nullptr )
      *strrchr(Buffer, 46) = 0;
  }
  else
  {
    _makepath(Str, nullptr, Dir, v6 + 1024, nullptr);
    _makepath(Buffer, nullptr, Dir, v6 + 1039, nullptr);
  }
LABEL_21:
  if ( sub_1004D576(v4) )
  {
    sub_100149D8(4, off_10408BE0[0], 1454, (const char *)0x12D);
    return 1;
  }
  Block[1] = Str;
  Block[2] = Buffer;
  sub_10001000(&v10);
  Block[0] = nullptr;
  Block[4] = nullptr;
  v12 = a3;
  v13 = v10;
  v8 = sub_10086070((int)Block, 1);
  if ( Block[0] != nullptr )
  {
    free(Block[0]);
    Block[0] = nullptr;
  }
  if ( v8 == 2 )
  {
    sub_100149D8(4, off_10408BE0[0], 1511, (const char *)0x5C);
    return 2;
  }
  if ( v8 != 0 )
  {
    sub_100149D8(4, off_10408BE0[0], 1516, (const char *)0xFC);
    return 1;
  }
  return 0;
}
