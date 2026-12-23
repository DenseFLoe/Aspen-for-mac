void *sub_10182C60()
{
  void *result; // eax

  result = dword_1053E41C;
  if ( dword_1053E41C != nullptr )
  {
    sub_101822F0(dword_1053E41C);
    dword_1053E41C = nullptr;
    sub_10147F40(&dword_1053E424);
    return (void *)sub_10147F40(&dword_1053E420);
  }
  return result;
}
