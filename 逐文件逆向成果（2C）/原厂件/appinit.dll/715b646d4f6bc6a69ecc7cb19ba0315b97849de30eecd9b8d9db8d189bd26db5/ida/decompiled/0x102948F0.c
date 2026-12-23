_DWORD *__stdcall cJSON_CreateIntArray(int a1, int a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  unsigned int v5; // edi
  _DWORD *Number; // eax
  _DWORD *v7; // eax
  int v9; // eax
  _DWORD *v10; // [esp+14h] [ebp-4h]

  v2 = nullptr;
  v10 = nullptr;
  if ( a2 < 0 || a1 == 0 )
    return nullptr;
  v3 = off_103E88F0(0x28u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v5 = 0;
    *(_OWORD *)v3 = 0;
    *((_OWORD *)v3 + 1) = 0;
    *((_QWORD *)v3 + 4) = 0;
    v3[3] = 32;
    while ( v5 < a2 )
    {
      Number = (_DWORD *)cJSON_CreateNumber(COERCE__INT64((double)*(int *)(a1 + 4 * v5)));
      v2 = Number;
      if ( Number == nullptr )
      {
        cJSON_Delete(v4);
        return nullptr;
      }
      if ( v5 != 0 )
      {
        v7 = v10;
        ++v5;
        v10 = v2;
        *v7 = v2;
        v2[1] = v7;
      }
      else
      {
        v4[2] = Number;
        v5 = 1;
        v10 = Number;
      }
    }
    v9 = v4[2];
    if ( v9 != 0 )
      *(_DWORD *)(v9 + 4) = v2;
  }
  return v4;
}
