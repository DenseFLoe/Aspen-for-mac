char *__fastcall sub_18009EE90(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  bool v3; // zf
  char *result; // rax
  char *v5; // rdi
  char Source[56]; // [rsp+20h] [rbp-48h] BYREF

  snprintf(Source, 0x31u, "%I64d", a1);
  v1 = -1;
  Source[49] = 0;
  v2 = -1;
  do
    v3 = Source[++v2] == 0;
  while ( !v3 );
  result = (char *)sub_180025470((unsigned int)(v2 + 1));
  v5 = result;
  if ( result != nullptr )
  {
    do
      v3 = Source[++v1] == 0;
    while ( !v3 );
    strncpy(result, Source, v1 + 1);
    return v5;
  }
  return result;
}
