unsigned int __cdecl sub_100A9E93(int pbBuffer, int dwLen)
{
  unsigned int result; // eax

  if ( dwLen == 0 )
    return 0;
  result = sub_100A9E19((BYTE *)pbBuffer, dwLen);
  if ( result != 0 )
    return sub_100A9CAF(pbBuffer, dwLen);
  return result;
}
