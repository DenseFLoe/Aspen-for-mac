_OWORD *__stdcall cJSON_CreateBool(int a1)
{
  _OWORD *result; // eax

  result = off_103E88F0(0x28u);
  if ( result != nullptr )
  {
    *result = 0;
    result[1] = 0;
    *((_QWORD *)result + 4) = 0;
    *((_DWORD *)result + 3) = (a1 != 0) + 1;
  }
  return result;
}
