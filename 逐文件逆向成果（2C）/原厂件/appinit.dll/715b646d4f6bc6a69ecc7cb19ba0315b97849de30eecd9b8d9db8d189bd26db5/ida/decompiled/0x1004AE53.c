void *__cdecl sub_1004AE53(char *Str)
{
  size_t v2; // ebx
  void *v3; // eax
  void *v4; // edi

  if ( Str == nullptr )
    return nullptr;
  v2 = strlen(Str) + 1;
  v3 = sub_10014645(v2);
  v4 = v3;
  if ( v3 != nullptr )
  {
    sub_100029F6(v3, Str, v2);
    return v4;
  }
  else
  {
    sub_100149D8(4, off_10405D54[0], 3765, (const char *)0x12);
    return nullptr;
  }
}
