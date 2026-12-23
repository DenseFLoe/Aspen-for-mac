void *__cdecl sub_1000217E(size_t Size)
{
  void *result; // eax
  int v2; // ecx

  result = malloc(Size);
  v2 = dword_104EC7E4;
  if ( result == nullptr )
    v2 = 1;
  dword_104EC7E4 = v2;
  return result;
}
