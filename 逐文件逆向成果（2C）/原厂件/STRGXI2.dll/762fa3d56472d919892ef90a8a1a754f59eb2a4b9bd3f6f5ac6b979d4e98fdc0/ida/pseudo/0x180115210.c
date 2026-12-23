__int64 __fastcall sub_180115210(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // edi
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 v8; // r14
  int v9; // r8d
  unsigned __int8 *v10; // rbx
  unsigned int *v11; // rdx
  int v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-48h] BYREF
  char Source[16]; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  v14 = 0;
  if ( a1 == 0 || a3 == 0 || 7 * (a2 / 4) + 1 > a4 )
    return 4294967294LL;
  v6 = a2;
  v7 = a4;
  if ( a2 <= 0 )
  {
LABEL_14:
    *(_BYTE *)(v4 + a3) = 0;
    return 0;
  }
  else
  {
    v8 = -a1;
    while ( 1 )
    {
      v9 = 0;
      if ( a1 == 0 )
        return 4294967294LL;
      v10 = (unsigned __int8 *)a1;
      v11 = &v14;
      do
      {
        v12 = *v10;
        ++v9;
        ++v10;
        *v11 = v12 + (*v11 << 8);
        if ( v9 % 4 == 0 )
          ++v11;
      }
      while ( v9 < 4 );
      if ( sub_180050500((char *)v14, Source, 7) == nullptr )
        return 4294967294LL;
      Source[7] = 0;
      if ( (unsigned int)sub_180050750((__int64)Source, 7) != 0 )
        return 4294967294LL;
      strncpy((char *)(a3 + v4), Source, 7u);
      v4 += 7;
      *(_BYTE *)(v7 + a3 - 1) = 0;
      a1 = (__int64)v10;
      if ( (__int64)&v10[v8] >= v6 )
        goto LABEL_14;
    }
  }
}
