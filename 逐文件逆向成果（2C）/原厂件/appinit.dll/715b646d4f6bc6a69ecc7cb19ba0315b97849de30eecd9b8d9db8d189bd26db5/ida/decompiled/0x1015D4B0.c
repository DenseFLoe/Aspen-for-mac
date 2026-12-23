void __cdecl sub_1015D4B0(void *Block)
{
  void *v1; // eax
  int v2; // edi

  if ( Block != nullptr )
  {
    v1 = *((void **)Block + 2);
    if ( v1 != nullptr && (*((_BYTE *)Block + 12) & 0x10) == 0 )
      sub_10141B90(v1, *(_DWORD *)Block);
    v2 = *((_DWORD *)Block + 3) & 0x80;
    if ( (*((_DWORD *)Block + 3) & 0x10) == 0 )
      sub_100F4610(*((void **)Block + 2));
    if ( v2 == 0 )
      sub_100F4610(Block);
  }
}
