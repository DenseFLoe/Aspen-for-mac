void *__cdecl sub_10014621(void *Block, size_t Size)
{
  void *result; // eax
  int v3; // ecx

  result = realloc(Block, Size);
  v3 = dword_104F6D8C;
  if ( result == nullptr )
    v3 = 1;
  dword_104F6D8C = v3;
  return result;
}
