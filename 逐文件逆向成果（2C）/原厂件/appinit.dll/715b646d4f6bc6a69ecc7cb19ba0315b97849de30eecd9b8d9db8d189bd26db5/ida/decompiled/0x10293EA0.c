int __stdcall cJSON_AddItemToObjectCS(int a1, int a2, int a3)
{
  int v4; // ecx
  int v5; // eax
  _DWORD *v7; // eax
  int v8; // [esp+14h] [ebp+8h]

  if ( a1 == 0 || a2 == 0 || a3 == 0 || a1 == a3 )
    return 0;
  v4 = *(_DWORD *)(a3 + 12) | 0x200;
  v8 = v4;
  if ( (*(_DWORD *)(a3 + 12) & 0x200) == 0 && *(_DWORD *)(a3 + 32) != 0 )
  {
    off_103E88F4(*(void **)(a3 + 32));
    v4 = v8;
  }
  *(_DWORD *)(a3 + 32) = a2;
  *(_DWORD *)(a3 + 12) = v4;
  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 != 0 )
  {
    v7 = *(_DWORD **)(v5 + 4);
    if ( v7 != nullptr )
    {
      *v7 = a3;
      *(_DWORD *)(a3 + 4) = v7;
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
