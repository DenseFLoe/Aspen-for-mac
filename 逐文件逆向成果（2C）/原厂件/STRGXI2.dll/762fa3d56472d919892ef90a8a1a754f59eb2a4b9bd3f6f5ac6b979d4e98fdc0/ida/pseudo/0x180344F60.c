float __fastcall Stofx(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // edi
  int v7; // eax
  int v8; // r12d
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rdi
  int v13; // xmm0_4
  int v14; // eax
  __int64 v15; // r14
  __int64 v16; // rdi
  float v17; // xmm0_4
  _WORD *v18; // rax
  float v20; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-4Dh]
  __int64 v23; // [rsp+40h] [rbp-49h] BYREF
  _BYTE Src[16]; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v27[24]; // [rsp+78h] [rbp-11h] BYREF

  v4 = a1;
  v23 = a1;
  v7 = Stopfx(&v23);
  v8 = v7 & 8;
  if ( a4 != nullptr )
    *a4 = 0;
  v9 = v7 & 0xFFFFFFF7;
  if ( v9 == 1 )
  {
    Stoflt(v4, v23, a2, (unsigned int)&v21, 1);
    v11 = v10;
    sub_18034798C(v26, 3);
    if ( (_DWORD)v11 != 0 )
    {
      FXp_setn(Src, 3, v22);
      v12 = 1;
      while ( v12 < v11 )
      {
        sub_180347808(Src, v27);
        ++v12;
        FXp_setn(v25, 3, *(&v21 + v12));
        FXp_addx(Src, 3, v25, 3);
      }
    }
    else
    {
      sub_18034798C(Src, 3);
    }
    FDtento(Src);
    goto LABEL_20;
  }
  if ( v9 != 2 )
  {
    if ( v9 == 3 )
    {
      v13 = dword_1804D6740;
    }
    else if ( v9 == 4 )
    {
      v13 = dword_1804D6750;
    }
    else
    {
      *(float *)&v13 = 0.0;
    }
LABEL_20:
    v20 = *(float *)&v13;
    goto LABEL_21;
  }
  Stoxflt(v4, v23, a2, (unsigned int)&v21, 1);
  v15 = v14;
  sub_18034798C(v25, 3);
  if ( (_DWORD)v15 != 0 )
  {
    FXp_setn(Src, 3, v22);
    v16 = 1;
    while ( v16 < v15 )
    {
      sub_180347808(Src, v27);
      ++v16;
      FXp_setn(v26, 3, *(&v21 + v16));
      FXp_addx(Src, 3, v26, 3);
    }
  }
  else
  {
    sub_18034798C(Src, 3);
  }
  FDtento(Src);
  v20 = v17;
  sub_180346DC4(&v20, v21);
LABEL_21:
  if ( v8 != 0 )
  {
    v18 = (_WORD *)FPmsw(&v20);
    *v18 ^= 0x8000u;
  }
  return v20;
}
