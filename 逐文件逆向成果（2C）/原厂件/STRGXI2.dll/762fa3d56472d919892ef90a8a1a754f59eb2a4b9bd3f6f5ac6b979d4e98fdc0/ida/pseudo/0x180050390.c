void *__fastcall sub_180050390(__int64 a1, void *a2, int a3)
{
  signed __int64 v3; // r10
  size_t v5; // rbx
  int v6; // edx
  unsigned int v7; // r9d
  __int64 v8; // rax
  int v9; // eax
  char *v10; // r8
  __int64 v11; // r11
  char v12; // cl
  int v13; // r8d
  char *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // eax
  char v17; // al
  int v18; // eax
  unsigned __int64 v19; // rdx
  char v20; // al
  char v22[208]; // [rsp+20h] [rbp-1B8h] BYREF
  char Source[208]; // [rsp+F0h] [rbp-E8h] BYREF

  v3 = 0;
  v5 = a3;
  v6 = 1;
  v7 = 0;
  v8 = -1;
  do
    ++v8;
  while ( *(_BYTE *)(a1 + v8) != 0 );
  v9 = v8 - 1;
  if ( v9 >= 0 )
  {
    v10 = (char *)(v9 + a1);
    v11 = v9 + 1LL;
    do
    {
      v12 = *v10;
      if ( (unsigned __int8)(*v10 - 48) <= 9u )
      {
        v7 += v6 * (v12 - 48);
        v6 *= 16;
      }
      if ( (unsigned __int8)(v12 - 65) <= 5u )
      {
        v7 += v6 * (v12 - 55);
        v6 *= 16;
      }
      --v10;
      --v11;
    }
    while ( v11 != 0 );
  }
  v13 = 0;
  v14 = v22;
  do
  {
    ++v13;
    v15 = v7 / 0x22;
    v16 = v7 % 0x22;
    v7 /= 0x22u;
    if ( v16 >= 0x1A )
      v17 = v16 + 24;
    else
      v17 = v16 + 65;
    *v14++ = v17;
  }
  while ( (_DWORD)v15 != 0 );
  if ( (unsigned __int64)v13 >= 0xC9 )
    _report_rangecheckfailure(v14, v15);
  v22[v13] = 0;
  v18 = v5;
  if ( v13 < (int)v5 )
    v18 = v13;
  v19 = v18;
  if ( v18 > 0 )
  {
    v14 = &v22[v18 + 207];
    do
    {
      v20 = v22[v3++];
      *v14-- = v20;
    }
    while ( v3 < (__int64)v19 );
  }
  if ( v19 >= 0xC9 )
    _report_rangecheckfailure(v14, v19);
  Source[v19] = 0;
  memset(a2, 0, v5);
  strncpy((char *)a2, Source, v5);
  return a2;
}
