void *__cdecl sub_10014645(size_t Size)
{
  void *result; // eax
  int v2; // ecx

  result = malloc(Size);
  v2 = dword_104F6D8C;
  if ( result == nullptr )
    v2 = 1;
  dword_104F6D8C = v2;
  return result;
}
