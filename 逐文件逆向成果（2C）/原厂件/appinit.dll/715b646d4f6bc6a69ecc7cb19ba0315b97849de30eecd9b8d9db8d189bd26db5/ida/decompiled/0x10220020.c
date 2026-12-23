int __thiscall sub_10220020(_DWORD *this, int a2, _DWORD *a3)
{
  _DWORD v4[9]; // [esp+0h] [ebp-8Ch] BYREF
  _DWORD *v5; // [esp+24h] [ebp-68h]
  int v6; // [esp+28h] [ebp-64h]
  _DWORD *v7; // [esp+2Ch] [ebp-60h]
  _DWORD *v8; // [esp+30h] [ebp-5Ch]
  int v9; // [esp+34h] [ebp-58h]
  _DWORD *v10; // [esp+38h] [ebp-54h]
  _DWORD *v11; // [esp+3Ch] [ebp-50h]
  int v12; // [esp+40h] [ebp-4Ch]
  int v13; // [esp+44h] [ebp-48h]
  int v14; // [esp+48h] [ebp-44h]
  _DWORD *v15; // [esp+4Ch] [ebp-40h]
  int v16; // [esp+50h] [ebp-3Ch]
  _DWORD v17[2]; // [esp+54h] [ebp-38h] BYREF
  int v18; // [esp+5Ch] [ebp-30h]
  int v19; // [esp+60h] [ebp-2Ch]
  _DWORD *v20; // [esp+64h] [ebp-28h]
  _DWORD *v21; // [esp+68h] [ebp-24h]
  int v22; // [esp+6Ch] [ebp-20h]
  _DWORD *v23; // [esp+70h] [ebp-1Ch]
  _DWORD *v24; // [esp+74h] [ebp-18h]
  int v25; // [esp+78h] [ebp-14h]
  _DWORD *v26; // [esp+7Ch] [ebp-10h]
  int v27; // [esp+88h] [ebp-4h]

  v26 = v4;
  v23 = this;
  v11 = this;
  v24 = this;
  v17[1] = this;
  v21 = this;
  v20 = this + 1;
  v22 = (a2 - *this) >> 2;
  v14 = (*(this + 1) - *this) >> 2;
  v10 = this;
  v4[4] = this;
  v17[0] = 0x3FFFFFFF;
  v9 = 0x7FFFFFFF;
  v16 = 0x7FFFFFFF;
  v15 = v17;
  v8 = v17;
  v7 = v17;
  v6 = 0x3FFFFFFF;
  if ( v14 == 0x3FFFFFFF )
    unknown_libname_30();
  v12 = v14 + 1;
  v18 = sub_10222F40(v14 + 1);
  v25 = sub_10223200(v18);
  v13 = v25 + 4 * v22 + 4;
  v19 = v13;
  v27 = 0;
  v4[7] = a3;
  v5 = (_DWORD *)(v25 + 4 * v22);
  v4[8] = v5;
  v4[6] = v5;
  v4[5] = a3;
  *v5 = *a3;
  v19 = v25 + 4 * v22;
  if ( a2 == *v20 )
  {
    sub_10220320(*v21, *v20, v25, v24);
  }
  else
  {
    sub_10220320(*v21, a2, v25, v24);
    v19 = v25;
    sub_10220320(a2, *v20, v25 + 4 * v22 + 4, v24);
  }
  v27 = -1;
  sub_10222FE0(v25, v12, v18);
  return v25 + 4 * v22;
}
