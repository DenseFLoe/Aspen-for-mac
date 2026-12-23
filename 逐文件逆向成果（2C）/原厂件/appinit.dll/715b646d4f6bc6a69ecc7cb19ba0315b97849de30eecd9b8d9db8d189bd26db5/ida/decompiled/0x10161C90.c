int __cdecl sub_10161C90(int a1)
{
  int result; // eax
  size_t *v2; // esi
  void *v3; // eax

  result = sub_100F5A70(a1);
  v2 = (size_t *)result;
  if ( result != 0 )
  {
    v3 = *(void **)(result + 8);
    if ( v3 != nullptr )
      sub_10141B90(v3, *v2);
    return sub_10157180(v2);
  }
  return result;
}
