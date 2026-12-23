int __cdecl sub_101D83B0(_DWORD *a1)
{
  int result; // eax
  _DWORD **v2; // ecx
  _DWORD *v3; // ecx

  result = (int)a1;
  if ( a1 != nullptr )
  {
    if ( a1[5] != 0 && a1[4] != 0 )
    {
      v2 = (_DWORD **)a1[9];
      if ( v2 != nullptr )
      {
        v3 = *v2;
        if ( (a1[6] & 0x200) != 0 )
          v3[1] = 0;
        sub_1018A800(v3);
      }
    }
    return 1;
  }
  return result;
}
