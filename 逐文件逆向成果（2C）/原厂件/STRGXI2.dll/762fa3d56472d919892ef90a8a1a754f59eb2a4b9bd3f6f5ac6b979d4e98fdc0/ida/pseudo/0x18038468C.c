void __cdecl __noreturn abort()
{
  if ( sub_1803972A0() != 0 )
    raise(22);
  if ( (dword_1804D7204 & 2) != 0 )
  {
    if ( IsProcessorFeaturePresent(0x17u) )
      __fastfail(7u);
    call_reportfault(3, 1073741845);
  }
  exit(3);
}
