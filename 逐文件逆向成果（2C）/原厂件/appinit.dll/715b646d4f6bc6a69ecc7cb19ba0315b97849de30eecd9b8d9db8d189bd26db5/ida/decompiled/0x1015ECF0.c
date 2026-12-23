BOOL __cdecl sub_1015ECF0(int a1, int a2)
{
  BOOL result; // eax

  result = sub_1015EC20(a1, a2);
  if ( result )
    return sub_10153220(*(_DWORD **)(*(_DWORD *)(a2 + 24) + 20), *(_DWORD **)(*(_DWORD *)(a1 + 24) + 20)) == 0;
  return result;
}
