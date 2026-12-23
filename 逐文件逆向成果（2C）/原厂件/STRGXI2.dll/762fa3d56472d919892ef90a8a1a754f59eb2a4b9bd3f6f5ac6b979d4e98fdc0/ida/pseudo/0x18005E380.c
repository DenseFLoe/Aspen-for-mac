__int64 __fastcall sub_18005E380(int a1, _BYTE *a2, int a3, const char *a4, _BYTE *a5)
{
  __int64 v7; // rbx
  __int64 v8; // r12
  _QWORD *v9; // r14
  __int64 v10; // rbx
  __int64 result; // rax
  int v12; // ebp
  int v13; // eax
  __int64 v14; // r15
  __int64 v15; // rsi
  int v16; // r9d
  __int64 v17; // rdx
  _BYTE *v18; // rdx
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // [rsp+30h] [rbp-1B8h]
  char Buffer[16]; // [rsp+40h] [rbp-1A8h] BYREF
  char v25[16]; // [rsp+50h] [rbp-198h] BYREF
  _BYTE v26[304]; // [rsp+60h] [rbp-188h] BYREF

  v7 = a1;
  if ( a2 == nullptr || a4 == nullptr || a5 == nullptr )
    return 1;
  v8 = a3;
  memset(a2, 0, a3);
  v9 = &qword_1804FC650[v7];
  v10 = *v9;
  result = *(unsigned int *)(*v9 + 11220LL);
  if ( (_DWORD)result != 0 )
  {
    v12 = 0;
    if ( (int)result > 0 )
    {
      v13 = a3 - 1;
      v14 = 15320;
      v15 = 11224;
      v22 = v13;
      do
      {
        memset(v26, 0, 0x12Cu);
        if ( v10 != 0 )
          v16 = *(_DWORD *)(v15 + v10 + 12152);
        else
          v16 = -1;
        snprintf(Buffer, 9u, "%X", v16);
        Buffer[9] = 0;
        sub_18002F740(v26, Buffer, 300);
        sub_18002F7A0(v26, asc_18049BC54, 300);
        v17 = *v9;
        if ( v12 >= 7 )
          v18 = *(_BYTE **)(v17 + v14);
        else
          v18 = (_BYTE *)(17LL * v12 + v17 + 15252);
        sub_18002F7A0(v26, v18, 300);
        v19 = *(_DWORD *)(v15 + *v9);
        if ( v19 != 2097150 )
        {
          snprintf(v25, 0xBu, "(%u%s)", v19, a4);
          v25[11] = 0;
          sub_18002F7A0(v26, v25, 300);
        }
        v20 = -1;
        do
          ++v20;
        while ( a2[v20] != 0 );
        v21 = -1;
        do
          ++v21;
        while ( v26[v21] != 0 );
        if ( (int)v21 + (int)v20 > v22 )
          break;
        sub_18002F7A0(a2, v26, v8);
        sub_18002F7A0(a2, a5, v8);
        v10 = *v9;
        ++v12;
        v14 += 8;
        v15 += 4;
      }
      while ( v12 < *(_DWORD *)(*v9 + 11220LL) );
    }
    return 0;
  }
  return result;
}
