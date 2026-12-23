int __thiscall sub_1020DB30(int *this, int a2, int a3)
{
  int *v3; // eax
  int v4; // edi
  _DWORD *v5; // ecx
  int *v6; // esi
  int *v7; // edx
  _DWORD *v8; // edx
  int v9; // edi
  int *v10; // ecx
  int v11; // eax
  _DWORD *v12; // edx
  _DWORD *v13; // eax
  char *v15; // eax
  int *v16; // [esp+Ch] [ebp-28h]
  int *v18; // [esp+18h] [ebp-1Ch]
  _DWORD *v19; // [esp+18h] [ebp-1Ch]
  _DWORD *v20; // [esp+1Ch] [ebp-18h]
  _DWORD *v21; // [esp+20h] [ebp-14h]
  int *v22; // [esp+24h] [ebp-10h]

  v3 = (int *)*this;
  v4 = 0;
  v5 = (_DWORD *)a3;
  v22 = v3;
  v16 = v3;
  v6 = (int *)v3[1];
  v21 = (_DWORD *)(a3 + 16);
  v7 = v3;
  v20 = (_DWORD *)(a3 + 20);
  if ( *((_BYTE *)v6 + 13) != 0 )
  {
    v20 = (_DWORD *)(a3 + 20);
    v21 = (_DWORD *)(a3 + 16);
  }
  else
  {
    do
    {
      v8 = v5;
      v9 = v5[4];
      v18 = v6;
      if ( v5[5] >= 0x10u )
        v8 = (_DWORD *)*v5;
      v10 = v6 + 4;
      if ( (unsigned int)v6[9] >= 0x10 )
        v10 = (int *)v6[4];
      v11 = sub_1020E1A0(v10, v6[8], v8, v9) >> 31;
      if ( (_BYTE)v11 != 0 )
      {
        v6 = (int *)v6[2];
        v7 = v22;
      }
      else
      {
        v7 = v6;
        v6 = (int *)*v6;
        v22 = v7;
      }
      v5 = (_DWORD *)a3;
      v4 = (unsigned __int8)v11 ^ 1;
    }
    while ( *((_BYTE *)v6 + 13) == 0 );
    v6 = v18;
  }
  if ( *((_BYTE *)v7 + 13) != 0 )
    goto LABEL_19;
  v12 = v7 + 4;
  v19 = v12;
  if ( v12[5] >= 0x10u )
    v19 = (_DWORD *)*v12;
  v13 = v5;
  if ( *v20 >= 0x10u )
    v13 = *(_DWORD **)a3;
  if ( (int)sub_1020E1A0(v13, *v21, v19, v12[4]) < 0 )
  {
LABEL_19:
    if ( *(this + 1) == 0x3FFFFFF )
      unknown_libname_29(v5);
    v15 = (char *)operator new(0x40u);
    *((_DWORD *)v15 + 4) = 0;
    *((_DWORD *)v15 + 8) = 0;
    *((_DWORD *)v15 + 9) = 0;
    *((_OWORD *)v15 + 1) = *(_OWORD *)a3;
    *((_QWORD *)v15 + 4) = *(_QWORD *)(a3 + 16);
    *v21 = 0;
    *(_BYTE *)a3 = 0;
    *v20 = 15;
    *((_DWORD *)v15 + 10) = 0;
    *((_DWORD *)v15 + 14) = 0;
    *((_DWORD *)v15 + 15) = 0;
    *(_OWORD *)(v15 + 40) = *(_OWORD *)(a3 + 24);
    *((_QWORD *)v15 + 7) = *(_QWORD *)(a3 + 40);
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 44) = 15;
    *(_BYTE *)(a3 + 24) = 0;
    *(_DWORD *)v15 = v16;
    *((_DWORD *)v15 + 1) = v16;
    *((_DWORD *)v15 + 2) = v16;
    *((_WORD *)v15 + 6) = 0;
    *(_DWORD *)a2 = sub_10211310(v6, v4, v15);
    *(_BYTE *)(a2 + 4) = 1;
    return a2;
  }
  else
  {
    *(_DWORD *)a2 = v22;
    *(_BYTE *)(a2 + 4) = 0;
    return a2;
  }
}
