int __stdcall sub_10202C60(int a1, int a2, LCID lcid, int *a4)
{
  int result; // eax
  int v5; // ecx

  if ( a2 != 0 )
    return -2147352565;
  if ( a4 == nullptr )
    return -2147467261;
  v5 = dword_103D70CC;
  result = 0;
  if ( dword_103D70CC == 0 )
  {
    result = sub_10205180(lcid);
    v5 = dword_103D70CC;
  }
  *a4 = v5;
  if ( dword_103D70CC != 0 )
  {
    (*(void (__stdcall **)(int))(*(_DWORD *)dword_103D70CC + 4))(dword_103D70CC);
    return 0;
  }
  return result;
}
