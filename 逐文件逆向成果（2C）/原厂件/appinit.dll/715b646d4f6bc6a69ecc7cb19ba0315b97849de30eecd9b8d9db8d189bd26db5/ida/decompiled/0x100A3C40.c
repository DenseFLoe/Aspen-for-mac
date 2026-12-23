char __cdecl sub_100A3C40(_DWORD *a1, int a2)
{
  const char *v2; // esi
  char result; // al

  if ( a2 != 0 )
    return sub_100A2550(a2, *(_DWORD *)(a1[1] + 4) | 0x6010, 10, -1, 16);
  v2 = "(nil)";
  for ( result = 40; result != 0; result = *++v2 )
    (*(void (__cdecl **)(_DWORD, _DWORD))*a1)(*a1, result);
  return result;
}
