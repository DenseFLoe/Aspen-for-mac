int __fastcall sub_101F5260(int a1, _DWORD *a2)
{
  int *v3; // eax
  int v4; // ecx
  volatile signed __int32 *v5; // edx
  int v6; // ecx
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v9; // [esp-4h] [ebp-2Ch]
  int v10; // [esp+0h] [ebp-28h] BYREF
  LPVOID lpMem[2]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  lpMem[1] = &v10;
  v12 = 0;
  v3 = (int *)(*(int (__thiscall **)(int, LPVOID *))(*(_DWORD *)a1 + 20))(a1, lpMem);
  v4 = *v3;
  *v3 = 0;
  v5 = (volatile signed __int32 *)lpMem[0];
  *a2 = v4;
  if ( v5 != nullptr )
  {
    LOBYTE(v12) = 1;
    v6 = _InterlockedDecrement(v5 + 5);
    if ( v6 != 0 )
    {
      if ( v6 < 0 )
        abort();
    }
    else
    {
      v9 = v5;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v9);
    }
  }
  return 0;
}
