void ***__cdecl sub_101DDFF0(void ****a1, int a2, int a3, void *Src, size_t Size)
{
  void ***v5; // esi
  void **v6; // eax

  if ( a1 == nullptr || (v5 = *a1, *a1 == nullptr) )
  {
    v5 = (void ***)sub_10198700();
    if ( v5 == nullptr )
      return nullptr;
  }
  if ( a2 == 0 )
  {
    sub_100F7360(11, 115, 67, (int)"crypto\\x509\\x509name.c", 310);
    goto LABEL_12;
  }
  sub_1015AC20(*v5);
  v6 = sub_1015DBF0(a2);
  *v5 = v6;
  if ( v6 == nullptr || sub_101DE100((int)v5, a3, Src, Size) == 0 )
  {
LABEL_12:
    if ( a1 == nullptr || v5 != *a1 )
      sub_101986E0((char)v5);
    return nullptr;
  }
  if ( a1 != nullptr && *a1 == nullptr )
    *a1 = v5;
  return v5;
}
