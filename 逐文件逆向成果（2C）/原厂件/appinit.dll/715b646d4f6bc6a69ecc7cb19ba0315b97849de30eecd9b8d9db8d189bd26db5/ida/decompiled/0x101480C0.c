int __cdecl sub_101480C0(volatile LONG *Addend, LONG Value, _DWORD *a3)
{
  *a3 = Value + InterlockedExchangeAdd(Addend, Value);
  return 1;
}
