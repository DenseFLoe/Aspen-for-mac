_DWORD *__cdecl sub_100B5F00(_DWORD *a1, int a2)
{
  _DWORD *result; // eax

  result = malloc(8u);
  if ( result != nullptr )
  {
    *result = a2;
    result[1] = *a1;
    *a1 = result;
  }
  return result;
}
