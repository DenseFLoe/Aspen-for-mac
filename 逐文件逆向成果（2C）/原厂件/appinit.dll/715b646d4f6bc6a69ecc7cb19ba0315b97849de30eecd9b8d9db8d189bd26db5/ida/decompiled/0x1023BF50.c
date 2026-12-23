void *sub_1023BF50()
{
  void *result; // eax
  DWORD nSize; // [esp+4h] [ebp-8h] BYREF
  void *Block; // [esp+8h] [ebp-4h] BYREF

  Block = nullptr;
  nSize = 0;
  GetComputerNameExW(ComputerNameDnsHostname, nullptr, &nSize);
  if ( nSize != 0 )
  {
    result = malloc(2 * nSize);
    Block = result;
    if ( result == nullptr )
      return result;
    if ( !GetComputerNameExW(ComputerNameDnsHostname, (LPWSTR)result, &nSize) )
    {
      if ( Block != nullptr )
      {
        memset(Block, 0, 2 * wcslen((const unsigned __int16 *)Block));
        free(Block);
      }
      Block = nullptr;
    }
    sub_10239EE0(&Block);
  }
  return Block;
}
