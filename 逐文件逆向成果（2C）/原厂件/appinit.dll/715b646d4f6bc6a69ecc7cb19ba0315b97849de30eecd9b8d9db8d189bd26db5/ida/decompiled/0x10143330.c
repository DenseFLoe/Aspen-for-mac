int __cdecl sub_10143330(const char *a1)
{
  const char *v1; // ebp
  int v2; // eax
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // eax
  _DWORD v8[2]; // [esp+4h] [ebp-20h] BYREF
  const char *v9; // [esp+Ch] [ebp-18h] BYREF
  int *v10; // [esp+28h] [ebp+4h]

  v1 = a1;
  v9 = a1;
  if ( dword_1053DFE0 != nullptr )
  {
    v8[1] = &v9;
    v8[0] = 1;
    v2 = sub_101548E0(dword_1053DFE0, v8);
    if ( v2 != 0 )
      return *(_DWORD *)(*(_DWORD *)(v2 + 4) + 8);
    v1 = v9;
  }
  v4 = 0;
  v5 = 1186;
  do
  {
    v6 = (v5 + v4) / 2;
    v10 = &dword_1036DB08[v6];
    v7 = strcmp(v1, off_10372F30[6 * *v10]);
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 >= 0 )
    {
      if ( v7 <= 0 )
        break;
      v4 = v6 + 1;
    }
    else
    {
      v5 = (v5 + v4) / 2;
    }
  }
  while ( v4 < v5 );
  if ( v7 != 0 || v10 == nullptr )
    return 0;
  else
    return dword_10372F38[6 * *v10];
}
