int __stdcall cJSON_InsertItemInArray(_DWORD *a1, int a2, _DWORD *a3)
{
  int v3; // eax
  _DWORD *v5; // ecx
  int v6; // eax
  _DWORD *v7; // eax

  v3 = a2;
  if ( a2 < 0 )
    return 0;
  if ( a1 == nullptr )
    goto LABEL_10;
  v5 = (_DWORD *)a1[2];
  if ( v5 == nullptr )
    goto LABEL_10;
  do
  {
    if ( v3 == 0 )
      break;
    v5 = (_DWORD *)*v5;
    --v3;
  }
  while ( v5 != nullptr );
  if ( v5 != nullptr )
  {
    *a3 = v5;
    a3[1] = v5[1];
    v5[1] = a3;
    if ( v5 == (_DWORD *)a1[2] )
    {
      a1[2] = a3;
      return 1;
    }
    *(_DWORD *)a3[1] = a3;
  }
  else
  {
LABEL_10:
    if ( a3 == nullptr || a1 == nullptr || a1 == a3 )
      return 0;
    v6 = a1[2];
    if ( v6 == 0 )
    {
      a1[2] = a3;
      *a3 = 0;
      a3[1] = a3;
      return 1;
    }
    v7 = *(_DWORD **)(v6 + 4);
    if ( v7 != nullptr )
    {
      *v7 = a3;
      a3[1] = v7;
      *(_DWORD *)(a1[2] + 4) = a3;
      return 1;
    }
  }
  return 1;
}
