__int64 __fastcall sub_180203AD0(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v3; // r14
  DWORD CurrentProcessId; // eax
  DWORD CurrentThreadId; // eax
  __int64 v8; // rbx
  DWORD TickCount; // eax
  int v10; // eax
  __int64 i; // rax
  char v12; // cl
  __int64 v13; // rcx
  char *v14; // rdx
  char v15; // al
  _BYTE v16[4]; // [rsp+1Ch] [rbp-34h]
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int16 v19; // [rsp+30h] [rbp-20h]
  char Buffer[16]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( a1 == 0 || a2 < 0 )
    return 4294967294LL;
  if ( a2 == 0 )
    return 0;
  CurrentProcessId = GetCurrentProcessId();
  snprintf(Buffer, 0xCu, "%08lx", CurrentProcessId);
  v17 = *(_QWORD *)Buffer;
  CurrentThreadId = GetCurrentThreadId();
  snprintf(Buffer, 0xCu, "%08lx", CurrentThreadId);
  v18 = *(_QWORD *)Buffer;
  if ( (unsigned int)sub_1801AFD40((char *)&v17, 0x10u, (__int64)&v17, 18) != 0 )
    return 4294967294LL;
  v8 = 0;
  if ( (int)v3 <= 0 )
    return 0;
  while ( 1 )
  {
    if ( v2 % 16 == 0 )
    {
      TickCount = GetTickCount();
      snprintf(Buffer, 0xCu, "%08lx", TickCount);
      LOBYTE(v17) = Buffer[0] + v17;
      BYTE1(v17) += Buffer[1];
      BYTE2(v17) += Buffer[2];
      BYTE3(v17) += Buffer[3];
      BYTE4(v17) += Buffer[4];
      BYTE5(v17) += Buffer[5];
      BYTE6(v17) += Buffer[6];
      HIBYTE(v17) += Buffer[7];
      v10 = j__time64_1(nullptr);
      snprintf(Buffer, 0xCu, "%08lx", v10);
      LOBYTE(v18) = Buffer[0] + v18;
      BYTE1(v18) += Buffer[1];
      BYTE2(v18) += Buffer[2];
      BYTE3(v18) += Buffer[3];
      BYTE4(v18) += Buffer[4];
      BYTE5(v18) += Buffer[5];
      BYTE6(v18) += Buffer[6];
      HIBYTE(v18) += Buffer[7];
      for ( i = 0; i < 16; v16[i + 3] ^= *((_BYTE *)&qword_18055FB38 + i - 1) )
      {
        v12 = *((_BYTE *)&qword_18055FB38 + i);
        i += 4;
        v16[i] ^= v12;
        v16[i + 1] ^= *((_BYTE *)&qword_18055FB38 + i - 3);
        v16[i + 2] ^= *((_BYTE *)&qword_18055FB38 + i - 2);
      }
      if ( (unsigned int)sub_1801AFD40((char *)&v17, 0x10u, (__int64)&v17, 18) != 0 )
        break;
    }
    v13 = 0;
    if ( v8 < v3 )
    {
      v14 = (char *)&v17 - v8;
      do
      {
        if ( v13 >= 16 )
          break;
        v15 = v14[v8++];
        ++v2;
        *(_BYTE *)(v8 + a1 - 1) = v15;
        ++v13;
      }
      while ( v8 < v3 );
    }
    qword_18055FB38 = v17;
    qword_18055FB40 = v18;
    word_18055FB48 = v19;
    if ( v2 >= (int)v3 )
      return 0;
  }
  return 4294967294LL;
}
