int __cdecl sub_100A9BD8(_BYTE *a1)
{
  int v2; // ecx

  if ( a1 == nullptr )
    return -2;
  v2 = dword_1040A734;
  if ( dword_1040A734 >= 1024 )
  {
    if ( sub_100A9E93(pbBuffer, 0x400u) != 0 )
      return -2;
    v2 = 0;
  }
  *a1 = pbBuffer[v2];
  dword_1040A734 = v2 + 1;
  return 0;
}
