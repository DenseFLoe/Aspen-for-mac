__int32 __acrt_get_windowing_model_policy()
{
  __int32 v0; // esi
  int v2; // [esp-4h] [ebp-Ch]
  int v3; // [esp+4h] [ebp-4h] BYREF

  v0 = ?state_cache_?1???$get_cached_win_policy_Uwindowing_model_policy_properties_?1??__acrt_get_windowing_model_policy__YA?AW4windowing_model_policy__XZ___YA?AW4windowing_model_policy__W4AppPolicyWindowingModel___Z_4JA;
  if ( ?state_cache_?1???$get_cached_win_policy_Uwindowing_model_policy_properties_?1??__acrt_get_windowing_model_policy__YA?AW4windowing_model_policy__XZ___YA?AW4windowing_model_policy__W4AppPolicyWindowingModel___Z_4JA == 0 )
  {
    v0 = 2;
    v3 = 2;
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) == 0 )
      __acrt_AppPolicyGetWindowingModelInternal((int)&v3);
    if ( v3 != 1 )
    {
      if ( v3 == 2 )
      {
        v0 = 1;
      }
      else
      {
        if ( v3 == 3 )
          v2 = 3;
        else
          v2 = 4;
        v0 = v2;
      }
    }
    _InterlockedExchange(
      &?state_cache_?1???$get_cached_win_policy_Uwindowing_model_policy_properties_?1??__acrt_get_windowing_model_policy__YA?AW4windowing_model_policy__XZ___YA?AW4windowing_model_policy__W4AppPolicyWindowingModel___Z_4JA,
      v0);
  }
  return v0;
}
