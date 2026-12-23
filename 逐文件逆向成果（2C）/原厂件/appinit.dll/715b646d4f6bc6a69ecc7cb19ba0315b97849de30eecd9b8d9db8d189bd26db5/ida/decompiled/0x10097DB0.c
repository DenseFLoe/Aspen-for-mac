int __cdecl sub_10097DB0(int a1, _WORD *a2, _WORD *a3)
{
  unsigned int v3; // eax
  int result; // eax

  v3 = sub_10097470(a1);
  result = sub_1009F750(*(_DWORD *)(v3 + 228), dword_1054E268);
  if ( result != 0 )
  {
    *a2 = *(_WORD *)(result + 464);
    *a3 = *(_WORD *)(result + 466);
    return 1;
  }
  return result;
}
