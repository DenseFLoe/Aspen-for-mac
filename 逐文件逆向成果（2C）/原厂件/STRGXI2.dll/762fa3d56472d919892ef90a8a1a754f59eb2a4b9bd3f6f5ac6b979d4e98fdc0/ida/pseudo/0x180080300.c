char *__fastcall sub_180080300(__int64 a1)
{
  __int64 v2; // rbx
  char *result; // rax
  char *v4; // rsi
  int v5; // edx
  __int64 v6; // r8
  char *v7; // rcx
  __int64 v8; // rdi
  char v9; // al

  v2 = -1;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) != 0 );
  if ( (int)v2 <= 0 )
    return nullptr;
  result = (char *)malloc((int)v2 + 1);
  v4 = result;
  if ( result != nullptr )
  {
    memset(result, 0, (int)v2 + 1);
    v5 = 0;
    v6 = (int)v2;
    v7 = v4;
    v8 = a1 - (_QWORD)v4;
    do
    {
      v9 = v5 % 16;
      ++v7;
      ++v5;
      *(v7 - 1) = v7[v8 - 1] ^ (16 * v9 + 5);
      --v6;
    }
    while ( v6 != 0 );
    return v4;
  }
  return result;
}
