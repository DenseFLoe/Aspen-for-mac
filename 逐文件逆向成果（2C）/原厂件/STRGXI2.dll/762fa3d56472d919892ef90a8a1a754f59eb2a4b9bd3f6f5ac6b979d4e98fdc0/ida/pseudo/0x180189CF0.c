__int64 __fastcall sub_180189CF0(char *a1)
{
  __int64 v2; // r8
  __int64 v3; // rax
  char *v4; // rax
  char i; // cl
  char *v6; // rcx
  _BYTE *v7; // rdx
  char v8; // al
  __int64 v9; // rdx
  _BYTE v11[1024]; // [rsp+20h] [rbp-418h] BYREF

  if ( a1 == nullptr || *a1 == 0 )
    return 4294967294LL;
  memset(v11, 0, sizeof(v11));
  v2 = -1;
  v3 = -1;
  do
    ++v3;
  while ( a1[v3] != 0 );
  v4 = &a1[v3];
  if ( *v4 == 92 || *v4 == 47 )
    --v4;
  for ( i = *v4; *v4 != 92; i = *v4 )
  {
    if ( i == 47 )
      break;
    if ( --v4 < a1 )
      break;
  }
  v6 = v4 + 1;
  v7 = (_BYTE *)(v11 - (v4 + 1));
  do
  {
    v8 = *v6++;
    v6[(_QWORD)v7 - 1] = v8;
  }
  while ( v8 != 0 );
  do
    ++v2;
  while ( v11[v2] != 0 );
  v9 = 0;
  if ( (int)v2 > 0 )
  {
    while ( 2 )
    {
      switch ( v11[v9] )
      {
        case '"':
        case '*':
        case '/':
        case ':':
        case '<':
        case '>':
        case '?':
        case '\\':
        case '|':
          return 4294967294LL;
        default:
          if ( ++v9 >= (int)v2 )
            return 0;
          continue;
      }
    }
  }
  return 0;
}
