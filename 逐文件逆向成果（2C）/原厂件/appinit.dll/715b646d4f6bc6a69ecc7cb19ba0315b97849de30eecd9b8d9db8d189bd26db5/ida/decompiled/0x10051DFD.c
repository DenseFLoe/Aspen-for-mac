int __cdecl sub_10051DFD(_DWORD *a1)
{
  if ( a1 == nullptr )
    return 11;
  if ( *a1 >= 0x64u )
    return 9;
  return sub_10052003(*a1) != 0 ? 9 : 0;
}
