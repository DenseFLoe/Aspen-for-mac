__int64 __fastcall sub_1801E1EF0(void *Src, int a2, char a3, __int64 a4, int a5, __int64 a6, int a7)
{
  size_t v8; // r15
  int v10; // edi
  __int64 result; // rax
  size_t v12; // rbx
  size_t v13; // rdi
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int16 v17; // [rsp+38h] [rbp-C8h]
  char v18[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Srca[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[112]; // [rsp+D0h] [rbp-30h] BYREF

  v8 = a2;
  if ( Src == nullptr || a2 < 2 || (unsigned __int64)a2 > 0x12 )
    return 805;
  v10 = a7;
  if ( a4 == 0 )
  {
    if ( a6 == 0 )
      return 805;
LABEL_9:
    if ( a7 < 39 )
      return 805;
    goto LABEL_10;
  }
  if ( a5 < 39 )
    return 805;
  if ( a6 != 0 )
    goto LABEL_9;
LABEL_10:
  sub_1801D60A0(Srca, 100);
  sub_1801D6200(v20, 100);
  v12 = -1;
  if ( a4 != 0 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    memmove(v18, Src, v8);
    v13 = -1;
    do
      ++v13;
    while ( Srca[v13] != 0 );
    memmove(&v18[v8], Srca, v13);
    v18[(int)v13 + (int)v8] = a3;
    sub_1801AFD40(v18, v13 + v8 + 1, (__int64)&v15, 18);
    result = sub_1801DF940(&v15, a4, a5, 0);
    if ( (_DWORD)result != 0 )
      return result;
    v10 = a7;
  }
  if ( a6 == 0 )
    return 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  memmove(v18, Src, v8);
  do
    ++v12;
  while ( v20[v12] != 0 );
  memmove(&v18[v8], v20, v12);
  v18[(int)v12 + (int)v8] = a3;
  sub_1801AFD40(v18, v12 + v8 + 1, (__int64)&v15, 18);
  result = sub_1801DF940(&v15, a6, v10, 0);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
