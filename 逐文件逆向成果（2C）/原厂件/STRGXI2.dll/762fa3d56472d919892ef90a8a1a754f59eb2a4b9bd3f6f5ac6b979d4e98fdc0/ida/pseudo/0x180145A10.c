void *__fastcall sub_180145A10(size_t Size)
{
  void *result; // rax
  int v2; // ecx

  result = malloc((unsigned int)Size);
  v2 = dword_18053E68C;
  if ( result == nullptr )
    v2 = 1;
  dword_18053E68C = v2;
  return result;
}
