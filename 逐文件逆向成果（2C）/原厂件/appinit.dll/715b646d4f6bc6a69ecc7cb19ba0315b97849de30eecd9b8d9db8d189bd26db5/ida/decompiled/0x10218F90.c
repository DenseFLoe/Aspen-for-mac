_DWORD *__thiscall sub_10218F90(_DWORD *this, _DWORD *a2, int a3, int a4)
{
  int v5; // [esp+0h] [ebp-34h] BYREF
  int *v6; // [esp+4h] [ebp-30h]
  _DWORD *v7; // [esp+8h] [ebp-2Ch]
  int v8; // [esp+Ch] [ebp-28h]
  _DWORD *v9; // [esp+10h] [ebp-24h]
  int v10; // [esp+14h] [ebp-20h]
  int v11; // [esp+18h] [ebp-1Ch]
  _DWORD *v12; // [esp+1Ch] [ebp-18h]
  BOOL v13; // [esp+20h] [ebp-14h]
  int v14; // [esp+24h] [ebp-10h]
  _DWORD *v15; // [esp+28h] [ebp-Ch]
  _DWORD *v16; // [esp+2Ch] [ebp-8h]
  bool v17; // [esp+33h] [ebp-1h]

  v15 = this;
  v10 = a3;
  v8 = a3;
  v16 = this;
  v12 = this;
  v13 = *(this + 5) >= 0x10u;
  v17 = v13;
  if ( v13 )
  {
    v9 = (_DWORD *)*v16;
    v12 = v9;
  }
  v7 = v12;
  v11 = v8 - (_DWORD)v12;
  sub_10218740(v15, v8 - (_DWORD)v12, a4 - a3);
  v6 = sub_10218DC0(v15, &v5);
  v14 = *v6;
  v14 += v11;
  *a2 = v14;
  return a2;
}
