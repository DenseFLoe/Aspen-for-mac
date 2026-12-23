void __cdecl __vcrt_freeptd(void *Block)
{
  DWORD v1; // eax
  void *Value; // esi

  v1 = __vcrt_flsindex;
  if ( __vcrt_flsindex != -1 )
  {
    Value = Block;
    if ( Block == nullptr )
    {
      Value = (void *)__vcrt_FlsGetValue(__vcrt_flsindex);
      v1 = __vcrt_flsindex;
    }
    __vcrt_FlsSetValue(v1, nullptr);
    __vcrt_freefls(Value);
  }
}
