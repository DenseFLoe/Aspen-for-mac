_DWORD *__cdecl sub_10197D70(_DWORD *a1, int *a2, int a3)
{
  int v3; // edi
  _DWORD *v4; // esi
  int v6; // ebp
  int v7; // [esp-10h] [ebp-20h]
  int v8; // [esp-Ch] [ebp-1Ch]
  int v9; // [esp-8h] [ebp-18h]
  int v10; // [esp-4h] [ebp-14h]

  v3 = a3;
  v4 = nullptr;
  switch ( a3 )
  {
    case -1:
      v3 = ((unsigned int)(a2[5] - 50) > 0x63) + 23;
      break;
    case 23:
      if ( (unsigned int)(a2[5] - 50) > 0x63 )
        goto LABEL_5;
      break;
    case 24:
      break;
    default:
      goto LABEL_5;
  }
  if ( a1 != nullptr )
    v4 = a1;
  else
    v4 = sub_1015D6A0();
  if ( v4 == nullptr )
    return nullptr;
  if ( sub_1015D6E0((int)v4, nullptr, 20) == 0 )
  {
LABEL_5:
    if ( v4 != a1 )
      sub_1015D650(v4);
    return nullptr;
  }
  v6 = v4[2];
  v4[1] = v3;
  v10 = *a2;
  v9 = a2[1];
  v8 = a2[2];
  v7 = a2[3];
  if ( v3 == 24 )
    *v4 = sub_10148E60(v6, 20, "%04d%02d%02d%02d%02d%02dZ", a2[5] + 1900, a2[4] + 1, v7, v8, v9, v10);
  else
    *v4 = sub_10148E60(v6, 20, "%02d%02d%02d%02d%02d%02dZ", a2[5] % 100, a2[4] + 1, v7, v8, v9, v10);
  return v4;
}
