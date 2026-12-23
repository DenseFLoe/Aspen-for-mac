int __cdecl sub_10190A90(int a1)
{
  int result; // eax

  result = a1;
  if ( a1 != 0 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
  return result;
}
