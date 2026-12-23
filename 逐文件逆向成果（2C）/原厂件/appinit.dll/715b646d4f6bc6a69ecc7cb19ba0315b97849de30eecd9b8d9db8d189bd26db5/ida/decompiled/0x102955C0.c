bool __stdcall cJSON_IsObject(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_BYTE *)(a1 + 12) == 64;
  return result;
}
