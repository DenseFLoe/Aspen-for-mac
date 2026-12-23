int __cdecl sub_100F5E10(int a1, void *a2, int a3, char *String2, size_t MaxCount)
{
  int v5; // ebp
  void **v6; // edi
  int v8; // eax
  _DWORD *v9; // ebx
  void *v10; // eax
  void *v11; // [esp-8h] [ebp-14h]

  v5 = a3;
  v6 = &a2;
  if ( a2 != nullptr )
    v6 = nullptr;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) != 0 )
      sub_100F5A20(a1);
    if ( v5 == *(_DWORD *)(a1 + 4) && *(_DWORD *)(a1 + 12) != 0 )
      return 1;
    sub_10142760(*(void **)(a1 + 16));
    v11 = *(void **)(a1 + 20);
    *(_DWORD *)(a1 + 16) = 0;
    sub_10142760(v11);
    *(_DWORD *)(a1 + 20) = 0;
  }
  if ( String2 != nullptr )
    v8 = sub_1014A220((int)v6, String2, MaxCount);
  else
    v8 = sub_1014A150(v6, v5);
  v9 = (_DWORD *)v8;
  if ( a1 == 0 && v6 != nullptr )
    sub_10142760(a2);
  if ( v9 != nullptr )
  {
    if ( a1 != 0 )
    {
      v10 = a2;
      *(_DWORD *)(a1 + 12) = v9;
      *(_DWORD *)(a1 + 16) = v10;
      *(_DWORD *)a1 = *v9;
      *(_DWORD *)(a1 + 4) = v5;
    }
    return 1;
  }
  else
  {
    sub_100F7360(6, 158, 156, "crypto\\evp\\p_lib.c", 210);
    return 0;
  }
}
