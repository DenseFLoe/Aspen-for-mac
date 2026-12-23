int __stdcall cJSON_AddItemReferenceToArray(_DWORD *a1, int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // ecx
  int v5; // eax
  _DWORD *v6; // eax

  if ( a1 == nullptr )
    return 0;
  if ( a2 == 0 )
    return 0;
  v3 = off_103E88F0(0x28u);
  v4 = v3;
  if ( v3 == nullptr )
    return 0;
  *(_OWORD *)v3 = 0;
  *((_OWORD *)v3 + 1) = 0;
  *((_QWORD *)v3 + 4) = 0;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *((_OWORD *)v3 + 1) = *(_OWORD *)(a2 + 16);
  *((_QWORD *)v3 + 4) = *(_QWORD *)(a2 + 32);
  v3[3] |= 0x100u;
  v3[8] = 0;
  v3[1] = 0;
  *v3 = 0;
  if ( a1 == v3 )
    return 0;
  v5 = a1[2];
  if ( v5 != 0 )
  {
    v6 = *(_DWORD **)(v5 + 4);
    if ( v6 != nullptr )
    {
      *v6 = v4;
      v4[1] = v6;
      *(_DWORD *)(a1[2] + 4) = v4;
    }
    return 1;
  }
  else
  {
    a1[2] = v4;
    *v4 = 0;
    v4[1] = v4;
    return 1;
  }
}
