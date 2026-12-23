__int64 __fastcall sub_1801041F0(char *a1, char *a2, int a3, int a4)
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
  memset(word_1805339C0, 0, 0x400u);
  memset(word_1805341C0, 0, 0x400u);
  sub_180027150(v14, 1u, &v15, 1u);
  if ( a1 == nullptr )
    return 4294967294LL;
  if ( a2 == nullptr )
    return 4294967294LL;
  *a2 = 0;
  if ( (unsigned int)sub_180103A20(a1) != 0 )
    return 4294967294LL;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  sub_180027150(word_1805339C0, 0x400u, a1, v9 + 1);
  v10 = (__int16 *)&word_1805339C0[sub_1800273F0((__int64)word_1805339C0)];
  if ( v10 < (__int16 *)word_1805339C0 )
  {
LABEL_11:
    if ( word_1805339C0[0] != v14[0] && v8 + 1 == a4 )
    {
      v11 = sub_1800273F0((__int64)word_1805339C0);
      sub_180027170(a2, v4, word_1805339C0, v11 + 1);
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
    if ( --v10 < (__int16 *)word_1805339C0 )
      goto LABEL_11;
  }
  sub_180027380(word_1805341C0, 1024, (const wchar_t *)v10 + 1, v4);
  v13 = sub_1800273F0((__int64)word_1805341C0);
  sub_180027170(a2, v4, word_1805341C0, v13 + 1);
  return 0;
}
