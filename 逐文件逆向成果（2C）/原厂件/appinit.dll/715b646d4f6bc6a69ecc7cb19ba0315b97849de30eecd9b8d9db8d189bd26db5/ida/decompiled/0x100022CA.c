int __cdecl sub_100022CA(HANDLE *a1)
{
  int v2; // eax
  char Destination[1044]; // [esp+0h] [ebp-51Ch] BYREF
  char Buffer[264]; // [esp+414h] [ebp-108h] BYREF

  if ( a1 == nullptr )
    return -939519985;
  if ( byte_104EC800[0] != 0 )
  {
    memset(Buffer, 0, 0x105u);
    memset(Destination, 0, 0x411u);
    if ( sub_10001022(byte_104EC800, Destination, 1041) != 0 || sub_1000155A(Destination, Buffer, 0x105u) != 0 )
      return -939519985;
    v2 = sub_100013CA(a1, Buffer, 0x5208u);
  }
  else
  {
    if ( dword_103E9004 == -1 )
      return 0;
    v2 = sub_100012BE(5, nullptr, 21000);
  }
  if ( v2 != 0 )
    return -939519985;
  return 0;
}
