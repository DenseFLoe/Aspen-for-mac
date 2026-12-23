int __cdecl __isa_available_init()
{
  int v5; // edi
  int v11; // eax
  int v12; // edi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v22; // [esp+0h] [ebp-24h]
  char v23; // [esp+10h] [ebp-14h]
  int v24; // [esp+18h] [ebp-Ch]
  int v25; // [esp+1Ch] [ebp-8h]
  int v26; // [esp+20h] [ebp-4h]
  int v27; // [esp+20h] [ebp-4h]

  __isa_available = 0;
  __isa_enabled |= 1u;
  if ( IsProcessorFeaturePresent(0xAu) )
  {
    _EAX = 0;
    __asm { cpuid }
    v24 = _EAX;
    v5 = _EBX ^ 0x756E6547;
    v26 = _EDX ^ 0x49656E69;
    v25 = _ECX ^ 0x6C65746E;
    _EAX = 1;
    __asm { cpuid }
    v22 = _EAX;
    if ( (v5 | v25 | v26) == 0
      && ((v11 = _EAX & 0xFFF3FF0, (v22 & 0xFFF3FF0) == 0x106C0)
       || v11 == 132704
       || v11 == 132720
       || v11 == 198224
       || v11 == 198240
       || v11 == 198256) )
    {
      v12 = __favor | 1;
      __favor |= 1u;
    }
    else
    {
      v12 = __favor;
    }
    _EAX = 7;
    v27 = _ECX;
    if ( v24 < 7 )
    {
      _EBX = 0;
    }
    else
    {
      __asm { cpuid }
      _ECX = v27;
      if ( (_EBX & 0x200) != 0 )
        __favor = v12 | 2;
    }
    v18 = __isa_enabled | 2;
    __isa_available = 1;
    __isa_enabled |= 2u;
    if ( (_ECX & 0x100000) != 0 )
    {
      v19 = v18 | 4;
      __isa_available = 2;
      __isa_enabled = v19;
      if ( (_ECX & 0x8000000) != 0 && (_ECX & 0x10000000) != 0 )
      {
        __asm { xgetbv }
        v23 = v19;
        if ( (v19 & 6) == 6 )
        {
          v20 = __isa_enabled | 8;
          __isa_available = 3;
          __isa_enabled |= 8u;
          if ( (_EBX & 0x20) != 0 )
          {
            __isa_available = 5;
            __isa_enabled = v20 | 0x20;
            if ( (_EBX & 0xD0030000) == 0xD0030000 && (v23 & 0xE0) == 0xE0 )
            {
              __isa_enabled |= 0x40u;
              __isa_available = 6;
            }
          }
        }
      }
    }
  }
  return 0;
}
