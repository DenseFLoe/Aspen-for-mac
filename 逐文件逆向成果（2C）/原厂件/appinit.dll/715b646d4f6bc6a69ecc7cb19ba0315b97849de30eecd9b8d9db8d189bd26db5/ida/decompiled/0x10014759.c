void *__cdecl sub_10014759(size_t Count, size_t Size)
{
  void *result; // eax
  int v3; // ecx

  result = calloc(Count, Size);
  v3 = dword_104F6D8C;
  if ( result == nullptr )
    v3 = 1;
  dword_104F6D8C = v3;
  return result;
}
