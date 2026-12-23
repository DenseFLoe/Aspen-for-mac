_DWORD **__stdcall cJSON_DetachItemFromArray(int a1, int a2)
{
  int v2; // eax
  _DWORD **v4; // edx
  int v5; // ecx

  v2 = a2;
  if ( a2 < 0 )
    return nullptr;
  if ( a1 == 0 )
    return nullptr;
  v4 = *(_DWORD ***)(a1 + 8);
  if ( v4 == nullptr )
    return nullptr;
  do
  {
    if ( v2 == 0 )
      break;
    v4 = (_DWORD **)*v4;
    --v2;
  }
  while ( v4 != nullptr );
  if ( v4 == nullptr )
    return nullptr;
  if ( v4 != *(_DWORD ***)(a1 + 8) )
    *v4[1] = *v4;
  if ( *v4 != nullptr )
    (*v4)[1] = v4[1];
  v5 = *(_DWORD *)(a1 + 8);
  if ( v4 == (_DWORD **)v5 )
  {
    *(_DWORD *)(a1 + 8) = *v4;
    v4[1] = nullptr;
    *v4 = nullptr;
    return v4;
  }
  else
  {
    if ( *v4 == nullptr )
      *(_DWORD *)(v5 + 4) = v4[1];
    v4[1] = nullptr;
    *v4 = nullptr;
    return v4;
  }
}
