int __stdcall cJSON_Parse(const char *a1)
{
  if ( a1 != nullptr )
    return cJSON_ParseWithLengthOpts(a1, strlen(a1) + 1, 0, 0);
  else
    return 0;
}
