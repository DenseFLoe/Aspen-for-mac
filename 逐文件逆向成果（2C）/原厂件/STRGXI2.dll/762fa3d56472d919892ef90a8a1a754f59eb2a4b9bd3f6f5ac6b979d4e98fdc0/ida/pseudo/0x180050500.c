void *__fastcall sub_180050500(char *a1, void *a2, int a3)
{
  signed __int64 v3; // r11
  char *v5; // r9
  int v6; // r10d
  char *v7; // rdx
  unsigned int v8; // eax
  char v9; // al
  int v10; // eax
  unsigned __int64 v11; // rdx
  char v12; // al
  size_t v13; // rbx
  char v15[208]; // [rsp+20h] [rbp-1B8h] BYREF
  char Source[208]; // [rsp+F0h] [rbp-E8h] BYREF

  v3 = 0;
  v5 = v15;
  v6 = 0;
  do
  {
    ++v6;
    v7 = (char *)((unsigned int)a1 / 0x22);
    v8 = (unsigned int)a1 % 0x22;
    a1 = v7;
    if ( v8 >= 0x1A )
      v9 = v8 + 24;
    else
      v9 = v8 + 65;
    *v5++ = v9;
  }
  while ( (_DWORD)v7 != 0 );
  if ( (unsigned __int64)v6 >= 0xC9 )
    _report_rangecheckfailure(v7, v7);
  v15[v6] = 0;
  v10 = a3;
  if ( v6 < a3 )
    v10 = v6;
  v11 = v10;
  if ( v10 > 0 )
  {
    a1 = &v15[v10 + 207];
    do
    {
      v12 = v15[v3++];
      *a1-- = v12;
    }
    while ( v3 < (__int64)v11 );
  }
  if ( v11 >= 0xC9 )
    _report_rangecheckfailure(a1, v11);
  Source[v11] = 0;
  v13 = a3;
  memset(a2, 0, a3);
  strncpy((char *)a2, Source, v13);
  return a2;
}
