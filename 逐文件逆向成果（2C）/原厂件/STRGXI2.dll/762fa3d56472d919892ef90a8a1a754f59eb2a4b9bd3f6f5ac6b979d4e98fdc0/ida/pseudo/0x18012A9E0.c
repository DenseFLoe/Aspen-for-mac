__int64 __fastcall sub_18012A9E0(
        unsigned __int64 Src,
        char *a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned int v6; // edi
  _BYTE *v9; // rsi
  __int64 v10; // r8
  char *v11; // r10
  signed __int64 v12; // rbx
  signed __int64 v13; // r14
  unsigned int v14; // edx
  __int64 v15; // r8
  char *v16; // r10
  _BYTE *v17; // rbx
  _BYTE *v18; // r14
  unsigned int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // cl
  __int64 v23; // rax
  __int64 result; // rax
  _BYTE v25[88]; // [rsp+20h] [rbp-3A8h] BYREF
  __int64 v26; // [rsp+78h] [rbp-350h]
  __int64 v27; // [rsp+80h] [rbp-348h]
  _BYTE v28[256]; // [rsp+90h] [rbp-338h] BYREF
  _BYTE v29[256]; // [rsp+190h] [rbp-238h] BYREF
  _BYTE v30[256]; // [rsp+290h] [rbp-138h] BYREF

  v6 = a4;
  v9 = (_BYTE *)Src;
  if ( a4 == a5 )
  {
    if ( a4 != 0 )
    {
      memmove(v28, a2, a4);
      memmove(v29, v9, v6);
    }
  }
  else if ( a4 <= a5 )
  {
    v15 = a5 - 1;
    if ( (int)v15 >= 0 )
    {
      v16 = &a2[v15];
      v17 = (_BYTE *)(v29 - a2);
      v18 = (_BYTE *)(v28 - a2);
      do
      {
        --v16;
        v19 = (a5 - (unsigned int)v15 - 1) % a4;
        LODWORD(v15) = v15 - 1;
        Src = (unsigned __int8)v9[a4 - v19 - 1];
        v16[(_QWORD)v18 + 1] = v16[1];
        v17[(_QWORD)v16 + 1] = Src;
      }
      while ( (int)v15 >= 0 );
    }
    v6 = a5;
  }
  else
  {
    v10 = a4 - 1;
    if ( (int)v10 >= 0 )
    {
      v11 = (char *)(v10 + Src);
      v12 = (signed __int64)&v28[-Src];
      v13 = (signed __int64)&v29[-Src];
      do
      {
        --v11;
        v14 = (a4 - (unsigned int)v10 - 1) % a5;
        LODWORD(v10) = v10 - 1;
        Src = (unsigned __int8)a2[a5 - v14 - 1];
        v11[v13 + 1] = v11[1];
        v11[v12 + 1] = Src;
      }
      while ( (int)v10 >= 0 );
    }
  }
  v20 = v6;
  if ( v6 >= 0x100uLL )
    _report_rangecheckfailure(Src, v6);
  v29[v6] = 0;
  v28[v6] = 0;
  v30[v6] = 0;
  if ( v6 != 0 )
  {
    v21 = 0;
    do
    {
      v22 = v28[v21++];
      v29[v21 + 255] = v28[v21 + 255] ^ v22;
      --v20;
    }
    while ( v20 != 0 );
  }
  sub_18013B450(v25);
  sub_18013B480(v25, v30, v6);
  sub_18013B590(v25);
  v23 = v26;
  *a6 = 16;
  *a3 = v23;
  result = v27;
  a3[1] = v27;
  return result;
}
