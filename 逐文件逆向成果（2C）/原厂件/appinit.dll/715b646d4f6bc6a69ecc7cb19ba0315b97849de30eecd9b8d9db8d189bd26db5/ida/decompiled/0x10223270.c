int __stdcall sub_10223270(void *a1, int a2)
{
  void *Block; // [esp+8h] [ebp-14h] BYREF
  unsigned int v4[4]; // [esp+Ch] [ebp-10h] BYREF

  v4[0] = 4 * a2;
  Block = a1;
  v4[3] = 0;
  if ( (unsigned int)(4 * a2) >= 0x1000 )
    std::_Adjust_manually_vector_aligned(&Block, v4);
  return operator delete(Block);
}
