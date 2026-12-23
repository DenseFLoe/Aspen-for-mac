int __cdecl sub_1014A970(void **a1, int a2)
{
  int (__cdecl *v2)(void **, int); // eax
  int result; // eax
  void *v4; // eax

  v2 = *((int (__cdecl **)(void **, int))*a1 + 5);
  if ( v2 == nullptr || (result = v2(a1, a2)) != 0 )
  {
    sub_10164C60(a1[3]);
    v4 = (void *)sub_10164C20(a2);
    a1[3] = v4;
    return v4 != nullptr;
  }
  return result;
}
