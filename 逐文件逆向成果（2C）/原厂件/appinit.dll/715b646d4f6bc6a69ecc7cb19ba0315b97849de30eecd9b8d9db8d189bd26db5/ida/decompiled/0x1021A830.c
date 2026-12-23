int __thiscall sub_1021A830(int *this, int a2, int a3)
{
  _DWORD v4[2]; // [esp+0h] [ebp-90h] BYREF
  _DWORD *v5[2]; // [esp+8h] [ebp-88h] BYREF
  _DWORD v6[3]; // [esp+10h] [ebp-80h] BYREF
  int v7; // [esp+1Ch] [ebp-74h] BYREF
  int v8; // [esp+20h] [ebp-70h]
  int v9; // [esp+24h] [ebp-6Ch]
  int v10; // [esp+28h] [ebp-68h]
  int v11; // [esp+2Ch] [ebp-64h]
  _DWORD *v12; // [esp+30h] [ebp-60h]
  int *v13; // [esp+34h] [ebp-5Ch]
  _DWORD *v14; // [esp+38h] [ebp-58h]
  char *v15; // [esp+3Ch] [ebp-54h]
  int *v16; // [esp+40h] [ebp-50h]
  _DWORD v17[12]; // [esp+44h] [ebp-4Ch] BYREF
  int *v18; // [esp+74h] [ebp-1Ch]
  int v21; // [esp+80h] [ebp-10h]
  char v22; // [esp+87h] [ebp-9h] BYREF
  int *v23; // [esp+88h] [ebp-8h]
  char v24; // [esp+8Eh] [ebp-2h] BYREF
  char v25; // [esp+8Fh] [ebp-1h] BYREF

  v23 = this;
  sub_1021A770(this, v5, a3);
  v21 = v6[0];
  if ( *(_BYTE *)(v6[0] + 13) == 0 && (v17[11] = v23, v17[10] = v23, (unsigned __int8)sub_1021AE70(a3, v21 + 16) == 0) )
  {
    v25 = 0;
    v17[9] = v6;
    *(_DWORD *)a2 = v6[0];
    v17[8] = &v25;
    *(_BYTE *)(a2 + 4) = v25;
  }
  else
  {
    sub_1021BAF0(v23);
    v17[7] = v23;
    v18 = v23;
    v15 = &v22;
    v17[6] = a3;
    v17[5] = a3;
    v17[4] = a3;
    v17[3] = a3;
    v17[2] = v17;
    v17[1] = a3;
    v17[0] = a3;
    v14 = v17;
    v16 = v23;
    v13 = v23;
    v12 = sub_1021A580(v4, (int)v23, *v23, (int)&unk_102D6B51, (int)v17, (int)&v22);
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
