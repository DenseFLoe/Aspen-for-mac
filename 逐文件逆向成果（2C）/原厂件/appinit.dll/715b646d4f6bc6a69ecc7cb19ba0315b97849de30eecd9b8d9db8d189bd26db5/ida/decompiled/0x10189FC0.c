_DWORD *__cdecl sub_10189FC0(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // esi
  signed int v4; // ebp

  if ( a2 != nullptr )
  {
    v3 = a2;
    a2[1] = a3;
  }
  else
  {
    v3 = sub_1015D7C0(a3);
  }
  if ( v3 == nullptr )
  {
    sub_100F7360(13, 229, 58, (int)"crypto\\asn1\\a_int.c", 463);
LABEL_13:
    if ( v3 != a2 )
      sub_10157180(v3);
    return nullptr;
  }
  if ( sub_10153540((int)a1) && !sub_101535C0((int)a1) )
    v3[1] |= 0x102u;
  v4 = (sub_10153680(a1) + 7) / 8;
  if ( v4 == 0 )
    v4 = 1;
  if ( sub_1015D6E0((int)v3, nullptr, v4) == 0 )
  {
    sub_100F7360(13, 229, 65, (int)"crypto\\asn1\\a_int.c", 476);
    goto LABEL_13;
  }
  if ( sub_101535C0((int)a1) )
  {
    *(_BYTE *)v3[2] = 0;
    *v3 = v4;
  }
  else
  {
    *v3 = sub_10153190((int)a1, (void *)v3[2]);
  }
  return v3;
}
