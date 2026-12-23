int __cdecl sub_101D8F70(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v4; // edi
  int v5; // esi
  _DWORD *v6; // ecx
  int result; // eax
  int v8; // eax
  int v9; // edi
  int v10; // edi
  _DWORD *v11; // eax
  int v12; // [esp-10h] [ebp-20h]
  int v13; // [esp-8h] [ebp-18h]
  _DWORD *v14; // [esp+Ch] [ebp-4h]

  v4 = 1;
  v5 = sub_101424B0((int)a1);
  v6 = (_DWORD *)sub_10148890((int)a1);
  v14 = v6;
  if ( v5 == 0 )
    return 0;
  switch ( a2 )
  {
    case 1:
      v13 = *(_DWORD *)(v5 + 20);
      *(_DWORD *)(v5 + 16) = 1;
      *(_DWORD *)(v5 + 12) = 0;
      v8 = sub_100F6140(v13);
      if ( sub_101675B0(*(void ***)(v5 + 20), nullptr, nullptr, 0, nullptr, v8) == 0 )
        return 0;
      return sub_10148200(v14, a2, a3, (int)a4);
    case 2:
      if ( *(int *)(v5 + 8) > 0 )
        return sub_10148200(v6, a2, a3, (int)a4);
      return v4;
    case 10:
    case 13:
      v4 = *(_DWORD *)v5 - *(_DWORD *)(v5 + 4);
      if ( v4 <= 0 )
        return sub_10148200(v6, a2, a3, (int)a4);
      return v4;
    case 11:
      break;
    case 12:
      v10 = sub_101424B0((int)a4);
      v11 = sub_10167430();
      *(_DWORD *)(v10 + 20) = v11;
      if ( v11 == nullptr )
        return 0;
      v4 = sub_10167260(v11, *(_DWORD *)(v5 + 20));
      if ( v4 == 0 )
        return v4;
      sub_10148AC0((int)a4, 1);
      return v4;
    case 101:
      sub_101481D0((int)a1, 15);
      v9 = sub_10148200(v14, a2, a3, (int)a4);
      sub_101481E0(a1);
      return v9;
    case 113:
      return *(_DWORD *)(v5 + 16);
    case 129:
      *a4 = *(_DWORD *)(v5 + 20);
      sub_10148AC0((int)a1, 1);
      return 1;
    default:
      return sub_10148200(v6, a2, a3, (int)a4);
  }
  while ( *(_DWORD *)v5 == *(_DWORD *)(v5 + 4) )
  {
LABEL_15:
    if ( *(_DWORD *)(v5 + 12) != 0 )
      return sub_10148200(v14, a2, a3, (int)a4);
    v12 = *(_DWORD *)(v5 + 20);
    *(_DWORD *)(v5 + 12) = 1;
    *(_DWORD *)(v5 + 4) = 0;
    result = sub_10167590(v12, v5 + 32, v5);
    *(_DWORD *)(v5 + 16) = result;
    if ( result <= 0 )
      return result;
  }
  while ( 1 )
  {
    result = sub_101D8B70(a1, 0, 0);
    if ( result < 0 )
      return result;
    if ( *(_DWORD *)v5 == *(_DWORD *)(v5 + 4) )
      goto LABEL_15;
  }
}
