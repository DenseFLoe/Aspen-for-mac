_BYTE *__thiscall sub_1021ABC0(_BYTE *this, int a2)
{
  int v3; // [esp+0h] [ebp-8Ch] BYREF
  char v4[8]; // [esp+10h] [ebp-7Ch] BYREF
  char v5[4]; // [esp+18h] [ebp-74h] BYREF
  char v6; // [esp+1Ch] [ebp-70h]
  int v7; // [esp+20h] [ebp-6Ch]
  int v8; // [esp+24h] [ebp-68h]
  int v9; // [esp+28h] [ebp-64h]
  int v10; // [esp+2Ch] [ebp-60h]
  char v11[4]; // [esp+30h] [ebp-5Ch] BYREF
  int v12; // [esp+34h] [ebp-58h]
  _BYTE *v13; // [esp+38h] [ebp-54h]
  int v14; // [esp+3Ch] [ebp-50h]
  char *v15; // [esp+44h] [ebp-48h]
  int v16; // [esp+48h] [ebp-44h]
  char *v17; // [esp+4Ch] [ebp-40h]
  int v18; // [esp+50h] [ebp-3Ch]
  char *v19; // [esp+54h] [ebp-38h]
  int v20; // [esp+58h] [ebp-34h]
  _DWORD *v21; // [esp+60h] [ebp-2Ch]
  int v22; // [esp+64h] [ebp-28h]
  std::ios_base *v23; // [esp+68h] [ebp-24h]
  int v24; // [esp+6Ch] [ebp-20h]
  _BYTE *v25; // [esp+74h] [ebp-18h]
  char v26; // [esp+79h] [ebp-13h]
  unsigned __int8 v27; // [esp+7Ah] [ebp-12h]
  char v28; // [esp+7Bh] [ebp-11h]
  int *v29; // [esp+7Ch] [ebp-10h]
  int v30; // [esp+88h] [ebp-4h]

  v29 = &v3;
  v25 = this;
  v22 = 0;
  v24 = 0;
  sub_101F90A0(v5, (int)this);
  v30 = 0;
  v28 = v6;
  if ( v6 != 0 )
  {
    v19 = &v25[*(_DWORD *)(*(_DWORD *)v25 + 4)];
    v18 = *((_DWORD *)v19 + 12);
    v12 = *(_DWORD *)(v18 + 4);
    (*(void (__thiscall **)(int))(*(_DWORD *)v12 + 4))(v12);
    v22 |= 1u;
    v17 = v11;
    LOBYTE(v30) = 1;
    v21 = sub_101F7D90((int)v11);
    LOBYTE(v30) = 0;
    std::locale::~locale((std::locale *)v11);
    LOBYTE(v30) = 2;
    v27 = v25[*(_DWORD *)(*(_DWORD *)v25 + 4) + 64];
    v16 = *(_DWORD *)&v25[*(_DWORD *)(*(_DWORD *)v25 + 4) + 56];
    LOBYTE(v9) = 0;
    v10 = v16;
    v15 = &v25[*(_DWORD *)(*(_DWORD *)v25 + 4)];
    v7 = v9;
    v8 = v16;
    (*(void (__thiscall **)(_DWORD *, char *, int, int, char *, _DWORD, int))(*v21 + 36))(
      v21,
      v4,
      v9,
      v16,
      v15,
      v27,
      a2);
    v26 = v4[0];
    if ( v4[0] != 0 )
      v24 |= 4u;
    v30 = 0;
  }
  v23 = (std::ios_base *)&v25[*(_DWORD *)(*(_DWORD *)v25 + 4)];
  v14 = *((_DWORD *)v23 + 3);
  if ( *((_DWORD *)v23 + 14) != 0 )
    v20 = 0;
  else
    v20 = 4;
  std::ios_base::clear(v23, v20 | v24 | v14, false);
  v13 = v25;
  v30 = -1;
  sub_101F9A30(v5);
  return v13;
}
