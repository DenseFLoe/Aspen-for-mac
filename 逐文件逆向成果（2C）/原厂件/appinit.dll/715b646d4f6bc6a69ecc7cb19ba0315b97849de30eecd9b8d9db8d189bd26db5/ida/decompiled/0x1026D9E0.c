int __stdcall sub_1026D9E0(int a1, _BYTE *a2)
{
  _BYTE *v2; // eax
  int v3; // edx

  if ( a1 == 0 )
    return 1;
  v2 = a2;
  if ( a2 == nullptr )
    return 1;
  v3 = 0;
  while ( v2[a1 - (_DWORD)a2] == *v2 )
  {
    ++v3;
    ++v2;
    if ( v3 >= 64 )
      return 1;
  }
  return 0;
}
