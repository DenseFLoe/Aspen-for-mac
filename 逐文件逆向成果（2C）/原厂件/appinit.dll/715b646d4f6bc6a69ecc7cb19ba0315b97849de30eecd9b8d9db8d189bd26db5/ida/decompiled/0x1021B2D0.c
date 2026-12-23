int __thiscall sub_1021B2D0(int this, int *a2)
{
  int v3; // [esp+14h] [ebp-38h]
  int i; // [esp+44h] [ebp-8h] BYREF
  bool v6; // [esp+4Ah] [ebp-2h]
  bool v7; // [esp+4Bh] [ebp-1h]

  sub_1021AF40((HKEY *)this);
  for ( i = **(_DWORD **)(this + 32); ; sub_1021ADE0(&i) )
  {
    v3 = *(_DWORD *)(this + 32);
    v7 = i == v3;
    v6 = i != v3;
    if ( i == v3 )
      break;
    sub_10212C40(a2, (_DWORD *)(i + 40));
  }
  return (a2[1] - *a2) / 24;
}
