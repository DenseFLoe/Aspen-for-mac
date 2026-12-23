__int64 __fastcall sub_18005E5E0(int a1, _BYTE *a2, int a3, _BYTE *a4)
{
  __int64 v5; // r13
  __int64 v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rdi
  __int64 result; // rax
  int v11; // ebp
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r9d
  _BYTE *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD Buffer[2]; // [rsp+20h] [rbp-2C8h] BYREF
  _BYTE v20[304]; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE v21[304]; // [rsp+160h] [rbp-188h] BYREF

  v5 = a3;
  v7 = a1;
  if ( a2 == nullptr || a4 == nullptr )
    return 1;
  memset(a2, 0, a3);
  v8 = &qword_1804FC650[v7];
  v9 = *v8;
  result = *(unsigned int *)(*v8 + 11200LL);
  if ( (_DWORD)result != 0 )
  {
    v11 = 0;
    if ( (int)result > 0 )
    {
      v12 = 304;
      do
      {
        memset(v21, 0, 0x12Cu);
        memset(v20, 0, 0x12Cu);
        snprintf((char *const)Buffer, 9u, "%X", *(_DWORD *)(v12 + v9 - 44));
        BYTE1(Buffer[1]) = 0;
        sub_18002F7A0(v21, Buffer, 300);
        if ( *(_DWORD *)(v12 + *v8 - 44) != 0 )
        {
          sub_18002F7A0(v21, asc_18049BC74, 300);
          sub_18002F7A0(v21, (_BYTE *)(17LL * v11 + *v8 + 348LL), 300);
          v13 = -1;
          do
            ++v13;
          while ( a2[v13] != 0 );
          v14 = -1;
          do
            ++v14;
          while ( v21[v14] != 0 );
          if ( (int)v14 + (int)v13 > (int)v5 - 1 )
            return 0;
          sub_18002F7A0(a2, v21, v5);
        }
        sub_18002F7A0(a2, a4, v5);
        Buffer[0] = 0;
        LOWORD(Buffer[1]) = 0;
        v15 = *(_DWORD *)(v12 + *v8);
        if ( v15 != 0 )
        {
          snprintf((char *const)Buffer, 9u, "%X", v15);
          BYTE1(Buffer[1]) = 0;
          sub_18002F7A0(v20, Buffer, 300);
          sub_18002F7A0(v20, asc_18049BDCC, 300);
          v16 = (_BYTE *)(17LL * v11 + *v8 + 535LL);
        }
        else
        {
          sub_18002F7A0(Buffer, a0_43, 10);
          v16 = Buffer;
        }
        sub_18002F7A0(v20, v16, 300);
        v17 = -1;
        do
          ++v17;
        while ( a2[v17] != 0 );
        v18 = -1;
        do
          ++v18;
        while ( v20[v18] != 0 );
        if ( (int)v18 + (int)v17 > (int)v5 - 1 )
          break;
        sub_18002F7A0(a2, v20, v5);
        sub_18002F7A0(a2, a4, v5);
        v9 = *v8;
        ++v11;
        v12 += 4;
      }
      while ( v11 < *(_DWORD *)(*v8 + 11200LL) );
    }
    return 0;
  }
  return result;
}
