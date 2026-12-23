__int64 __fastcall sub_180134000(
        char *FileName,
        __int64 a2,
        unsigned int a3,
        CHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  FILE *v7; // r13
  _DWORD *v8; // rdi
  CHAR *v9; // r14
  __int64 result; // rax
  FILE *v12; // rax
  unsigned int v13; // ebx
  int *v14; // rax
  unsigned int v15; // esi
  int v16; // ebp
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  int v24; // ecx
  int Stream; // [rsp+40h] [rbp-B8h]
  _QWORD DstBuf[4]; // [rsp+68h] [rbp-90h] BYREF
  int v30; // [rsp+8Ch] [rbp-6Ch]
  __int64 v31; // [rsp+90h] [rbp-68h] BYREF
  __int64 v32; // [rsp+98h] [rbp-60h] BYREF

  v7 = nullptr;
  v8 = nullptr;
  v9 = a4;
  if ( FileName == nullptr || *FileName == 0 || a4 == nullptr || *a4 == 0 || a2 == 0 || a5 == 0 )
    return 3501;
  result = sub_180134C30(a4);
  if ( (_DWORD)result == 0 )
  {
    if ( *FileName == 0 )
    {
      v13 = 3501;
      goto LABEL_33;
    }
    v12 = fopen(FileName, aRb_41);
    if ( v12 != nullptr )
    {
      v7 = v12;
      v13 = 0;
    }
    else
    {
      v14 = errno();
      v13 = sub_18007FE60(*v14, 0xDB2u);
    }
    if ( v13 != 0 )
      goto LABEL_33;
    v13 = sub_1801357D0(v7, 1, DstBuf);
    if ( v13 != 0 )
      goto LABEL_33;
    v31 = DstBuf[0];
    result = sub_180135680(nullptr, 1);
    if ( (_DWORD)result != 0 )
      return result;
    v32 = DstBuf[0];
    v15 = v30 + 40;
    v16 = 40;
    v17 = sub_180134BF0(v7) - 40;
    Stream = v17;
    v8 = sub_180025470(v15 + 2);
    v18 = fileno(v7);
    if ( lseek(v18, 40, 0) >= 0 )
    {
      v19 = fileno(nullptr);
      if ( lseek(v19, 40, 0) < 0 )
      {
        v13 = 3503;
        goto LABEL_33;
      }
      if ( v17 <= 40 )
      {
LABEL_27:
        v13 = sub_180135680(nullptr, 0);
        if ( v13 == 0 )
        {
          v22 = ftell(nullptr);
          v23 = sub_18013E000(v9, v22);
          v24 = 0;
          if ( v23 < 0 )
            v24 = 3504;
          v13 = v24;
        }
        goto LABEL_33;
      }
      while ( 1 )
      {
        v20 = fileno(v7);
        if ( read(v20, v8, v15) != v15 )
          break;
        result = sub_1801350B0(a7, a2, a3, &v31, 8, v8, v8 + 10, v30);
        if ( (_DWORD)result != 0 )
          return result;
        v8[2] = sub_180132B90();
        v13 = sub_180135250(a7, (_DWORD)v8, (int)v8 + 40, v30, (__int64)v8, 8);
        if ( v13 != 0 )
          goto LABEL_33;
        result = sub_180134F10(a7, a5, a6, &v32, 8, v8, v8 + 10, v30);
        if ( (_DWORD)result != 0 )
          return result;
        v21 = fileno(nullptr);
        if ( write(v21, v8, v15) != v15 )
        {
          v13 = 3504;
          goto LABEL_33;
        }
        v16 += v15;
        if ( v16 >= Stream )
        {
          v9 = a4;
          goto LABEL_27;
        }
      }
    }
    v13 = 3503;
LABEL_33:
    if ( v7 != nullptr )
      sub_18013E010(v7);
    if ( v8 != nullptr )
      free(v8);
    return v13;
  }
  return result;
}
