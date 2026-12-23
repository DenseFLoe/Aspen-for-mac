_DWORD *__stdcall cJSON_AddRawToObject(_DWORD *a1, void *Src, void *a3)
{
  _DWORD *Raw; // esi
  int v4; // ebx
  unsigned int v5; // edx
  int v6; // eax
  _DWORD *v8; // eax
  void *v9; // [esp+1Ch] [ebp+10h]

  Raw = (_DWORD *)cJSON_CreateRaw(a3);
  if ( a1 != nullptr
    && Src != nullptr
    && Raw != nullptr
    && a1 != Raw
    && (v4 = sub_10295D50(Src, (int)&off_103E88F0)) != 0 )
  {
    v5 = Raw[3] & 0xFFFFFDFF;
    v9 = (void *)v5;
    if ( (Raw[3] & 0x200) == 0 && Raw[8] != 0 )
    {
      off_103E88F4((void *)Raw[8]);
      v5 = (unsigned int)v9;
    }
    Raw[8] = v4;
    Raw[3] = v5;
    v6 = a1[2];
    if ( v6 != 0 )
    {
      v8 = *(_DWORD **)(v6 + 4);
      if ( v8 != nullptr )
      {
        *v8 = Raw;
        Raw[1] = v8;
        *(_DWORD *)(a1[2] + 4) = Raw;
      }
      return Raw;
    }
    else
    {
      a1[2] = Raw;
      *Raw = 0;
      Raw[1] = Raw;
      return Raw;
    }
  }
  else
  {
    cJSON_Delete(Raw);
    return nullptr;
  }
}
