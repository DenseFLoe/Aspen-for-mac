char *__fastcall sub_1801ABF70(FILE *a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  char *v7; // rax
  char *v8; // rbx
  char Source[5200]; // [rsp+20h] [rbp-1468h] BYREF

  if ( fgets(Source, 5200, a1) == nullptr )
    return nullptr;
  ++*a2;
  sub_1801AC150(Source);
  if ( Source[0] != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( Source[v5] != 0 );
    if ( Source[v5 - 1] == 10 )
    {
      v6 = v5 - 1;
      if ( v6 >= 0x1450 )
        _report_rangecheckfailure(Source, v4);
      Source[v6] = 0;
    }
  }
  v7 = (char *)sub_18019E280(0x1450u);
  v8 = v7;
  if ( v7 == nullptr )
    return nullptr;
  memset(v7, 0, 0x1450u);
  strncpy(v8, Source, 0x144Fu);
  return v8;
}
