int __cdecl sub_100029D7(HANDLE hMutex)
{
  int result; // eax

  if ( byte_104EC800[0] != 0 )
    return sub_1000162C(hMutex);
  if ( dword_103E9004 != -1 )
    return sub_10001243(5);
  return result;
}
