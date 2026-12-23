bool __stdcall cJSON_IsRaw(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_BYTE *)(a1 + 12) == 0x80;
  return result;
}
