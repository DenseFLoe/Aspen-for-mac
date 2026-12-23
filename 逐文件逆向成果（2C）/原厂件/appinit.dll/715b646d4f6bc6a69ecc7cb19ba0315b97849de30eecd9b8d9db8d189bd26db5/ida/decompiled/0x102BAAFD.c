int __stdcall __crt_seh_guarded_call<void>::operator()<<lambda_03b1d95aef87969028cfba75ccab2455>,<lambda_6e4b09c48022b2350581041d5f6b0c4c> &,<lambda_22bdf7517842c4b3e53723af5aa32b9e>>(
        _DWORD *a1,
        int a2,
        _DWORD *a3)
{
  __acrt_lock(*a1);
  `<lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()`(a2);
  return __acrt_unlock(*a3);
}
