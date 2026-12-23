int __cdecl sub_1018EC70(int a1, int *a2)
{
  void **v2; // edi
  int v3; // esi
  int v4; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // eax
  _DWORD *v8; // eax

  v2 = *(void ***)(a1 + 24);
  v3 = sub_100F6140((int)a2);
  if ( sub_100F5B70((int)v2) != 0 )
  {
    v4 = sub_100F5B70((int)v2);
    return (sub_10035C10(v4) & 0xF0007) == 65538;
  }
  else if ( sub_10142220(a2) == 44 )
  {
    v6 = (_DWORD *)sub_1019D3D0();
    return sub_10167D70(v2, v6, nullptr, 0, nullptr);
  }
  else if ( v3 > 16 )
  {
    if ( v3 > 24 )
      v8 = (_DWORD *)sub_101A0640();
    else
      v8 = (_DWORD *)sub_101A0580();
    return sub_10167D70(v2, v8, nullptr, 0, nullptr);
  }
  else
  {
    v7 = (_DWORD *)sub_101A04B0();
    return sub_10167D70(v2, v7, nullptr, 0, nullptr);
  }
}
