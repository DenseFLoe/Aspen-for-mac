int __cdecl sub_100B1057(int a1)
{
  int v1; // esi
  int result; // eax
  int v3; // eax

  v1 = a1;
  if ( a1 == 0 )
    return 5003;
  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    result = sub_1001447C(&a1);
    if ( result != 0 )
      return result;
    v3 = a1;
    *(_DWORD *)(v1 + 60) = 0;
    *(_DWORD *)(v1 + 56) = v3;
  }
  return 0;
}
