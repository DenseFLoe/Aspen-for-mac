char __thiscall sub_101F9C50(int *this, int *a2)
{
  int v3; // esi
  int v4; // eax
  bool v5; // zf
  _BYTE *v6; // esi
  char *v7; // edi
  void **v8; // ecx
  void **v9; // eax
  int *v10; // ecx
  unsigned int *v11; // eax
  int *v12; // ecx
  unsigned int *v13; // eax
  char v14; // bl
  char *v15; // eax
  _BYTE *v16; // eax
  int v18; // [esp+14h] [ebp-B8h] BYREF
  int v19[6]; // [esp+18h] [ebp-B4h] BYREF
  int v20[6]; // [esp+30h] [ebp-9Ch] BYREF
  int v21; // [esp+48h] [ebp-84h]
  void *v22[4]; // [esp+4Ch] [ebp-80h] BYREF
  int v23; // [esp+5Ch] [ebp-70h]
  unsigned int v24; // [esp+60h] [ebp-6Ch]
  int v25; // [esp+64h] [ebp-68h]
  int v26; // [esp+68h] [ebp-64h] BYREF
  unsigned int v27[6]; // [esp+6Ch] [ebp-60h] BYREF
  unsigned int v28[6]; // [esp+84h] [ebp-48h] BYREF
  int v29; // [esp+9Ch] [ebp-30h]
  void *Block[4]; // [esp+A0h] [ebp-2Ch] BYREF
  unsigned int v31; // [esp+B0h] [ebp-1Ch]
  unsigned int v32; // [esp+B4h] [ebp-18h]
  int v33; // [esp+B8h] [ebp-14h]
  int v34; // [esp+C8h] [ebp-4h]

  v18 = a2[1];
  sub_101F8270(v19, a2 + 21);
  v34 = 0;
  sub_101F8270(v20, a2 + 3);
  v21 = a2[2];
  v34 = 1;
  sub_101F8270(v22, a2 + 15);
  v25 = *a2;
  v3 = v25;
  v26 = *(this + 1);
  v34 = 2;
  sub_101F8270(v27, this + 21);
  LOBYTE(v34) = 3;
  sub_101F8270(v28, this + 3);
  v29 = *(this + 2);
  LOBYTE(v34) = 4;
  sub_101F8270(Block, this + 15);
  v4 = *this;
  v5 = *this == v3;
  v6 = v22[0];
  v7 = (char *)Block[0];
  v33 = v4;
  if ( !v5 )
    goto LABEL_20;
  v8 = v22;
  if ( v24 >= 0x10 )
    v8 = (void **)v22[0];
  v9 = Block;
  if ( v32 >= 0x10 )
    v9 = (void **)Block[0];
  if ( !sub_101F7410((int)v9, v31, (int)v8, v23) || v29 != v21 )
    goto LABEL_20;
  v10 = v20;
  if ( v20[5] >= 0x10u )
    v10 = (int *)v20[0];
  v11 = v28;
  if ( v28[5] >= 0x10 )
    v11 = (unsigned int *)v28[0];
  if ( !sub_101F7410((int)v11, v28[4], (int)v10, v20[4]) )
    goto LABEL_20;
  v12 = v19;
  if ( v19[5] >= 0x10u )
    v12 = (int *)v19[0];
  v13 = v27;
  if ( v27[5] >= 0x10 )
    v13 = (unsigned int *)v27[0];
  if ( sub_101F7410((int)v13, v27[4], (int)v12, v19[4]) && v26 == v18 )
    v14 = 1;
  else
LABEL_20:
    v14 = 0;
  if ( v32 >= 0x10 )
  {
    v15 = v7;
    if ( v32 + 1 >= 0x1000 )
    {
      v7 = *((char **)v7 - 1);
      if ( (unsigned int)(v15 - v7 - 4) > 0x1F )
        goto LABEL_30;
    }
    operator delete(v7);
  }
  v31 = 0;
  v32 = 15;
  LOBYTE(Block[0]) = 0;
  sub_101F9570(&v26);
  if ( v24 >= 0x10 )
  {
    v16 = v6;
    if ( v24 + 1 < 0x1000 || (v6 = *((_BYTE **)v6 - 1), (unsigned int)(v16 - v6 - 4) <= 0x1F) )
    {
      operator delete(v6);
      goto LABEL_29;
    }
LABEL_30:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_29:
  v23 = 0;
  v24 = 15;
  LOBYTE(v22[0]) = 0;
  sub_101F9570(&v18);
  return v14;
}
