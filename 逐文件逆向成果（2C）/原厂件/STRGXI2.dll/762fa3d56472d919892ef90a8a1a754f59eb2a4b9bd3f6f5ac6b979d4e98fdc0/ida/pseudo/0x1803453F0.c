// Microsoft VisualC v7/14 64bit runtime
double __fastcall unknown_libname_848(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // edi
  int v7; // eax
  int v8; // r12d
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // r14
  __int64 i; // rdi
  __int64 v13; // r8
  __int64 v14; // xmm0_8
  int v15; // eax
  __int64 v16; // r14
  __int64 j; // rdi
  __int64 v18; // r8
  double v19; // xmm0_8
  _WORD *v20; // rax
  double v22; // [rsp+30h] [rbp-79h] BYREF
  __int64 v23; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v25[3]; // [rsp+44h] [rbp-65h]
  _BYTE Src[24]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v27[24]; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v28[24]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v29[48]; // [rsp+98h] [rbp-11h] BYREF

  v4 = a1;
  v23 = a1;
  v7 = Stopfx(&v23);
  v8 = v7 & 8;
  if ( a4 != nullptr )
    *a4 = 0;
  v9 = v7 & 0xFFFFFFF7;
  switch ( v9 )
  {
    case 1u:
      Stoflt(v4, v23, a2, (unsigned int)&v24, 2);
      v11 = v10;
      sub_1803497EC(v28, 3);
      if ( (_DWORD)v11 != 0 )
      {
        sub_1803497CC(Src, 3, v25[0]);
        for ( i = 1; i < v11; ++i )
        {
          sub_1803496C8(Src, v29);
          v13 = (unsigned int)v25[i];
          sub_1803497CC(v27, 3, v13);
          sub_1803491C4(Src, 3, v27, 3);
        }
      }
      else
      {
        sub_1803497EC(Src, 3);
      }
      sub_180349AE0(Src);
      break;
    case 2u:
      Stoxflt(v4, v23, a2, (unsigned int)&v24, 2);
      v16 = v15;
      sub_1803497EC(v27, 3);
      if ( (_DWORD)v16 != 0 )
      {
        sub_1803497CC(Src, 3, v25[0]);
        for ( j = 1; j < v16; ++j )
        {
          sub_1803496C8(Src, v29);
          v18 = (unsigned int)v25[j];
          sub_1803497CC(v28, 3, v18);
          sub_1803491C4(Src, 3, v28, 3);
        }
      }
      else
      {
        sub_1803497EC(Src, 3);
      }
      sub_180349AE0(Src);
      v22 = v19;
      j__Dscale(&v22, v24);
      goto LABEL_23;
    case 3u:
      v14 = qword_1804D6820;
      break;
    case 4u:
      v14 = qword_1804D6830;
      break;
    default:
      *(double *)&v14 = 0.0;
      break;
  }
  v22 = *(double *)&v14;
LABEL_23:
  if ( v8 != 0 )
  {
    v20 = (_WORD *)sub_180348E38(&v22);
    *v20 ^= 0x8000u;
  }
  return v22;
}
