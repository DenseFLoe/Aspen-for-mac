__int64 sub_180034910(__int64 a1, int a2, _BYTE *a3, ...)
{
  int v3; // esi
  signed int v4; // r14d
  __int64 v7; // rcx
  _BYTE *v8; // rax
  __int64 v9; // rcx
  unsigned __int8 *v10; // rax
  __int64 v11; // r9
  int v12; // ecx
  int v13; // edx
  __int64 v15; // rax
  va_list v16; // r15
  __int64 v17; // rdi
  unsigned __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  bool v25; // zf
  va_list v26; // rcx
  __int64 v27; // rdx
  _BYTE *v28; // rax
  char Source[7504]; // [rsp+20h] [rbp-1D98h] BYREF
  _BYTE *v31; // [rsp+1DD0h] [rbp+18h]
  va_list va; // [rsp+1DD8h] [rbp+20h] BYREF

  va_start(va, a3);
  v31 = a3;
  v3 = 0;
  v4 = 0;
  if ( a1 != 0 && a3 != nullptr && *a3 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(v7 + a1) != 0 );
    v8 = &a3[-v7];
    v9 = -1;
    do
      ++v9;
    while ( a3[v9] != 0 );
    v10 = &v8[v9];
    v11 = a1 - (_QWORD)v10;
    do
    {
      v12 = v10[v11];
      v13 = *v10 - v12;
      if ( v13 != 0 )
        break;
      ++v10;
    }
    while ( v12 != 0 );
    if ( v13 != 0 )
    {
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(4u, off_180491F48[0], 397, (const char *)0x1FF);
      return 0xFFFFFFFFLL;
    }
    v15 = -1;
    va_copy(v16, va);
    do
      ++v15;
    while ( a3[v15] != 0 );
    if ( (int)v15 > 1 )
    {
      do
      {
        v17 = v3;
        v18 = 0;
        if ( (unsigned int)sub_180035430(&a3[v3], a1) != 0 )
        {
          do
          {
            ++v3;
            ++v18;
            v21 = v31[v17++];
            Source[v18 - 1] = v21;
          }
          while ( (unsigned int)sub_180035430(&v31[v3], a1) != 0 );
        }
        ++v4;
        v22 = -1;
        do
          ++v22;
        while ( *(_BYTE *)(v22 + a1) != 0 );
        v3 += v22;
        if ( v18 >= 0x1D4C )
          _report_rangecheckfailure(v20, v19);
        Source[v18] = 0;
        if ( v4 <= a2 )
        {
          v16 += 8;
          v23 = -1;
          do
            ++v23;
          while ( Source[v23] != 0 );
          strncpy(*((char **)v16 - 1), Source, v23 + 1);
        }
        a3 = v31;
        v24 = -1;
        do
          ++v24;
        while ( v31[v24] != 0 );
      }
      while ( v3 + 1 < (int)v24 );
    }
    v25 = v4 == a2;
    if ( v4 < a2 )
    {
      v26 = v16 - 8;
      v27 = (unsigned int)(a2 - v4);
      do
      {
        v28 = *((_BYTE **)v26 + 1);
        v26 += 8;
        *v28 = 0;
        --v27;
      }
      while ( v27 != 0 );
      v25 = v4 == a2;
    }
    if ( v25 )
    {
      return 0;
    }
    else
    {
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(4u, off_180491F48[0], 442, (const char *)0x200);
      return (unsigned int)v4;
    }
  }
  else
  {
    if ( (unsigned int)sub_180008D00() != 1038 )
      return 0xFFFFFFFFLL;
    sub_180025630(4u, off_180491F48[0], 384, (const char *)0x1FE);
    return 0xFFFFFFFFLL;
  }
}
