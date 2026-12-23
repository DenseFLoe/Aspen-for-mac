int __cdecl sub_10142F80(int a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // edi
  int v5; // esi
  _DWORD *v6; // ebp
  int v7; // eax
  _DWORD v8[2]; // [esp+0h] [ebp-8h] BYREF

  if ( a1 == 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 8) != 0 )
    return *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 12) == 0 )
    return 0;
  if ( dword_1053DFE0 != nullptr )
  {
    v8[1] = a1;
    v8[0] = 0;
    v2 = sub_101548E0(dword_1053DFE0, v8);
    if ( v2 != 0 )
      return *(_DWORD *)(*(_DWORD *)(v2 + 4) + 8);
  }
  v3 = 0;
  v4 = 1071;
  do
  {
    v5 = (v4 + v3) / 2;
    v6 = (_DWORD *)((char *)&unk_10370018 + 4 * v5);
    v7 = sub_101437A0(&a1, v6);
    if ( v7 >= 0 )
    {
      if ( v7 <= 0 )
        break;
      v3 = v5 + 1;
    }
    else
    {
      v4 = (v4 + v3) / 2;
    }
  }
  while ( v3 < v4 );
  if ( v7 != 0 || v6 == nullptr )
    return 0;
  else
    return dword_10372F38[6 * *v6];
}
