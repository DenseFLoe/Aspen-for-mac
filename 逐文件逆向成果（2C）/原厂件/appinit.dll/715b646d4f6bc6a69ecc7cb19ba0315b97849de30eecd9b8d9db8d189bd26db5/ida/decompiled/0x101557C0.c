BOOL __cdecl sub_101557C0(int a1)
{
  DWORD CurrentThreadId; // eax
  int v3; // [esp-4h] [ebp-4h]

  v3 = *(_DWORD *)(a1 + 16);
  CurrentThreadId = GetCurrentThreadId();
  return sub_10147F60(CurrentThreadId, v3);
}
