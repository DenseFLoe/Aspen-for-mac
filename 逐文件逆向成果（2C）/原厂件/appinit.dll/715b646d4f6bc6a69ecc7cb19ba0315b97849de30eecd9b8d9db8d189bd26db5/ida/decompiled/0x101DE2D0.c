void ***__cdecl sub_101DE2D0(int *a1, const char *a2, int a3, void *a4, size_t a5, int a6, int a7)
{
  void ***result; // eax
  char v8; // di
  int v9; // esi

  result = sub_101DE090(nullptr, a2, a3, a4, a5);
  v8 = (char)result;
  if ( result != nullptr )
  {
    v9 = sub_101DE1C0(a1, result, a6, a7);
    sub_101986E0(v8);
    return (void ***)v9;
  }
  return result;
}
