__int64 __fastcall sub_180171440(CHAR *lpMultiByteStr, char *a2, int a3)
{
  __int64 *v7; // rax
  _QWORD *v8; // r8
  __int16 v9; // si
  _QWORD *v10; // rdi
  const void *v11; // rdx
  char *v12; // rax
  __int64 v13; // rbx
  char v14; // cl
  int v15; // eax
  _QWORD *v16; // rcx
  const void *v17; // rdx
  __int64 v18; // rax
  char *v19; // rcx
  char *v20; // rbx
  char v21; // al
  unsigned int v22; // [rsp+20h] [rbp-88h] BYREF
  __int64 v23; // [rsp+28h] [rbp-80h]
  __int64 v24; // [rsp+30h] [rbp-78h]
  __int64 v25; // [rsp+38h] [rbp-70h]
  _BYTE v26[64]; // [rsp+50h] [rbp-58h] BYREF

  if ( a2 == nullptr || lpMultiByteStr == nullptr || a3 < 0 )
    return 1;
  if ( (unsigned int)sub_180179460(lpMultiByteStr) != -1 )
  {
    sub_180154A30(a2, lpMultiByteStr, 32);
    return 0;
  }
  sub_180154A30(a2, a127001_6, 32);
  sub_1801478B0(lpMultiByteStr, v26, 0x40u);
  v7 = (__int64 *)sub_180179320(v26);
  if ( v7 == nullptr )
    return 1;
  v23 = *v7;
  v24 = v7[1];
  v8 = (_QWORD *)v7[3];
  v25 = v7[2];
  if ( a3 == 0 )
  {
    v9 = WORD1(v25);
    v10 = v8 - 1;
    while ( 1 )
    {
      v11 = (const void *)v10[1];
      ++v10;
      if ( v11 == nullptr )
        break;
      v22 = 0;
      memmove(&v22, v11, v9);
      v12 = (char *)sub_1801794B0(v22);
      if ( v12 != nullptr )
      {
        v13 = a2 - v12;
        do
        {
          v14 = *v12++;
          v12[v13 - 1] = v14;
        }
        while ( v14 != 0 );
        return 0;
      }
    }
    return 1;
  }
  v15 = 0;
  if ( *v8 == 0 )
    return 1;
  v16 = v8;
  while ( v15 != a3 - 1 )
  {
    ++v16;
    ++v15;
    if ( *v16 == 0 )
      return 1;
  }
  v17 = (const void *)v8[v15];
  if ( v17 == nullptr )
    return 1;
  v22 = 0;
  memmove(&v22, v17, SWORD1(v25));
  v18 = sub_1801794B0(v22);
  v19 = (char *)v18;
  if ( v18 == 0 )
    return 1;
  v20 = &a2[-v18];
  do
  {
    v21 = *v19++;
    v19[(_QWORD)v20 - 1] = v21;
  }
  while ( v21 != 0 );
  return 0;
}
