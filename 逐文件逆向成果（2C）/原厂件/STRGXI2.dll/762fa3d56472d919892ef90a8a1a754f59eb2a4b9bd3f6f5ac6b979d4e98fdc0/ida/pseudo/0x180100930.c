__int64 __fastcall sub_180100930(int a1)
{
  int v1; // r9d
  DWORD TickCount; // eax
  unsigned int *v3; // r11
  __int64 v4; // rdi
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // r9
  __int16 v7; // dx
  __int64 i; // r10
  char v9; // r8
  __int16 v10; // r8
  __int64 result; // rax
  unsigned int v12; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1;
  if ( a1 == 0 )
  {
    TickCount = GetTickCount();
    v1 = 218575417;
    if ( TickCount != 0 )
      v1 = TickCount;
  }
  v12 = 0;
  v3 = &v12;
  v4 = 2;
  v5 = 12549 * (HIWORD(v1) + 1);
  v6 = 16358 * (v1 + 1);
  do
  {
    v7 = *(_WORD *)v3;
    for ( i = 8; i != 0; --i )
    {
      v9 = v5 >> 1;
      v5 = (v5 >> 1) | (((unsigned __int16)(32 * v5) ^ (v5 ^ (unsigned __int16)(4 * (v5 ^ (2 * v5)))) & 0xFFE0) << 10);
      v10 = (v9 & 1) == 0;
      if ( v10 != 0 )
        v6 = (v6 >> 1) | (4 * ((v6 << 13) ^ (v6 ^ (v6 >> 1) ^ (4 * v6)) & 0xE000));
      v7 = v10 | (2 * (v10 ^ v6 & 1)) | (4 * v7);
    }
    *(_WORD *)v3 = v7;
    v3 = (unsigned int *)((char *)v3 + 2);
    --v4;
  }
  while ( v4 != 0 );
  result = 3924926431LL;
  if ( v12 != 0 )
    return v12;
  return result;
}
