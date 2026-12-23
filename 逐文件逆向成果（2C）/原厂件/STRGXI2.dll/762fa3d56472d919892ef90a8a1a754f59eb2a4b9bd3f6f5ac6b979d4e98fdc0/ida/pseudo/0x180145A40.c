void *__fastcall sub_180145A40(size_t Count, size_t Size)
{
  void *result; // rax
  int v3; // ecx

  result = calloc((unsigned int)Count, (unsigned int)Size);
  v3 = dword_18053E68C;
  if ( result == nullptr )
    v3 = 1;
  dword_18053E68C = v3;
  return result;
}
