__int64 __fastcall sub_1800B7B50(int a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5)
{
  int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // eax
  _QWORD v11[5]; // [rsp+40h] [rbp-C0h] BYREF
  char v12[20]; // [rsp+68h] [rbp-98h] BYREF
  int v13; // [rsp+7Ch] [rbp-84h]
  int v14; // [rsp+80h] [rbp-80h]
  int v15; // [rsp+84h] [rbp-7Ch]
  int v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+8Ch] [rbp-74h]
  __int64 v18; // [rsp+94h] [rbp-6Ch]
  int v19; // [rsp+9Ch] [rbp-64h]
  _BYTE v20[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-58h]
  __int16 v22; // [rsp+B0h] [rbp-50h]

  v6 = 0;
  if ( a4 == 0 || a5 == nullptr )
    return 3501;
  memset(v11, 0, sizeof(v11));
  v7 = sub_18007FC50(a1, a2, 2, a3, nullptr, 0, v12);
  if ( v7 == 0 )
  {
    v7 = sub_18004FCE0((__int64)v12, (__int64)v11);
    if ( v7 == 0 )
    {
      v8 = a4 + 20;
      while ( v6 <= *a5 )
      {
        v16 = 1;
        v19 = v6;
        v9 = sub_1800B86E0(v12, v11, v20);
        v7 = v9;
        if ( v9 != 0 )
        {
          if ( v9 == 3510 && v6 <= *a5 )
            v7 = 0;
          break;
        }
        if ( v6 >= *a5 )
        {
          v7 = 3535;
          break;
        }
        ++v6;
        v8 += 40;
        *(_QWORD *)(v8 - 60) = v17;
        *(_QWORD *)(v8 - 52) = v18;
        *(_DWORD *)(v8 - 44) = v15;
        *(_DWORD *)(v8 - 40) = v13;
        *(_DWORD *)(v8 - 36) = v14;
        *(_QWORD *)(v8 - 32) = v21;
        *(_WORD *)(v8 - 24) = v22;
      }
      *a5 = v6;
    }
  }
  sub_18004FD30((__int64)v12, (__int64)v11);
  return v7;
}
