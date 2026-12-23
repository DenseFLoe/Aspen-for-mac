__int32 __acrt_get_developer_information_policy()
{
  __int32 v0; // esi
  int v2; // [esp+4h] [ebp-4h] BYREF

  v0 = ?state_cache_?1???$get_cached_win_policy_Udeveloper_information_policy_properties_?1??__acrt_get_developer_information_policy__YA?AW4developer_information_policy__XZ___YA?AW4developer_information_policy__W4AppPolicyShowDeveloperDiagnostic___Z_4JA;
  if ( ?state_cache_?1???$get_cached_win_policy_Udeveloper_information_policy_properties_?1??__acrt_get_developer_information_policy__YA?AW4developer_information_policy__XZ___YA?AW4developer_information_policy__W4AppPolicyShowDeveloperDiagnostic___Z_4JA == 0 )
  {
    v0 = 1;
    v2 = 1;
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) != 0
      || (__acrt_AppPolicyGetShowDeveloperDiagnosticInternal((int)&v2), v2 == 1) )
    {
      v0 = 2;
    }
    _InterlockedExchange(
      &?state_cache_?1???$get_cached_win_policy_Udeveloper_information_policy_properties_?1??__acrt_get_developer_information_policy__YA?AW4developer_information_policy__XZ___YA?AW4developer_information_policy__W4AppPolicyShowDeveloperDiagnostic___Z_4JA,
      v0);
  }
  return v0;
}
