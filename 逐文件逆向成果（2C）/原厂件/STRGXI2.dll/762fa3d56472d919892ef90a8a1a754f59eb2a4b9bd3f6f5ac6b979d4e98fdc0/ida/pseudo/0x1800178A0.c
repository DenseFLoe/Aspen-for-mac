_BYTE *__fastcall sub_1800178A0(char *a1)
{
  char *v1; // rbx
  __int64 v3; // rdx
  _BYTE *v4; // rax
  _BYTE *v5; // rdx
  __int64 v6; // rcx
  char v7; // al

  v1 = a1;
  if ( a1 == nullptr )
    return nullptr;
  v3 = -1;
  do
    ++v3;
  while ( a1[v3] != 0 );
  v4 = calloc(1u, v3 + 1);
  v5 = v4;
  if ( v4 == nullptr )
    return nullptr;
  v6 = v4 - v1;
  do
  {
    v7 = *v1++;
    v1[v6 - 1] = v7;
  }
  while ( v7 != 0 );
  return v5;
}
