void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t ***a1)
{
  if ( *a1 != __dcrt_initial_wide_environment )
    free_environment<char>((void **)*a1);
}
