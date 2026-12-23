int __stdcall cJSON_GetStringValue(int a1)
{
  if ( a1 != 0 && *(_BYTE *)(a1 + 12) == 16 )
    return *(_DWORD *)(a1 + 16);
  else
    return 0;
}
