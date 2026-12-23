int __stdcall sub_101F4F60(volatile signed __int32 *Block)
{
  signed __int32 v1; // ecx
  signed __int32 v2; // edi

  v1 = _InterlockedExchangeAdd(Block + 4, 0xFFFFFFFF);
  v2 = v1 - 1;
  if ( v1 == 1 && Block != nullptr )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)&unk_1053F370) < 0 )
      abort();
    operator delete((void *)Block);
  }
  return v2;
}
