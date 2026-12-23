void *__stdcall cJSON_AddObjectToObject(_DWORD *a1, void *Src)
{
  _OWORD *v2; // eax
  void *v3; // esi
  int v5; // ebx
  unsigned int v6; // edx
  int v7; // eax
  _DWORD *v9; // eax
  int v10; // [esp+14h] [ebp+8h]

  v2 = off_103E88F0(0x28u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *v2 = 0;
    v2[1] = 0;
    *((_QWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 3) = 64;
  }
  if ( a1 != nullptr
    && Src != nullptr
    && v2 != nullptr
    && a1 != (_DWORD *)v2
    && (v5 = sub_10295D50(Src, (int)&off_103E88F0)) != 0 )
  {
    v6 = *((_DWORD *)v3 + 3) & 0xFFFFFDFF;
    v10 = v6;
    if ( (*((_DWORD *)v3 + 3) & 0x200) == 0 && *((_DWORD *)v3 + 8) != 0 )
    {
      off_103E88F4(*((void **)v3 + 8));
      v6 = v10;
    }
    *((_DWORD *)v3 + 8) = v5;
    *((_DWORD *)v3 + 3) = v6;
    v7 = a1[2];
    if ( v7 != 0 )
    {
      v9 = *(_DWORD **)(v7 + 4);
      if ( v9 != nullptr )
      {
        *v9 = v3;
        *((_DWORD *)v3 + 1) = v9;
        *(_DWORD *)(a1[2] + 4) = v3;
      }
      return v3;
    }
    else
    {
      a1[2] = v3;
      *(_DWORD *)v3 = 0;
      *((_DWORD *)v3 + 1) = v3;
      return v3;
    }
  }
  else
  {
    cJSON_Delete(v3);
    return nullptr;
  }
}
