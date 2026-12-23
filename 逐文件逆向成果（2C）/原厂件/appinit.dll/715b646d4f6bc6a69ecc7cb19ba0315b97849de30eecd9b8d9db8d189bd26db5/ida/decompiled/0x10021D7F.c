int __cdecl sub_10021D7F(LPCCH lpMultiByteStr, HANDLE *a2)
{
  char Destination[1044]; // [esp+4h] [ebp-51Ch] BYREF
  char Buffer[264]; // [esp+418h] [ebp-108h] BYREF

  if ( a2 == nullptr || lpMultiByteStr == nullptr )
    return 901;
  memset(Buffer, 0, 0x105u);
  memset(Destination, 0, 0x411u);
  if ( sub_1000F843(lpMultiByteStr, Destination, 1041) != 0 )
    return 906;
  if ( sub_100156B3(Destination, Buffer, 0x105u) != 0 )
    return 938;
  return sub_100155DE(a2, Buffer, 0x5208u) != 0 ? 0x3AA : 0;
}
