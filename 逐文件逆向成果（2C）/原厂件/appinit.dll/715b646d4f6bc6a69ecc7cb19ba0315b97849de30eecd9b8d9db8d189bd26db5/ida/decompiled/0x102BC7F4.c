void __cdecl uninitialize_environment_internal<char>(char ***a1)
{
  if ( *a1 != __dcrt_initial_narrow_environment )
    free_environment<char>((void **)*a1);
}
