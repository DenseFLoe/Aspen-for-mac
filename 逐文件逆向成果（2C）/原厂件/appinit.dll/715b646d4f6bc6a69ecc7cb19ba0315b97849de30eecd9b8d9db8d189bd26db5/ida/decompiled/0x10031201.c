int __cdecl sub_10031201(int a1)
{
  _DWORD *v1; // ecx
  _DWORD *v2; // esi
  int result; // eax
  _DWORD *v4; // ecx
  _DWORD *v5; // esi

  v1 = *(_DWORD **)a1;
  if ( *(_DWORD *)a1 != 0 )
  {
    do
    {
      v2 = (_DWORD *)*v1;
      result = (*(int (__cdecl **)(_DWORD *))(*(_DWORD *)(a1 + 20) + 8))(v1);
      v1 = v2;
    }
    while ( v2 != nullptr );
  }
  v4 = *(_DWORD **)(a1 + 4);
  if ( v4 != nullptr )
  {
    do
    {
      v5 = (_DWORD *)*v4;
      result = (*(int (__cdecl **)(_DWORD *))(*(_DWORD *)(a1 + 20) + 8))(v4);
      v4 = v5;
    }
    while ( v5 != nullptr );
  }
  return result;
}
