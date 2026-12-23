char uninitialize_environment()
{
  __dcrt_uninitialize_environments_nolock();
  return 1;
}
