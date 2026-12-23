char *__fastcall sub_18014BCC0(char *Str, unsigned __int64 a2, const char *a3, _BYTE *a4, int a5)
{
  unsigned __int64 v5; // rdi
  char *v6; // r12
  int v10; // r13d
  char *v11; // r14
  __int64 v13; // rax
  size_t v14; // rbx
  __int64 v15; // rdx
  char *v16; // rdx
  __int64 v17; // r8

  v5 = a2;
  v6 = nullptr;
  v10 = 0;
  v11 = strstr(Str, a3);
  if ( v11 == nullptr )
    return Str;
  while ( 1 )
  {
    v13 = -1;
    do
      ++v13;
    while ( a3[v13] != 0 );
    v14 = -1;
    do
      ++v14;
    while ( a4[v14] != 0 );
    v15 = -1;
    do
      ++v15;
    while ( Str[v15] != 0 );
    if ( v15 + v14 - v13 + 1 > v5 )
      break;
    v16 = &v11[v13];
    v17 = -1;
    do
      ++v17;
    while ( v16[v17] != 0 );
    memmove(&v11[v14], v16, v17 + 1);
    memmove(v11, a4, v14);
    if ( v10 != 0 || (v10 = 1, v6 = &v11[v14], a5 == 1) )
    {
      v5 = a2;
      v11 = strstr(Str, a3);
      if ( v11 != nullptr )
        continue;
    }
    return v6;
  }
  return nullptr;
}
