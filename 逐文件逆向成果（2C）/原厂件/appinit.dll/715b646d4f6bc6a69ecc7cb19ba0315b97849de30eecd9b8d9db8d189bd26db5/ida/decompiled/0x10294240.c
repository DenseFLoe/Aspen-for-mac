_DWORD *__stdcall cJSON_AddStringToObject(_DWORD *a1, void *Src, void *a3)
{
  _DWORD *String; // esi
  int v4; // ebx
  unsigned int v5; // edx
  int v6; // eax
  _DWORD *v8; // eax
  void *v9; // [esp+1Ch] [ebp+10h]

  String = (_DWORD *)cJSON_CreateString(a3);
  if ( a1 != nullptr
    && Src != nullptr
    && String != nullptr
    && a1 != String
    && (v4 = sub_10295D50(Src, (int)&off_103E88F0)) != 0 )
  {
    v5 = String[3] & 0xFFFFFDFF;
    v9 = (void *)v5;
    if ( (String[3] & 0x200) == 0 && String[8] != 0 )
    {
      off_103E88F4((void *)String[8]);
      v5 = (unsigned int)v9;
    }
    String[8] = v4;
    String[3] = v5;
    v6 = a1[2];
    if ( v6 != 0 )
    {
      v8 = *(_DWORD **)(v6 + 4);
      if ( v8 != nullptr )
      {
        *v8 = String;
        String[1] = v8;
        *(_DWORD *)(a1[2] + 4) = String;
      }
      return String;
    }
    else
    {
      a1[2] = String;
      *String = 0;
      String[1] = String;
      return String;
    }
  }
  else
  {
    cJSON_Delete(String);
    return nullptr;
  }
}
