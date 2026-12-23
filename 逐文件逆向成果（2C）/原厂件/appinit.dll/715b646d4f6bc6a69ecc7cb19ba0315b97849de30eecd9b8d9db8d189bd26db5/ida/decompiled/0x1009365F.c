int __cdecl sub_1009365F(const char **a1)
{
  size_t v1; // edi
  char *v2; // ebx

  if ( a1 != nullptr && *a1 != nullptr )
  {
    v1 = strlen(*a1) + 2;
    v2 = (char *)sub_10014645(v1);
    if ( v2 == nullptr )
      return 3509;
    strncpy(v2, *a1, v1 - 1);
    *a1 = v2;
  }
  return 0;
}
