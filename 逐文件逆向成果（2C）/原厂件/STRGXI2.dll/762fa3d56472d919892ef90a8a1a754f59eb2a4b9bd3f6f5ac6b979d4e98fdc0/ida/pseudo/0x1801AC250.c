__int64 __fastcall sub_1801AC250(_BYTE *a1, int a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  char *v6; // rax
  char *v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  char *v10; // rbx

  v2 = a2;
  if ( a1 == nullptr || a2 < 1 )
    return 1;
  v5 = a2 + 1;
  v6 = (char *)sub_18019E280((unsigned int)(a2 + 1));
  v7 = v6;
  if ( v6 == nullptr )
    return 1;
  memset(v6, 0, v5);
  sub_18019E450(v7, a1, v5);
  v8 = -1;
  do
    ++v8;
  while ( v7[v8] != 0 );
  v9 = v8 - 1;
  if ( v9 >= 0 )
  {
    v10 = &v7[v9];
    do
    {
      if ( isgraph(*v10) != 0 )
        break;
      *v10-- = 0;
    }
    while ( v10 - v7 >= 0 );
  }
  sub_18019E450(a1, v7, v2);
  free(v7);
  return 0;
}
