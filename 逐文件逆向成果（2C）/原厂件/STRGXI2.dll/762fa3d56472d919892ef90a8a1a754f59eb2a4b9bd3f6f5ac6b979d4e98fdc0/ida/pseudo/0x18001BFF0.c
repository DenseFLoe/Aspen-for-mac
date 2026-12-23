_BYTE *__fastcall sub_18001BFF0(char *a1, __int64 a2)
{
  char *v3; // rax
  int i; // r9d
  int v5; // r8d
  char *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r8
  _BYTE *result; // rax
  int v10; // ecx

  v3 = a1;
  for ( i = 0; ; ++i )
  {
    v5 = *v3;
    if ( v5 != 32 && v5 != 9 )
      break;
    ++v3;
  }
  v6 = &a1[i];
  v7 = -1;
  v8 = -1;
  do
    ++v8;
  while ( v6[v8] != 0 );
  sub_18002F740(a2, v6, v8 + 1);
  do
    ++v7;
  while ( *(_BYTE *)(a2 + v7) != 0 );
  for ( result = (_BYTE *)(v7 + a2 - 1); ; --result )
  {
    v10 = (char)*result;
    if ( v10 != 32 && v10 != 9 )
      break;
    *result = 0;
  }
  return result;
}
