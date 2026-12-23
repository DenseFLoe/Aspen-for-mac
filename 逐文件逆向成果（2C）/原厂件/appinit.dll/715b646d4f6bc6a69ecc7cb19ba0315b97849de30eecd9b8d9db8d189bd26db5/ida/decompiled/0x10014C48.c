int __cdecl sub_10014C48(int a1)
{
  int v2; // eax
  char Destination[1044]; // [esp+0h] [ebp-51Ch] BYREF
  char Buffer[264]; // [esp+414h] [ebp-108h] BYREF

  if ( a1 == 0 )
    return -939519985;
  if ( byte_104F6DA8 != 0 )
  {
    memset(Buffer, 0, 0x105u);
    memset(Destination, 0, 0x411u);
    if ( sub_1000F843(&byte_104F6DA8, Destination, 1041) != 0 || sub_100156B3(Destination, Buffer, 261) != 0 )
      return -939519985;
    v2 = sub_100155DE(a1, (int)Buffer, 0x5208u);
  }
  else
  {
    if ( dword_103ED07C == -1 )
      return 0;
    v2 = sub_10015785(5, 0, 0x5208u);
  }
  if ( v2 != 0 )
    return -939519985;
  return 0;
}
