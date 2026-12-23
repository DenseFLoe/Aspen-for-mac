void __stdcall __crt_seh_guarded_call<void>::operator()<<lambda_38edbb1296d33220d7e4dd0ed76b244a>,<lambda_5ce1d447e08cb34b2473517608e21441> &,<lambda_fb385d3da700c9147fc39e65dd577a8c>>(
        int *a1,
        int a2,
        int *a3)
{
  void *v3; // ecx

  __acrt_lock(*a1);
  v3 = *(void **)(**(_DWORD **)a2 + 72);
  if ( v3 != nullptr
    && _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFF) == 0
    && v3 != &__acrt_initial_multibyte_data )
  {
    _free_base(v3);
  }
  __acrt_unlock(*a3);
}
