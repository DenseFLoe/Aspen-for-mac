int __stdcall sub_101F5A90(int a1, int a2, int a3)
{
  void *v4; // [esp-4h] [ebp-4h]

  v4 = *(void **)(a1 + 8);
  *(_DWORD *)(a1 + 12) = a3;
  SetEvent(v4);
  return 0;
}
