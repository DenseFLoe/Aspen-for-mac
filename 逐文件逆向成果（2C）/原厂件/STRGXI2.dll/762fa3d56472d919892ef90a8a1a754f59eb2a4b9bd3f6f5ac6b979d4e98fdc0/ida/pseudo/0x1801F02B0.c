__int64 __fastcall sub_1801F02B0(char *a1, __int64 a2, int a3)
{
  int v3; // edi
  int v5; // r8d
  char v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  char *v10; // r8
  char v11; // dl
  int v12; // r12d
  __int64 v13; // rsi
  unsigned __int8 v14; // bp
  unsigned __int8 v15; // r14
  unsigned __int8 v16; // r15
  unsigned __int8 v17; // bl
  const char *v18; // rcx
  int v19; // edx
  unsigned __int8 v20; // al
  char v21; // bl
  char *v22; // rax
  int v23; // eax
  __int64 v24; // rbx
  int v26; // [rsp+20h] [rbp-78h]
  int v27; // [rsp+24h] [rbp-74h]
  int v28; // [rsp+28h] [rbp-70h]
  __int64 v30; // [rsp+38h] [rbp-60h]
  int Src; // [rsp+40h] [rbp-58h] BYREF
  char v32; // [rsp+44h] [rbp-54h]
  _BYTE v33[9]; // [rsp+47h] [rbp-51h]

  v3 = a3;
  v26 = a3;
  if ( a3 <= 0 )
    return 0;
  while ( 1 )
  {
    v5 = v3;
    if ( v3 > 8 )
      v5 = 8;
    v6 = 0;
    v7 = 0;
    v27 = v5;
    Src = 0;
    v32 = 0;
    v8 = v5;
    v9 = (v5 + 4 * v5 + 7) / 8;
    v28 = v9;
    if ( v5 > 0 )
    {
      v10 = (char *)(v5 + a2 - 1);
      do
      {
        v11 = *v10;
        ++v7;
        --v10;
        v33[v7] = v11;
      }
      while ( v7 < v8 );
    }
    v12 = 0;
    v13 = 0;
    v30 = v8 + a2;
    if ( v8 > 0 )
      break;
LABEL_13:
    v24 = v9;
    v26 -= v27;
    v3 = v26;
    memmove(a1, &Src, v9);
    a1 += v24;
    if ( v26 <= 0 )
      return 0;
    a2 = v30;
  }
  v14 = HIBYTE(Src);
  v15 = BYTE2(Src);
  v16 = BYTE1(Src);
  v17 = Src;
  v18 = off_1804DF8A0;
  while ( 1 )
  {
    v19 = (unsigned __int8)v33[v13 + 1];
    v6 = (v14 >> 3) | (32 * v6);
    v32 = v6;
    v14 = (v15 >> 3) | (32 * v14);
    HIBYTE(Src) = v14;
    v15 = (v16 >> 3) | (32 * v15);
    v20 = v17;
    v21 = 32 * v17;
    BYTE2(Src) = v15;
    v16 = (v20 >> 3) | (32 * v16);
    BYTE1(Src) = v16;
    v22 = strchr(v18, v19);
    if ( v22 == nullptr )
      break;
    v18 = off_1804DF8A0;
    v23 = (_DWORD)v22 - (_DWORD)off_1804DF8A0;
    if ( v23 < 0 )
      break;
    v17 = v23 | v21;
    ++v13;
    ++v12;
    LOBYTE(Src) = v17;
    if ( v13 >= v8 )
    {
      v9 = v28;
      goto LABEL_13;
    }
  }
  return (unsigned __int8)v33[v12 + 1];
}
