void **__cdecl sub_10163FB0(void ***a1)
{
  void **v1; // esi
  int i; // edi
  void **result; // eax
  void **v4; // [esp-14h] [ebp-18h]

  if ( *a1 != nullptr )
  {
    do
    {
      v1 = *a1;
      for ( i = 16; i != 0; --i )
      {
        if ( *v1 != nullptr )
          sub_101531D0(v1);
        v1 += 5;
      }
      v4 = *a1;
      a1[1] = (void **)(*a1)[81];
      sub_100F4610(v4);
      result = a1[1];
      *a1 = result;
    }
    while ( result != nullptr );
  }
  return result;
}
