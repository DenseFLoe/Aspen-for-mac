_DWORD *__thiscall sub_102194F0(char *this, _DWORD *a2)
{
  int v3; // [esp+0h] [ebp-44h] BYREF
  _BYTE v4[8]; // [esp+10h] [ebp-34h] BYREF
  int v5; // [esp+1Ch] [ebp-28h]
  int v6; // [esp+24h] [ebp-20h]
  char *v7; // [esp+2Ch] [ebp-18h]
  bool v8; // [esp+33h] [ebp-11h]
  int *v9; // [esp+34h] [ebp-10h]
  int v10; // [esp+40h] [ebp-4h]

  v9 = &v3;
  v7 = this;
  sub_101F90A0(v4, (int)this);
  v10 = 0;
  v5 = *(_DWORD *)&v7[*(_DWORD *)(*(_DWORD *)v7 + 4) + 12];
  v8 = (v5 & 6) != 0;
  if ( (v5 & 6) != 0 )
  {
    *a2 = -1;
    a2[1] = -1;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
  }
  else
  {
    LOBYTE(v10) = 1;
    v6 = *(_DWORD *)&v7[*(_DWORD *)(*(_DWORD *)v7 + 4) + 56];
    (*(void (__thiscall **)(int, _DWORD *, _DWORD, _DWORD, int, int))(*(_DWORD *)v6 + 40))(v6, a2, 0, 0, 1, 2);
  }
  v10 = -1;
  sub_101F9A30(v4);
  return a2;
}
