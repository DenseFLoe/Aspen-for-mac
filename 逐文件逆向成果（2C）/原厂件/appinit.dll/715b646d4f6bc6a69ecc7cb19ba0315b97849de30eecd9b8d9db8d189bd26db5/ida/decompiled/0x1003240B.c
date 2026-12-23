int __cdecl sub_1003240B(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  _DWORD *v5; // ebx
  _DWORD *v6; // ebp
  int result; // eax
  int v8; // [esp-10h] [ebp-14h]

  v4 = a2;
  if ( *(_BYTE *)(a2 + 68) != 0 )
    return (*(int (__cdecl **)(_DWORD, int, int))(a1 + 80))(*(_DWORD *)(a1 + 4), a3, a4 - a3);
  if ( a2 == *(_DWORD *)(a1 + 144) )
  {
    v5 = (_DWORD *)(a1 + 272);
    v6 = (_DWORD *)(a1 + 276);
  }
  else
  {
    v5 = *(_DWORD **)(a1 + 284);
    v6 = v5 + 1;
  }
  do
  {
    v8 = *(_DWORD *)(a1 + 48);
    a2 = *(_DWORD *)(a1 + 44);
    (*(void (__cdecl **)(int, int *, int, int *, int))(v4 + 56))(v4, &a3, a4, &a2, v8);
    *v6 = a3;
    (*(void (__cdecl **)(_DWORD, _DWORD, int))(a1 + 80))(
      *(_DWORD *)(a1 + 4),
      *(_DWORD *)(a1 + 44),
      a2 - *(_DWORD *)(a1 + 44));
    *v5 = a3;
    result = a4;
  }
  while ( a3 != a4 );
  return result;
}
