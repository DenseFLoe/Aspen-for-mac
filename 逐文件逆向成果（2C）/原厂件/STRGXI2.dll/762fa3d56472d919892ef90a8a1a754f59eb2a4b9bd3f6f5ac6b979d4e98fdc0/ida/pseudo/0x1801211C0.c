__int64 __fastcall sub_1801211C0(int a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5)
{
  int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rdi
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
  _BYTE v20[44]; // [rsp+A0h] [rbp-60h] BYREF
  int v21; // [rsp+CCh] [rbp-34h]

  v6 = 0;
  if ( a4 == 0 || a5 == nullptr )
    return 3501;
  memset(v11, 0, sizeof(v11));
  v7 = sub_18007FC50(a1, a2, 1, a3, nullptr, 0, v12);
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
        v9 = sub_180121DD0(v12, v11, v20);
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
        v8 += 32;
        *(_QWORD *)(v8 - 52) = v17;
        *(_QWORD *)(v8 - 44) = v18;
        *(_DWORD *)(v8 - 36) = v15;
        *(_DWORD *)(v8 - 32) = v13;
        *(_DWORD *)(v8 - 28) = v14;
        *(_DWORD *)(v8 - 24) = v21;
      }
      *a5 = v6;
    }
  }
  sub_18004FD30((__int64)v12, (__int64)v11);
  return v7;
}
