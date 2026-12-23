int __stdcall sub_101F3130(void *Block)
{
  signed __int32 v1; // ecx
  signed __int32 v2; // edi

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)Block + 3, 0xFFFFFFFF);
  v2 = v1 - 1;
  if ( v1 != 1 && v1 - 1 < 0 )
    abort();
  if ( v1 == 1 && Block != nullptr )
  {
    if ( *((_DWORD *)Block + 2) != 0 )
      sub_101F2080((int *)Block + 2);
    if ( *((_DWORD *)Block + 1) != 0 )
      sub_101F2080((int *)Block + 1);
    operator delete(Block);
  }
  return v2;
}
