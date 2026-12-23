char *__fastcall sub_180161370(_BYTE *a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r13d
  _BYTE *v5; // rsi
  int v6; // r15d
  __int64 v8; // rbp
  char *v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  bool v12; // zf
  char v13; // bl
  int v14; // eax
  __int64 v15; // rax
  char *v16; // rbx
  int v17; // [rsp+20h] [rbp-1DA8h] BYREF
  int v18[3]; // [rsp+24h] [rbp-1DA4h] BYREF
  char Source[7504]; // [rsp+30h] [rbp-1D98h] BYREF

  v2 = -1;
  v3 = 0;
  v5 = a1;
  v6 = 0;
  v17 = -1;
  v18[0] = -1;
  if ( a1 == nullptr || *a1 == 0 )
    return nullptr;
  v8 = -1;
  do
    ++v8;
  while ( *(_BYTE *)(a2 + v8) != 0 );
  v9 = Source;
  do
  {
    v10 = (unsigned __int8)*v5++;
    if ( (unsigned __int8)(v10 - 65) <= 0x19u || (v11 = (unsigned int)(v10 - 50), (unsigned __int8)(v10 - 50) <= 7u) )
    {
      if ( (unsigned __int8)(v10 - 65) <= 0x19u )
        LOBYTE(v10) = v10 - 7;
      v13 = (*(char *)(v3 + a2) - (char)v10 + 34) % 34 + 50;
      if ( v13 > 57 )
        v13 = (*(char *)(v3 + a2) - (char)v10 + 34) % 34 + 57;
      v3 = (v3 + 1) % (int)v8;
      v14 = sub_18017B7D0((unsigned __int8)v13, &v17, v18);
      if ( v14 == 0 )
        return nullptr;
      if ( v14 == 1 )
      {
        *v9 = v13;
        ++v6;
        ++v9;
        continue;
      }
      v12 = v14 == 2;
    }
    else
    {
      v12 = (_BYTE)v10 == 10;
    }
    if ( !v12 )
      return nullptr;
  }
  while ( *v5 != 0 );
  if ( (unsigned __int64)v6 >= 0x1D4C )
    _report_rangecheckfailure(v11, a2);
  Source[v6] = 0;
  if ( v6 > 7500 )
    return nullptr;
  v15 = -1;
  do
    v12 = Source[++v15] == 0;
  while ( !v12 );
  v16 = (char *)sub_180145A10((unsigned int)(v15 + 1));
  if ( v16 != nullptr )
  {
    do
      v12 = Source[++v2] == 0;
    while ( !v12 );
    strncpy(v16, Source, v2 + 1);
  }
  return v16;
}
