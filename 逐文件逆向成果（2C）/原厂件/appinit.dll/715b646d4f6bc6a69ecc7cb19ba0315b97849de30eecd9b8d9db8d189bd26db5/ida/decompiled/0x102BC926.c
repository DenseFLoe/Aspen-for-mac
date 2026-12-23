// Alternative name is '??$__crt_fast_encode_pointer@P6GHPA_WKJ@Z@@YAP6GHPA_WKJ@ZQ6GH0KJ@Z@Z'
// Alternative name is '??$__crt_fast_encode_pointer@P6AHXZ@@YAP6AHXZQ6AHXZ@Z'
// Alternative name is '??$__crt_fast_encode_pointer@PAX@@YAPAXQAX@Z'
uintptr_t __cdecl __crt_fast_encode_pointer<void (__cdecl **)(void)>(void (__cdecl **const a1)())
{
  return __security_cookie ^ __ROR4__(a1, 32 - (__security_cookie & 0x1F));
}
