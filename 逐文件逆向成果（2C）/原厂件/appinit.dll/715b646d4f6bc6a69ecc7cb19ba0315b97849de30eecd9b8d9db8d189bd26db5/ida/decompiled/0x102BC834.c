void __dcrt_uninitialize_environments_nolock()
{
  __crt_state_management::dual_state_global<char * *>::uninitialize<void (__cdecl &)(char * * &)>(
    (__crt_state_management::dual_state_global<char * *> *)&_environ_table,
    (int (__cdecl *)(__crt_state_management::dual_state_global<char * *> *))uninitialize_environment_internal<char>);
  __crt_state_management::dual_state_global<char * *>::uninitialize<void (__cdecl &)(char * * &)>(
    (__crt_state_management::dual_state_global<char * *> *)&_wenviron_table,
    (int (__cdecl *)(__crt_state_management::dual_state_global<char * *> *))uninitialize_environment_internal<wchar_t>);
  free_environment<char>((void **)__dcrt_initial_narrow_environment);
  free_environment<char>((void **)__dcrt_initial_wide_environment);
}
