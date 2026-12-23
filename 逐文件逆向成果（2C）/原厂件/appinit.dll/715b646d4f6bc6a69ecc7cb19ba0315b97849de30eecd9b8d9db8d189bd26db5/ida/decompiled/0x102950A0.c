_DWORD **__stdcall cJSON_DetachItemViaPointer(int a1, _DWORD **a2)
{
  int v2; // eax

  if ( a1 == 0 || a2 == nullptr )
    return nullptr;
  if ( a2 != *(_DWORD ***)(a1 + 8) )
    *a2[1] = *a2;
  if ( *a2 != nullptr )
    (*a2)[1] = a2[1];
  v2 = *(_DWORD *)(a1 + 8);
  if ( a2 == (_DWORD **)v2 )
  {
    *(_DWORD *)(a1 + 8) = *a2;
    a2[1] = nullptr;
    *a2 = nullptr;
    return a2;
  }
  else
  {
    if ( *a2 == nullptr )
      *(_DWORD *)(v2 + 4) = a2[1];
    a2[1] = nullptr;
    *a2 = nullptr;
    return a2;
  }
}
