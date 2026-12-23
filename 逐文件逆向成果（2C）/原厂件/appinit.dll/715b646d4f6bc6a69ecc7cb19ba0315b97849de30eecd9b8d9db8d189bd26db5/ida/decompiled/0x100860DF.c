int __cdecl sub_100860DF(void *a1, void *a2, void *a3, void *a4, char *Dir)
{
  int v6; // esi
  BOOL i; // eax
  int v8; // edi
  void *Block[16]; // [esp+8h] [ebp-868h] BYREF
  char Buffer[1044]; // [esp+48h] [ebp-828h] BYREF
  char Str[1044]; // [esp+45Ch] [ebp-414h] BYREF

  memset(Buffer, 0, 1041);
  Block[6] = a1;
  Block[7] = a2;
  Block[8] = a3;
  Block[0] = nullptr;
  Block[4] = nullptr;
  Block[9] = a4;
  if ( sub_1000FABC() == 1 )
    return 1;
  v6 = sub_1004D6AB();
  for ( i = sub_1004D576(v6); ; i = sub_1004D576(v6) )
  {
    if ( i )
      return 0;
    v8 = sub_1004D6B1(v6);
    if ( sub_1000FABC() != 1 && sub_1000FABC() != 2 )
    {
      _makepath(Str, nullptr, Dir, (const char *)(v8 + 1024), nullptr);
      _makepath(Buffer, nullptr, Dir, (const char *)(v8 + 1039), nullptr);
      goto LABEL_12;
    }
    if ( sub_1000FABC() != 2 )
      break;
    strncpy(Str, (const char *)(v8 + 1024), 0x410u);
    Str[1040] = 0;
    if ( strrchr(Str, 46) != nullptr )
      *strrchr(Str, 46) = 0;
    strncpy(Buffer, (const char *)(v8 + 1024), 0x410u);
    Buffer[1040] = 0;
    if ( strrchr(Buffer, 46) != nullptr )
      *strrchr(Buffer, 46) = 0;
LABEL_12:
    Block[1] = Str;
    Block[2] = Buffer;
    *(_DWORD *)(v8 + 1072) = sub_10086070((int)Block, 1) == 1;
    if ( Block[0] != nullptr )
    {
      free(Block[0]);
      Block[0] = nullptr;
    }
    v6 = sub_1004D464(v6);
  }
  return 1;
}
