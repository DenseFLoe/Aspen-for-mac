_OWORD *__stdcall cJSON_CreateTrue()
{
  _OWORD *result; // eax

  result = off_103E88F0(0x28u);
  if ( result != nullptr )
  {
    *result = 0;
    result[1] = 0;
    *((_QWORD *)result + 4) = 0;
    *((_DWORD *)result + 3) = 2;
  }
  return result;
}
