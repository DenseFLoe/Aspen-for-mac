int __stdcall cJSON_ReplaceItemInArray(int a1, int a2, void **a3)
{
  int v3; // eax
  void **i; // ecx
  void **v6; // edi
  void **v7; // edi
  _DWORD *v8; // eax

  v3 = a2;
  if ( a2 < 0 )
    return 0;
  if ( a1 == 0 )
    return 0;
  for ( i = *(void ***)(a1 + 8); i != nullptr; --v3 )
  {
    if ( v3 == 0 )
      break;
    i = (void **)*i;
  }
  if ( a3 == nullptr || i == nullptr )
    return 0;
  if ( a3 == i )
    return 1;
  v6 = (void **)*i;
  *a3 = *i;
  a3[1] = i[1];
  if ( v6 != nullptr )
    v6[1] = a3;
  v7 = *(void ***)(a1 + 8);
  v8 = a3[1];
  if ( v7 == i )
  {
    if ( v7[1] == v7 )
      v8 = a3;
    a3[1] = v8;
    *(_DWORD *)(a1 + 8) = a3;
  }
  else
  {
    if ( v8 != nullptr )
      *v8 = a3;
    if ( *a3 == nullptr )
      *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4) = a3;
  }
  *i = nullptr;
  i[1] = nullptr;
  cJSON_Delete(i);
  return 1;
}
