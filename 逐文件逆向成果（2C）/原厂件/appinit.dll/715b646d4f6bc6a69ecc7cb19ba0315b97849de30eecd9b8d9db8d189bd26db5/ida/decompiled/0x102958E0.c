void **__stdcall cJSON_ParseWithOpts(char *a1, _DWORD *a2, int a3)
{
  if ( a1 != nullptr )
    return cJSON_ParseWithLengthOpts(a1, strlen(a1) + 1, a2, a3);
  else
    return nullptr;
}
