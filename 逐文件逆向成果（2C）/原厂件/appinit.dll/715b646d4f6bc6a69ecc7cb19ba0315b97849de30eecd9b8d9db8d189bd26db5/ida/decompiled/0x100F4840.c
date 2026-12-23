void *__cdecl sub_100F4840(size_t Size)
{
  size_t v1; // edi
  void *v2; // eax
  void *v4; // esi

  if ( off_1040BF5C == nullptr || (char *)off_1040BF5C == (char *)sub_100F45E0 )
  {
    v1 = Size;
    if ( Size == 0 )
      return nullptr;
    dword_1040BF58 = 0;
    v2 = malloc(Size);
  }
  else
  {
    v1 = Size;
    v2 = (void *)off_1040BF5C(Size);
  }
  v4 = v2;
  if ( v2 != nullptr )
    memset(v2, 0, v1);
  return v4;
}
