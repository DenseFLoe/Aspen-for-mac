int __cdecl sub_1019D410(int a1, char *Src, char *a3, unsigned int a4)
{
  _DWORD *v5; // eax
  char *v6; // ebx
  char *v7; // eax
  int v8; // ebx
  void *v9; // eax
  char v10[8]; // [esp+4h] [ebp-24h] BYREF
  char v11[8]; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v12[20]; // [esp+14h] [ebp-14h] BYREF

  if ( a4 < 0x18 )
    return -1;
  if ( Src == nullptr )
    return a4 - 16;
  v5 = (_DWORD *)sub_10141F90(a1);
  v6 = a3;
  *v5 = 748870986;
  v5[1] = 86108281;
  sub_1019CF50(a1, (int)v10, (int)a3, 8u);
  if ( Src == a3 )
  {
    memmove(Src, Src + 8, a4 - 8);
    v6 = a3 - 8;
  }
  sub_1019CF50(a1, (int)Src, (int)(v6 + 8), a4 - 16);
  sub_1019CF50(a1, (int)v11, (int)&v6[a4 - 8], 8u);
  sub_1018AAA0(v10, nullptr, 8u);
  sub_1018AAA0(Src, nullptr, a4 - 16);
  v7 = (char *)sub_10141F90(a1);
  sub_1018AAA0(v7, v11, 8u);
  sub_1019CF50(a1, (int)Src, (int)Src, a4 - 16);
  sub_1019CF50(a1, (int)v10, (int)v10, 8u);
  sub_101B6DD0(Src, a4 - 16, (int)v12);
  if ( sub_10141BB0(v12, (int)v10, 8) != 0 )
    v8 = -1;
  else
    v8 = a4 - 16;
  sub_10141B90(v10, 8u);
  sub_10141B90(v12, 0x14u);
  sub_10141B90(v11, 8u);
  v9 = (void *)sub_10141F90(a1);
  sub_10141B90(v9, 8u);
  if ( v8 == -1 )
    sub_10141B90(Src, a4 - 16);
  return v8;
}
