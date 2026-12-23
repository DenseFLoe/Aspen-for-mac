int __thiscall sub_1022EA30(_DWORD *this, int a2, _DWORD *a3)
{
  _DWORD v4[3]; // [esp+0h] [ebp-8Ch] BYREF
  _DWORD *v5[2]; // [esp+Ch] [ebp-80h] BYREF
  _DWORD v6[3]; // [esp+14h] [ebp-78h] BYREF
  int v7; // [esp+20h] [ebp-6Ch] BYREF
  int v8; // [esp+24h] [ebp-68h]
  int v9; // [esp+28h] [ebp-64h]
  int v10; // [esp+2Ch] [ebp-60h]
  int v11; // [esp+30h] [ebp-5Ch]
  _DWORD *v12; // [esp+34h] [ebp-58h]
  _DWORD *v13; // [esp+38h] [ebp-54h]
  _DWORD *v14; // [esp+3Ch] [ebp-50h]
  char *v15; // [esp+40h] [ebp-4Ch]
  _DWORD *v16; // [esp+44h] [ebp-48h]
  _DWORD v17[10]; // [esp+48h] [ebp-44h] BYREF
  _DWORD *v18; // [esp+70h] [ebp-1Ch]
  int v21; // [esp+7Ch] [ebp-10h]
  char v22; // [esp+83h] [ebp-9h] BYREF
  _DWORD *v23; // [esp+84h] [ebp-8h]
  char v24; // [esp+8Ah] [ebp-2h] BYREF
  char v25; // [esp+8Bh] [ebp-1h] BYREF

  v23 = this;
  sub_1021BF20(this, v5, a3);
  v21 = v6[0];
  if ( *(_BYTE *)(v6[0] + 13) == 0
    && (v17[9] = v23, v4[2] = v23, (unsigned __int8)sub_1020DAF0(a3, (_DWORD *)(v21 + 16)) == 0) )
  {
    v25 = 0;
    v17[8] = v6;
    *(_DWORD *)a2 = v6[0];
    v17[7] = &v25;
    *(_BYTE *)(a2 + 4) = v25;
  }
  else
  {
    sub_1021BAF0(v23);
    v17[6] = v23;
    v18 = v23;
    v15 = &v22;
    v17[5] = a3;
    v17[4] = a3;
    v17[3] = a3;
    v17[2] = v17;
    v17[1] = a3;
    v17[0] = a3;
    v14 = v17;
    v16 = v23;
    v13 = v23;
    v12 = sub_102115D0(v4, (int)v23, *v23, (int)&unk_102D9979, (int)v17, (int)&v22);
    v11 = 0;
    v10 = v12[1];
    v12[1] = 0;
    v9 = v10;
    v8 = v10;
    sub_10213540(v4);
    v7 = sub_10211310(v18, v5[0], (int)v5[1], v8);
    v24 = 1;
    v6[2] = &v7;
    *(_DWORD *)a2 = v7;
    v6[1] = &v24;
    *(_BYTE *)(a2 + 4) = v24;
  }
  return a2;
}
