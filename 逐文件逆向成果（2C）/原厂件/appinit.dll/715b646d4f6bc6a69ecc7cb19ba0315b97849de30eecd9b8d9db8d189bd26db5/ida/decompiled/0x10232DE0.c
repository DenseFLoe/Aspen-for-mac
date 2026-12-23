int sub_10232DE0()
{
  int result; // eax
  void *v1; // esi
  int v2; // edi
  void *Block; // [esp+8h] [ebp-4h] BYREF

  Block = nullptr;
  result = sub_10232FB0(&Block);
  v1 = Block;
  v2 = result;
  if ( Block != nullptr )
  {
    memset(Block, 0, strlen((const char *)Block));
    free(v1);
    return v2;
  }
  return result;
}
