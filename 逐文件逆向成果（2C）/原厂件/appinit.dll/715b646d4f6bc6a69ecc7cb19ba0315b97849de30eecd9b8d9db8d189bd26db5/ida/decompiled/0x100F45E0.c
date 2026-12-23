void *__cdecl sub_100F45E0(int Size)
{
  void *result; // eax

  if ( off_1040BF5C != nullptr && off_1040BF5C != sub_100F45E0 )
    return (void *)off_1040BF5C(Size);
  result = (void *)Size;
  if ( Size != 0 )
  {
    dword_1040BF58 = 0;
    return malloc(Size);
  }
  return result;
}
