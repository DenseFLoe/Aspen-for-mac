BOOL __cdecl sub_100F5DF0(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 8)) > 1;
}
