bool __stdcall cJSON_IsNull(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_BYTE *)(a1 + 12) == 4;
  return result;
}
