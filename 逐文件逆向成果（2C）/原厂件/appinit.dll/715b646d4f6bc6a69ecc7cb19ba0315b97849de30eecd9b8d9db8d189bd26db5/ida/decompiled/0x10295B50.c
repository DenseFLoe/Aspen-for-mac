int __stdcall cJSON_ReplaceItemViaPointer(int a1, void **Block, void **a3)
{
  _DWORD *v4; // edi
  void **v5; // edi
  _DWORD *v6; // eax

  if ( a1 == 0 || a3 == nullptr || Block == nullptr )
    return 0;
  if ( a3 == Block )
    return 1;
  v4 = *Block;
  *a3 = *Block;
  a3[1] = Block[1];
  if ( v4 != nullptr )
    v4[1] = a3;
  v5 = *(void ***)(a1 + 8);
  v6 = a3[1];
  if ( v5 == Block )
  {
    if ( v5[1] == v5 )
      v6 = a3;
    a3[1] = v6;
    *(_DWORD *)(a1 + 8) = a3;
  }
  else
  {
    if ( v6 != nullptr )
      *v6 = a3;
    if ( *a3 == nullptr )
      *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4) = a3;
  }
  *Block = nullptr;
  Block[1] = nullptr;
  cJSON_Delete(Block);
  return 1;
}
