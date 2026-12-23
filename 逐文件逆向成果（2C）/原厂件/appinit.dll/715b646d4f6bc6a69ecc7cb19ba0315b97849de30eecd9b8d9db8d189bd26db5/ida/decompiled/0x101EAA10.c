void *__cdecl sub_101EAA10(void **a1, const char **a2, size_t Size)
{
  void *v3; // esi

  if ( (a1 != nullptr && (v3 = *a1, *a1 != nullptr) || (v3 = (void *)sub_10157290()) != nullptr)
    && sub_1017D290((int)v3, *a2, Size) != 0 )
  {
    *a2 += Size;
    if ( a1 != nullptr )
      *a1 = v3;
    return v3;
  }
  else
  {
    if ( a1 == nullptr || *a1 != v3 )
      sub_10157180(v3);
    sub_100F7360(39, 102, 65, (int)"crypto\\ocsp\\v3_ocsp.c", 206);
    return nullptr;
  }
}
