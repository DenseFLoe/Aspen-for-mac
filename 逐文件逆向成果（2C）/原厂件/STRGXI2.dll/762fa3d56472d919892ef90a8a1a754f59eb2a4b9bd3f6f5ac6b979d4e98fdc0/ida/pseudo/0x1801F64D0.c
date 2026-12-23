__int64 __fastcall sub_1801F64D0(char *a1, char *a2, int a3, int a4)
{
  size_t v4; // rbp
  int v8; // ebx
  __int64 v9; // r9
  __int16 *v10; // r8
  __int64 v11; // rax
  __int64 v13; // rax
  wchar_t v14[20]; // [rsp+20h] [rbp-28h] BYREF
  char v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = a3;
  v8 = 0;
  v15 = 47;
  memset(word_18055DFC0, 0, 0x400u);
  memset(word_18055E7C0, 0, 0x400u);
  sub_1801ACDE0(v14, 1u, &v15, 1u);
  if ( a1 == nullptr )
    return 4294967294LL;
  if ( a2 == nullptr )
    return 4294967294LL;
  *a2 = 0;
  if ( (unsigned int)sub_1801F5D00(a1) != 0 )
    return 4294967294LL;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  sub_1801ACDE0(word_18055DFC0, 0x400u, a1, v9 + 1);
  v10 = (__int16 *)&word_18055DFC0[sub_1801AD080((__int64)word_18055DFC0)];
  if ( v10 < (__int16 *)word_18055DFC0 )
  {
LABEL_11:
    if ( word_18055DFC0[0] != v14[0] && v8 + 1 == a4 )
    {
      v11 = sub_1801AD080((__int64)word_18055DFC0);
      sub_1801ACE00(a2, v4, word_18055DFC0, v11 + 1);
      return 0;
    }
    return 4294967294LL;
  }
  while ( 1 )
  {
    if ( *v10 == v14[0] )
      ++v8;
    if ( v8 == a4 )
      break;
    if ( --v10 < (__int16 *)word_18055DFC0 )
      goto LABEL_11;
  }
  sub_1801AD010(word_18055E7C0, 1024, (const wchar_t *)v10 + 1, v4);
  v13 = sub_1801AD080((__int64)word_18055E7C0);
  sub_1801ACE00(a2, v4, word_18055E7C0, v13 + 1);
  return 0;
}
