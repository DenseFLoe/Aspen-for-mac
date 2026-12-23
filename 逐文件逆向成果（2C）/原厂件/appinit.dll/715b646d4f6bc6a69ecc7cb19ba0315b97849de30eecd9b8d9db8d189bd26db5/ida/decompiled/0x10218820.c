_DWORD *__thiscall std::stringbuf::_Get_buffer_view(_DWORD *this, _DWORD *a2)
{
  int v3; // [esp+0h] [ebp-38h]
  int v4; // [esp+4h] [ebp-34h]
  int v5; // [esp+8h] [ebp-30h]
  unsigned int *v6; // [esp+24h] [ebp-14h]
  unsigned int v7; // [esp+28h] [ebp-10h] BYREF
  unsigned int *v8; // [esp+2Ch] [ebp-Ch]
  int v9; // [esp+30h] [ebp-8h]
  _DWORD *v10; // [esp+34h] [ebp-4h]

  v10 = this;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( ((*(this + 15) & 2) == 0 || (v10[15] & 0x20) != 0) && *(_DWORD *)v10[8] != 0 )
  {
    v9 = *(_DWORD *)v10[4];
    v3 = v9;
    v7 = *(_DWORD *)v10[8];
    v8 = v10 + 14;
    if ( v7 >= v10[14] )
      v6 = &v7;
    else
      v6 = v8;
    v4 = *v6 - v9;
    v5 = *(_DWORD *)v10[12] + *(_DWORD *)v10[8] - v9;
  }
  else if ( (v10[15] & 4) == 0 && *(_DWORD *)v10[7] != 0 )
  {
    v3 = *(_DWORD *)v10[3];
    v4 = *(_DWORD *)v10[11] + *(_DWORD *)v10[7] - v3;
    v5 = v4;
  }
  *a2 = v3;
  a2[1] = v4;
  a2[2] = v5;
  return a2;
}
