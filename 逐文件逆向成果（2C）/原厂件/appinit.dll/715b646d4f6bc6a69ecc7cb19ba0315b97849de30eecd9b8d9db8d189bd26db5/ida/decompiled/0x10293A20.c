void *__stdcall cJSON_AddBoolToObject(_DWORD *a1, void *Src, int a3)
{
  _OWORD *v3; // eax
  void *v4; // esi
  int v5; // ebx
  unsigned int v6; // edx
  int v7; // eax
  _DWORD *v9; // eax
  int v10; // [esp+1Ch] [ebp+10h]

  v3 = off_103E88F0(0x28u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    *v3 = 0;
    v3[1] = 0;
    *((_QWORD *)v3 + 4) = 0;
    *((_DWORD *)v3 + 3) = (a3 != 0) + 1;
  }
  if ( a1 != nullptr
    && Src != nullptr
    && v3 != nullptr
    && a1 != (_DWORD *)v3
    && (v5 = sub_10295D50(Src, (int)&off_103E88F0)) != 0 )
  {
    v6 = *((_DWORD *)v4 + 3) & 0xFFFFFDFF;
    v10 = v6;
    if ( (*((_DWORD *)v4 + 3) & 0x200) == 0 && *((_DWORD *)v4 + 8) != 0 )
    {
      off_103E88F4(*((void **)v4 + 8));
      v6 = v10;
    }
    *((_DWORD *)v4 + 8) = v5;
    *((_DWORD *)v4 + 3) = v6;
    v7 = a1[2];
    if ( v7 != 0 )
    {
      v9 = *(_DWORD **)(v7 + 4);
      if ( v9 != nullptr )
      {
        *v9 = v4;
        *((_DWORD *)v4 + 1) = v9;
        *(_DWORD *)(a1[2] + 4) = v4;
      }
      return v4;
    }
    else
    {
      a1[2] = v4;
      *(_DWORD *)v4 = 0;
      *((_DWORD *)v4 + 1) = v4;
      return v4;
    }
  }
  else
  {
    cJSON_Delete(v4);
    return nullptr;
  }
}
