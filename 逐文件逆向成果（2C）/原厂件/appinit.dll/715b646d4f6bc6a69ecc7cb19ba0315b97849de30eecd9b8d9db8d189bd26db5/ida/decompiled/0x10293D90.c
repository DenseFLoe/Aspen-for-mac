int __stdcall cJSON_AddItemToArray(_DWORD *a1, _DWORD *a2)
{
  int v2; // edx
  _DWORD *v4; // edx

  if ( a2 == nullptr || a1 == nullptr || a1 == a2 )
    return 0;
  v2 = a1[2];
  if ( v2 != 0 )
  {
    v4 = *(_DWORD **)(v2 + 4);
    if ( v4 != nullptr )
    {
      *v4 = a2;
      a2[1] = v4;
      *(_DWORD *)(a1[2] + 4) = a2;
    }
    return 1;
  }
  else
  {
    a1[2] = a2;
    a2[1] = a2;
    *a2 = 0;
    return 1;
  }
}
