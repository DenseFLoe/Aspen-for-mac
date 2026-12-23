void *__cdecl sub_1000215A(void *Block, size_t Size)
{
  void *result; // eax
  int v3; // ecx

  result = realloc(Block, Size);
  v3 = dword_104EC7E4;
  if ( result == nullptr )
    v3 = 1;
  dword_104EC7E4 = v3;
  return result;
}
