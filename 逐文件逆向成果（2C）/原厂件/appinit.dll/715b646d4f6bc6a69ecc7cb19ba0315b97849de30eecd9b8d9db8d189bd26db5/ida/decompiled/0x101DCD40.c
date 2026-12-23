int __cdecl sub_101DCD40(_DWORD *a1, const char *Src, int a3)
{
  signed int v3; // ebx
  int v4; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  bool v7; // zf
  int v8; // eax

  v3 = (a3 + 7) / 8;
  v4 = a3 % 8;
  v5 = (_DWORD *)sub_10157D30((int)&unk_103B8F48);
  v6 = v5;
  if ( v5 == nullptr )
    return 0;
  v7 = v5[1] == 0;
  *v5 = 0;
  if ( v7 && (v8 = sub_101571A0(), v6[1] = v8, v8 == 0) || sub_1017D290(v6[1], Src, v3) == 0 )
  {
    sub_101582E0((char)v6, (int)&unk_103B8F48);
    return 0;
  }
  *(_DWORD *)(v6[1] + 12) &= 0xFFFFFFF8;
  *(_DWORD *)(v6[1] + 12) |= 8u;
  if ( v4 > 0 )
  {
    *(_BYTE *)(*(_DWORD *)(v6[1] + 8) + v3 - 1) &= ~(255 >> v4);
    *(_DWORD *)(v6[1] + 12) |= 8 - v4;
  }
  *a1 = v6;
  return 1;
}
