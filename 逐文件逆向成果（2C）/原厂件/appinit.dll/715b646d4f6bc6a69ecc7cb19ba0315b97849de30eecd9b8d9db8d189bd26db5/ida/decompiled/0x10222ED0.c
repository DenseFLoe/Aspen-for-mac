int __thiscall sub_10222ED0(_DWORD *this, int a2)
{
  int result; // eax
  _DWORD *v3; // [esp+0h] [ebp-20h]
  _DWORD *v4; // [esp+4h] [ebp-1Ch]

  v4 = this + 1;
  v3 = this + 2;
  result = sub_10223200(a2);
  *this = result;
  *v4 = result;
  *v3 = result + 4 * a2;
  return result;
}
