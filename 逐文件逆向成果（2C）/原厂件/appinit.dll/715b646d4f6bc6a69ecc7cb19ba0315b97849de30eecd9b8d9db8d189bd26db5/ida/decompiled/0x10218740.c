_DWORD *__thiscall sub_10218740(_DWORD *this, int a2, unsigned int a3)
{
  int v4; // [esp+0h] [ebp-3Ch]
  _DWORD *v5; // [esp+1Ch] [ebp-20h]
  int *v6; // [esp+24h] [ebp-18h]
  unsigned int v7; // [esp+28h] [ebp-14h] BYREF
  unsigned int v8; // [esp+2Ch] [ebp-10h] BYREF
  _DWORD *v9; // [esp+30h] [ebp-Ch]
  _DWORD *v10; // [esp+34h] [ebp-8h]
  int v12; // [esp+48h] [ebp+Ch]

  v10 = this;
  v7 = a3;
  v8 = *(this + 4) - a2;
  if ( v8 >= a3 )
    v6 = (int *)&v7;
  else
    v6 = (int *)&v8;
  v12 = *v6;
  v4 = v10[4];
  v9 = v10;
  v5 = v10;
  if ( v10[5] >= 0x10u )
    v5 = (_DWORD *)*v9;
  v10[4] = v4 - v12;
  memmove((char *)v5 + a2, (char *)v5 + a2 + v12, v4 - v12 - a2 + 1);
  return v10;
}
