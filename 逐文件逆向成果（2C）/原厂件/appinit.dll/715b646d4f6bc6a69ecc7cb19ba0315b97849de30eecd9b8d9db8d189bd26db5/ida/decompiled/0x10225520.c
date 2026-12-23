_DWORD *__thiscall sub_10225520(_DWORD *this, unsigned int a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // edx
  _DWORD *v5; // [esp+0h] [ebp-20h]
  _DWORD *v6; // [esp+4h] [ebp-1Ch]

  v6 = this + 1;
  v5 = this + 2;
  v2 = sub_10200570(a2);
  *this = v2;
  *v6 = v2;
  v3 = &v2[6 * a2];
  *v5 = v3;
  return v5;
}
