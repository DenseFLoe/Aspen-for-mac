bool __stdcall cJSON_IsTrue(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_BYTE *)(a1 + 12) == 2;
  return result;
}
