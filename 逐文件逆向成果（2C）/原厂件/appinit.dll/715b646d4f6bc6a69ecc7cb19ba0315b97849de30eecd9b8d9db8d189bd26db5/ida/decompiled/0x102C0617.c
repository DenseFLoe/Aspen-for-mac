BOOL __stdcall __crt_seh_guarded_call<int>::operator()<<lambda_6b4b7855443974f2b4b77000ea21c99c>,<lambda_8f7d3b162ab39427f4fa9995c67a7986> &,<lambda_cc9a5ba8a5d8428b9634eab82665e5dc>>(
        int *a1,
        void (__cdecl **const **a2)(),
        int *a3)
{
  BOOL v3; // esi

  __acrt_lock(*a1);
  `enum_system_locales_ex_nolock'::`2'::static_enum_proc = __crt_fast_encode_pointer<void (__cdecl **)(void)>(**a2);
  v3 = EnumSystemLocalesW(`<lambda_29d3c280b90b41c2ae070ffca879996a>::<lambda_invoker_stdcall>`, 1u);
  `enum_system_locales_ex_nolock'::`2'::static_enum_proc = __security_cookie;
  __acrt_unlock(*a3);
  return v3;
}
