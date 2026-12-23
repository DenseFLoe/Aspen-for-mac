void *__fastcall sub_1800254A0(size_t Count, size_t Size)
{
  void *result; // rax
  int v3; // ecx

  result = calloc((unsigned int)Count, (unsigned int)Size);
  v3 = dword_1804F2CF0;
  if ( result == nullptr )
    v3 = 1;
  dword_1804F2CF0 = v3;
  return result;
}
