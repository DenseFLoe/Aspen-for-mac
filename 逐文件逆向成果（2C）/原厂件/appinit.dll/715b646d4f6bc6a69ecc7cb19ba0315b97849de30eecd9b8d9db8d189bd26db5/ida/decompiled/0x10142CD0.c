int __cdecl sub_10142CD0(const char *a1)
{
  const char *v1; // ebp
  int v2; // eax
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // eax
  _DWORD v8[2]; // [esp+4h] [ebp-20h] BYREF
  char v9; // [esp+Ch] [ebp-18h] BYREF
  const char *v10; // [esp+10h] [ebp-14h]
  int *v11; // [esp+28h] [ebp+4h]

  v1 = a1;
  v10 = a1;
  if ( dword_1053DFE0 != nullptr )
  {
    v8[1] = &v9;
    v8[0] = 2;
    v2 = sub_101548E0(dword_1053DFE0, v8);
    if ( v2 != 0 )
      return *(_DWORD *)(*(_DWORD *)(v2 + 4) + 8);
    v1 = v10;
  }
  v4 = 0;
  v5 = 1186;
  do
  {
    v6 = (v5 + v4) / 2;
    v11 = &dword_1036ED90[v6];
    v7 = strcmp(v1, (&off_10372F34)[6 * *v11]);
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
  if ( v7 != 0 || v11 == nullptr )
    return 0;
  else
    return dword_10372F38[6 * *v11];
}
