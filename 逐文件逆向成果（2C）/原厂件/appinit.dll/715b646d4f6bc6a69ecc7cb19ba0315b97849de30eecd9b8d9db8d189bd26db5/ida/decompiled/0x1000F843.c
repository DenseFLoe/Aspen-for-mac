int __cdecl sub_1000F843(LPCCH lpMultiByteStr, char *Destination, int a3)
{
  int v3; // ebx
  void *Block[1040]; // [esp+Ch] [ebp-1454h] BYREF
  char Str[1044]; // [esp+104Ch] [ebp-414h] BYREF

  memset(Block, 0, sizeof(Block));
  if ( lpMultiByteStr == nullptr || Destination == nullptr || a3 <= 1 )
    return -2;
  memset(Str, 0, 0x411u);
  v3 = sub_1001A0F1(lpMultiByteStr, 1040, Str, (int)Block);
  if ( Block[0] != nullptr )
    free(Block[0]);
  if ( v3 == 0 || a3 <= (int)strlen(Str) )
    return -2;
  sub_10002B8C(Str);
  strncpy(Destination, Str, a3 - 1);
  Destination[a3 - 1] = 0;
  return 0;
}
