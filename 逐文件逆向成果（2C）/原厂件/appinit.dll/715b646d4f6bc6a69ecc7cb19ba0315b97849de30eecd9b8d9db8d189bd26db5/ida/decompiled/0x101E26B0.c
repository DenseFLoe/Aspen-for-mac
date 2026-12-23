int __cdecl sub_101E26B0(int a1, int *a2)
{
  int v2; // esi
  int result; // eax

  v2 = *a2;
  if ( a1 != 1 )
    return 1;
  result = (int)sub_10147B00();
  *(_DWORD *)(v2 + 24) = result;
  if ( result != 0 )
    return 1;
  return result;
}
