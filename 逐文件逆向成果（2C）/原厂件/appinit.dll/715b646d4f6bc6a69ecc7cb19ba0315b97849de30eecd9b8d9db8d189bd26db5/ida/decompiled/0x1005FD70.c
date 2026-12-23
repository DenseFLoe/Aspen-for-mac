int __cdecl sub_1005FD70(int a1, int a2)
{
  int result; // eax

  if ( a2 == 0 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(a2 + 8) >= 2u )
    return 0;
  return result;
}
