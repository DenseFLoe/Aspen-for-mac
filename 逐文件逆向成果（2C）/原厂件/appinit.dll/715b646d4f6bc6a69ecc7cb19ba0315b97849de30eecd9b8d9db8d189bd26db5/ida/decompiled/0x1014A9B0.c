BOOL __cdecl sub_1014A9B0(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 32)) > 1;
}
