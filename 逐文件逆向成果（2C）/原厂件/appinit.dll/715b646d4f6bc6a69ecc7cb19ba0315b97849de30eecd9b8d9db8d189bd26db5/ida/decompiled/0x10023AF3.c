void *__cdecl sub_10023AF3(int a1)
{
  void *result; // eax
  size_t v2; // eax
  void *v3; // esi
  size_t v4; // eax
  size_t v5; // eax
  char Str[8572]; // [esp+4h] [ebp-217Ch] BYREF

  memset(Str, 0, sizeof(Str));
  result = sub_10023928(a1, Str, 8572);
  if ( result != nullptr )
  {
    v2 = strlen(Str);
    v3 = sub_10014645(v2 + 1);
    if ( v3 != nullptr )
    {
      v4 = strlen(Str);
      memset(v3, 0, v4 + 1);
      v5 = strlen(Str);
      strncpy((char *)v3, Str, v5 + 1);
    }
    return v3;
  }
  return result;
}
