int __thiscall sub_101F6C90(int *this, int a2, int a3)
{
  int v4; // esi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int v11; // esi
  int v12; // edx
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  int v17; // [esp+Ch] [ebp-Ch]
  int v18; // [esp+10h] [ebp-8h]
  int v19; // [esp+14h] [ebp-4h]

  v4 = *this;
  v5 = a2 - *this;
  v6 = *(this + 1) - *this;
  v19 = v5 / 24;
  v18 = v6 / 24;
  if ( v6 / 24 == 178956970 )
    unknown_libname_23();
  v7 = v6 / 24;
  v8 = v6 / 24 + 1;
  v9 = (*(this + 2) - v4) / 24;
  v10 = v9 >> 1;
  if ( v9 <= 178956970 - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = 178956970;
  }
  v12 = sub_10200570(v11);
  v17 = v12;
  *(_DWORD *)(v12 + 24 * v19) = 0;
  v13 = v12 + 24 * v19;
  *(_DWORD *)(v13 + 16) = 0;
  *(_DWORD *)(v13 + 20) = 0;
  *(_OWORD *)v13 = *(_OWORD *)a3;
  *(_QWORD *)(v13 + 16) = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(a3 + 16) = 0;
  *(_DWORD *)(a3 + 20) = 15;
  *(_BYTE *)a3 = 0;
  v14 = *(this + 1);
  v15 = *this;
  if ( a2 != v14 )
  {
    sub_101F7530(v15, a2, v12, this);
    v15 = a2;
    v12 = v13 + 24;
    v14 = *(this + 1);
  }
  sub_101F7530(v15, v14, v12, this);
  sub_101FF480(v17, v18 + 1, v11);
  return v13;
}
