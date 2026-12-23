void __cdecl __noreturn invoke_watson(
        const wchar_t *Expression,
        const wchar_t *FunctionName,
        const wchar_t *FileName,
        unsigned int LineNo,
        uintptr_t Reserved)
{
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(5u);
  call_reportfault(2, 0xC0000417, 1u);
  _crtTerminateProcess(0xC0000417);
}
