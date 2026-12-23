int __stdcall cJSON_AddItemToObject(int a1, void *Src, int a3)
{
  int result; // eax
  int v5; // ebx
  unsigned int v6; // ecx
  int v7; // eax
  _DWORD *v8; // eax
  int v9; // [esp+10h] [ebp+8h]

  if ( a1 == 0 || Src == nullptr || a3 == 0 || a1 == a3 )
    return 0;
  result = sub_10295D50(Src, (int)&off_103E88F0);
  v5 = result;
  if ( result != 0 )
  {
    v6 = *(_DWORD *)(a3 + 12) & 0xFFFFFDFF;
    v9 = v6;
    if ( (*(_DWORD *)(a3 + 12) & 0x200) == 0 && *(_DWORD *)(a3 + 32) != 0 )
    {
      off_103E88F4(*(void **)(a3 + 32));
      v6 = v9;
    }
    *(_DWORD *)(a3 + 32) = v5;
    *(_DWORD *)(a3 + 12) = v6;
    v7 = *(_DWORD *)(a1 + 8);
    if ( v7 != 0 )
    {
      v8 = *(_DWORD **)(v7 + 4);
      if ( v8 != nullptr )
      {
        *v8 = a3;
        *(_DWORD *)(a3 + 4) = v8;
        *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4) = a3;
      }
      return 1;
    }
    else
    {
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)a3 = 0;
      *(_DWORD *)(a3 + 4) = a3;
      return 1;
    }
  }
  return result;
}
