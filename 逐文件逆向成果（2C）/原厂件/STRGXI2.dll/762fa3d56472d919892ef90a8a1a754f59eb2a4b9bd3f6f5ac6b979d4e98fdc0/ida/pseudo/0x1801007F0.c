__int64 __fastcall sub_1801007F0(int a1)
{
  int v1; // r9d
  DWORD TickCount; // eax
  unsigned __int16 *v3; // r11
  __int64 v4; // rdi
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // r9
  unsigned __int16 v7; // dx
  __int64 i; // r10
  char v9; // r8
  __int16 v10; // r8
  __int64 result; // rax
  unsigned __int16 v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v13; // [rsp+22h] [rbp-26h]

  v1 = a1;
  if ( a1 == 0 )
  {
    TickCount = GetTickCount();
    v1 = 218575417;
    if ( TickCount != 0 )
      v1 = TickCount;
  }
  v12 = 0;
  v13 = 0;
  v3 = &v12;
  v4 = 2;
  v5 = 12113 * (HIWORD(v1) + 1);
  v6 = 18959 * (v1 + 1);
  do
  {
    v7 = *v3;
    for ( i = 8; i != 0; --i )
    {
      v9 = v5 >> 1;
      v5 = (v5 >> 1) | (((unsigned __int16)(32 * v5) ^ (v5 ^ (unsigned __int16)(4 * (v5 ^ (2 * v5)))) & 0xFFE0) << 10);
      v10 = (v9 & 1) == 0;
      if ( v10 != 0 )
        v6 = (v6 >> 1) | (4 * ((v6 << 13) ^ (v6 ^ (v6 >> 1) ^ (4 * v6)) & 0xE000));
      v7 = v10 | (2 * (v10 ^ v6 & 1)) | (4 * v7);
    }
    *v3++ = v7;
    --v4;
  }
  while ( v4 != 0 );
  result = 4294966813LL;
  if ( (v13 | (v12 << 16)) != 0 )
    return v13 | (v12 << 16);
  return result;
}
