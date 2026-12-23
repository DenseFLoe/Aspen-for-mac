char *__thiscall sub_101F6B30(int *this, int a2, void *Src)
{
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  int v10; // esi
  char *v11; // ebx
  int v12; // eax
  int v13; // ecx
  char *v14; // edx
  int v16; // [esp+0h] [ebp-38h] BYREF
  void *Block; // [esp+10h] [ebp-28h]
  int *v18; // [esp+14h] [ebp-24h]
  char *v19; // [esp+18h] [ebp-20h]
  int v20; // [esp+1Ch] [ebp-1Ch]
  int v21; // [esp+20h] [ebp-18h]
  int v22; // [esp+24h] [ebp-14h]
  int *v23; // [esp+28h] [ebp-10h]
  int v24; // [esp+34h] [ebp-4h]

  v23 = &v16;
  v18 = this;
  v4 = *this;
  v5 = *(this + 1) - *this;
  v22 = (a2 - v4) / 24;
  v20 = v5 / 24;
  if ( v5 / 24 == 178956970 )
    unknown_libname_23();
  v6 = v5 / 24;
  v7 = v5 / 24 + 1;
  v8 = (*(this + 2) - v4) / 24;
  v9 = v8 >> 1;
  if ( v8 <= 178956970 - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v6 + 1;
  }
  else
  {
    v10 = 178956970;
  }
  v21 = v10;
  v11 = (char *)sub_10200570(v10);
  v24 = 0;
  Block = v11;
  v19 = &v11[24 * v22];
  v22 = (int)(v19 + 24);
  sub_101F8270(Src);
  v12 = *(this + 1);
  v13 = *this;
  if ( a2 == v12 )
  {
    v14 = v11;
  }
  else
  {
    sub_101F7530(v13, a2, v11, this);
    v13 = a2;
    v12 = *(this + 1);
    v14 = (char *)v22;
  }
  sub_101F7530(v13, v12, v14, this);
  sub_101FF480(v11, v20 + 1, v10);
  return v19;
}
