bool __stdcall cJSON_IsInvalid(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_BYTE *)(a1 + 12) == 0;
  return result;
}
