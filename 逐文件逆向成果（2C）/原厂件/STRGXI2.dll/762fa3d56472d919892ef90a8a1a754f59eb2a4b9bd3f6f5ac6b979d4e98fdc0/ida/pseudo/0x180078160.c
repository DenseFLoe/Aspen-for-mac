__int64 __fastcall sub_180078160(
        int a1,
        char *a2,
        const char *a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        int a7,
        const char *a8)
{
  int v8; // r12d
  unsigned int v11; // r14d
  unsigned int v12; // eax
  char *v13; // rax
  __int64 v14; // rdi
  char v15; // cl
  __int64 v17; // rbx
  __int64 v18; // rax
  char *v19; // rdx
  int v20; // eax
  int v22; // ebx
  void *v23; // rbx
  _OWORD *v24; // rcx
  _OWORD *v25; // rdx
  __int64 i; // rax
  __int128 v27; // xmm0
  char *v28; // rax
  char *v29; // rbx
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  void *Src; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v33[4064]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v34[272]; // [rsp+1020h] [rbp+F20h] BYREF
  _BYTE v35[32]; // [rsp+1130h] [rbp+1030h] BYREF
  _BYTE v36[80]; // [rsp+1150h] [rbp+1050h] BYREF
  _BYTE v37[128]; // [rsp+11A0h] [rbp+10A0h] BYREF
  _BYTE v38[7504]; // [rsp+1220h] [rbp+1120h] BYREF

  v8 = 0;
  v31 = a1;
  if ( a1 < 0 )
  {
    v11 = sub_180064440(a2, a3, 1, &v31);
    if ( v11 != 1 && (unsigned int)sub_180079780(a2, a3) == -1 )
    {
      v12 = sub_1800BBAF0(v11);
      sub_180025630(4u, off_18049DF10[0], 990, (const char *)v12);
      if ( v11 == -3 && (int)sub_180024FF0(a8, a810_0) < 0 )
        v11 = 0xFFFFFFFF;
      v13 = (char *)sub_1800BB9B0(v11, a8);
      v14 = a6 - v13;
      do
      {
        v15 = *v13++;
        v13[v14 - 1] = v15;
      }
      while ( v15 != 0 );
      return 1;
    }
  }
  sub_18002F740(v36, a2, 72);
  v17 = -1;
  v18 = -1;
  do
    ++v18;
  while ( a3[v18] != 0 );
  v19 = a000_0;
  if ( v18 != 0 )
    v19 = (char *)a3;
  sub_18002F740(v35, v19, 21);
  if ( (unsigned int)sub_18004BB80((__int64)v36, (__int64)v35, (__int64)v38, 0x1D4Du, a7) != 0 )
  {
    sub_18002F740(a6, aFail, 7500);
    return 1;
  }
  else
  {
    v20 = sub_180069CB0();
    v30 = v20;
    if ( v20 == -1 )
    {
      if ( (unsigned int)sub_1800AA190(&v30) != 0 )
        return 1;
      v8 = 1;
      v20 = v30;
    }
    while ( v38[++v17] != 0 )
      ;
    v22 = sub_1800CFC80(v20, (unsigned int)v38, 0, (int)v17 + 1, (__int64)&Src);
    if ( v8 == 1 )
      sub_1800AA230(&v30);
    if ( v22 != 0 )
    {
      sub_18002F740(a6, aFail_0, 7500);
      return 1;
    }
    else
    {
      v23 = Src;
      v24 = v33;
      v25 = Src;
      if ( (((unsigned __int8)v33 | (unsigned __int8)Src) & 0xF) != 0 )
      {
        memmove(v33, Src, 0x10E8u);
      }
      else
      {
        for ( i = 33; i != 0; --i )
        {
          v27 = *v25;
          v24 += 8;
          v25 += 8;
          *(v24 - 8) = v27;
          *(v24 - 7) = *(v25 - 7);
          *(v24 - 6) = *(v25 - 6);
          *(v24 - 5) = *(v25 - 5);
          *(v24 - 4) = *(v25 - 4);
          *(v24 - 3) = *(v25 - 3);
          *(v24 - 2) = *(v25 - 2);
          *(v24 - 1) = *(v25 - 1);
        }
        *v24 = *v25;
        v24[1] = v25[1];
        v24[2] = v25[2];
        v24[3] = v25[3];
        v24[4] = v25[4];
        v24[5] = v25[5];
        *((_QWORD *)v24 + 12) = *((_QWORD *)v25 + 12);
      }
      if ( v23 != nullptr )
        free(v23);
      Src = v33;
      sub_18002F740(v37, v34, 128);
      v28 = sub_180035770(asc_18049DBDC, 2, (__int64)v38, (__int64)v37);
      v29 = v28;
      if ( v28 != nullptr )
      {
        sub_18002F740(a6, v28, 7500);
        free(v29);
        return 0;
      }
      else
      {
        sub_180025630(4u, off_18049DF08[0], 1076, (const char *)0x26);
        sub_18002F740(a6, aConstructFaile, 7500);
        return 38;
      }
    }
  }
}
