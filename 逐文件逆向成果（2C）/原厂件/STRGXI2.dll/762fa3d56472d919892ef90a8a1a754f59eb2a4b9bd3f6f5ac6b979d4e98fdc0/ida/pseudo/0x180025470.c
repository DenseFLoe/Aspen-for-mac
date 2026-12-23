void *__fastcall sub_180025470(size_t Size)
{
  void *result; // rax
  int v2; // ecx

  result = malloc((unsigned int)Size);
  v2 = dword_1804F2CF0;
  if ( result == nullptr )
    v2 = 1;
  dword_1804F2CF0 = v2;
  return result;
}
