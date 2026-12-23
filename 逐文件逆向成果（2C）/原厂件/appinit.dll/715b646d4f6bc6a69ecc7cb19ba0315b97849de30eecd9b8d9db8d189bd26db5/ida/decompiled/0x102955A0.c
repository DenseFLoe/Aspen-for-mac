bool __stdcall cJSON_IsNumber(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_BYTE *)(a1 + 12) == 8;
  return result;
}
