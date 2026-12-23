void *__fastcall sub_18019E2B0(size_t Count, size_t Size)
{
  void *result; // rax
  int v3; // ecx

  result = calloc((unsigned int)Count, (unsigned int)Size);
  v3 = dword_1805589D4;
  if ( result == nullptr )
    v3 = 1;
  dword_1805589D4 = v3;
  return result;
}
