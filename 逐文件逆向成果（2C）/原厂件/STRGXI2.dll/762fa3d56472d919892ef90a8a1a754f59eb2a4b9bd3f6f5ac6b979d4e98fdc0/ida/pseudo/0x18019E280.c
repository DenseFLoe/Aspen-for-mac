void *__fastcall sub_18019E280(size_t Size)
{
  void *result; // rax
  int v2; // ecx

  result = malloc((unsigned int)Size);
  v2 = dword_1805589D4;
  if ( result == nullptr )
    v2 = 1;
  dword_1805589D4 = v2;
  return result;
}
