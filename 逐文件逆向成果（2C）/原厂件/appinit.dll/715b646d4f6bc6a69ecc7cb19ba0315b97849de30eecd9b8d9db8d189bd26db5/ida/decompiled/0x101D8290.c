int __cdecl sub_101D8290(_DWORD *a1)
{
  int result; // eax
  void **v2; // esi
  _DWORD *v3; // ecx

  result = (int)a1;
  if ( a1 != nullptr )
  {
    v2 = (void **)a1[9];
    if ( a1[5] != 0 && a1[4] != 0 && v2 != nullptr )
    {
      v3 = *v2;
      if ( (a1[6] & 0x200) != 0 )
        v3[1] = 0;
      sub_1018A800(v3);
    }
    sub_100F4610(v2[1]);
    sub_100F4610(v2);
    return 1;
  }
  return result;
}
