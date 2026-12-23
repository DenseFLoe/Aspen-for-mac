_DWORD *__cdecl sub_10035CA4(_DWORD *a1, int a2)
{
  _DWORD *result; // eax

  result = sub_10014759(1u, 8u);
  if ( result != nullptr )
  {
    *result = a2;
    if ( a1 != nullptr )
      result[1] = *a1;
    *a1 = result;
  }
  return result;
}
