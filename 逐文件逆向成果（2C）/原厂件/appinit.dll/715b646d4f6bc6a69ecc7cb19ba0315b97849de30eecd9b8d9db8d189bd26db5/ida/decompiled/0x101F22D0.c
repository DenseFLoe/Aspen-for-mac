void __thiscall sub_101F22D0(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // edx
  int v3; // ecx
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v5; // [esp-4h] [ebp-18h]

  v2 = *this;
  if ( *this != nullptr )
  {
    v3 = _InterlockedDecrement(v2 + 5);
    if ( v3 != 0 )
    {
      if ( v3 < 0 )
        abort();
    }
    else
    {
      v5 = v2;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v5);
    }
    *this = nullptr;
  }
}
