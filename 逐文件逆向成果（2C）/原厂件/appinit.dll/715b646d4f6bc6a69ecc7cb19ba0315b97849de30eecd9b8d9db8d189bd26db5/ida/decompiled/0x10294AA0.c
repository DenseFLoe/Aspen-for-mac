_DWORD *__stdcall cJSON_CreateObjectReference(int a1)
{
  _DWORD *result; // eax

  result = off_103E88F0(0x28u);
  if ( result != nullptr )
  {
    *result = 0;
    result[1] = 0;
    result[4] = 0;
    result[5] = 0;
    result[6] = 0;
    result[7] = 0;
    result[8] = 0;
    result[9] = 0;
    result[3] = 320;
    result[2] = a1;
  }
  return result;
}
