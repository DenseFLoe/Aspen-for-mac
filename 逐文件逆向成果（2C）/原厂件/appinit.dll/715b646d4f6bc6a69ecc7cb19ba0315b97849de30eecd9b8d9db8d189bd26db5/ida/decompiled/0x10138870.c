_DWORD *__cdecl sub_10138870(int a1, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
  _DWORD *result; // eax

  for ( result = a2; *a2 != a3; ++*a2 )
  {
    if ( *a4 == a5 )
      break;
    *(_WORD *)*a4 = *(unsigned __int8 *)*a2;
    *a4 += 2;
  }
  return result;
}
