_DWORD *__stdcall cJSON_AddNumberToObject(_DWORD *a1, void *Src, __int64 a3)
{
  _DWORD *Number; // esi
  int v5; // ebx
  unsigned int v6; // edx
  int v7; // eax
  _DWORD *v9; // eax
  int v10; // [esp+1Ch] [ebp+8h]

  Number = (_DWORD *)cJSON_CreateNumber(a3);
  if ( a1 != nullptr
    && Src != nullptr
    && Number != nullptr
    && a1 != Number
    && (v5 = sub_10295D50(Src, (int)&off_103E88F0)) != 0 )
  {
    v6 = Number[3] & 0xFFFFFDFF;
    v10 = v6;
    if ( (Number[3] & 0x200) == 0 && Number[8] != 0 )
    {
      off_103E88F4((void *)Number[8]);
      v6 = v10;
    }
    Number[8] = v5;
    Number[3] = v6;
    v7 = a1[2];
    if ( v7 != 0 )
    {
      v9 = *(_DWORD **)(v7 + 4);
      if ( v9 != nullptr )
      {
        *v9 = Number;
        Number[1] = v9;
        *(_DWORD *)(a1[2] + 4) = Number;
      }
      return Number;
    }
    else
    {
      a1[2] = Number;
      *Number = 0;
      Number[1] = Number;
      return Number;
    }
  }
  else
  {
    cJSON_Delete(Number);
    return nullptr;
  }
}
