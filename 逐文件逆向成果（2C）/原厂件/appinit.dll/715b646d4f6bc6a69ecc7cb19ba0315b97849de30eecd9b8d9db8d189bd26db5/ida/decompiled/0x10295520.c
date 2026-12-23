BOOL __stdcall cJSON_IsBool(int a1)
{
  BOOL result; // eax

  result = a1;
  if ( a1 != 0 )
    return (*(_BYTE *)(a1 + 12) & 3) != 0;
  return result;
}
