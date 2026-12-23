_DWORD *__thiscall sub_1021B1D0(HKEY *this, _DWORD *a2, int a3)
{
  int v4; // [esp+28h] [ebp-1Ch]

  sub_1021AF40(this);
  v4 = sub_1021A6E0(this + 8, a3);
  if ( (HKEY)v4 == *(this + 8) )
    sub_102133B0(a2);
  else
    sub_101F8270(a2, (_DWORD *)(v4 + 40));
  return a2;
}
