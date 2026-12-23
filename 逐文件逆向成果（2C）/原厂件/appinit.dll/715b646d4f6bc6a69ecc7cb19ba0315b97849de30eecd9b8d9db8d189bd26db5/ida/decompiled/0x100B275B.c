void *__cdecl sub_100B275B(FILE **a1)
{
  void *result; // eax

  if ( a1 != nullptr )
  {
    if ( *a1 != nullptr )
      sub_100EABA0(*a1);
    return memset(a1, 0, 0x38u);
  }
  return result;
}
