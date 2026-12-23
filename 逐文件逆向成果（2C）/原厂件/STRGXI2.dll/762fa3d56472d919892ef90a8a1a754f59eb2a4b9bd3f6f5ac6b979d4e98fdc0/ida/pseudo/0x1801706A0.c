__int64 __fastcall sub_1801706A0(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        char *Buffer,
        int *a8,
        int *a9)
{
  int v13; // eax
  int v14; // r12d
  __int64 v15; // r13
  int v16; // ebp
  __int64 v17; // r15
  __int64 v18; // rsi
  int v19; // eax
  __int64 result; // rax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // [rsp+30h] [rbp-B8h]
  char v26[112]; // [rsp+40h] [rbp-A8h] BYREF

  memset(v26, 0, 0x65u);
  if ( a1 == 0 || a4 == 0 || a5 < 1 || a8 == nullptr || a9 == nullptr || a3 < 1 || a6 < 1 || Buffer == nullptr )
    return 11;
  v13 = a6 - 1;
  v24 = a3 - 1;
  if ( a3 - 1 > 0 && v13 > 0 )
  {
    v14 = 0;
    v15 = v13;
    while ( 2 )
    {
      if ( (unsigned int)sub_1801700E0(a1, v14) == 0 )
      {
        v16 = 0;
        v17 = 0;
        v18 = a4;
        do
        {
          if ( v16 >= a5 )
          {
            if ( (unsigned int)sub_18016B310(a1, v16) != 0 )
              break;
          }
          else
          {
            *(_QWORD *)(a1 + 305) = *(_QWORD *)v18;
            *(_QWORD *)(a1 + 313) = *(_QWORD *)(v18 + 8);
            *(_QWORD *)(a1 + 321) = *(_QWORD *)(v18 + 16);
            *(_QWORD *)(a1 + 329) = *(_QWORD *)(v18 + 24);
            *(_QWORD *)(a1 + 337) = *(_QWORD *)(v18 + 32);
            *(_QWORD *)(a1 + 345) = *(_QWORD *)(v18 + 40);
            *(_QWORD *)(a1 + 353) = *(_QWORD *)(v18 + 48);
            *(_QWORD *)(a1 + 361) = *(_QWORD *)(v18 + 56);
            *(_DWORD *)(a1 + 369) = *(_DWORD *)(v18 + 64);
          }
          v19 = sub_180166460(Buffer);
          result = sub_1801667C0(a1, a2, v19, v26);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_1801662F0(Buffer, v26) != 0 )
            goto LABEL_31;
          if ( (a2 & 0x10) != 0 )
          {
            v21 = sub_180166460(Buffer);
            result = sub_180166EA0(a1, a2, v21, v26);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_1801662F0(Buffer, v26) != 0 )
              goto LABEL_31;
            v22 = sub_180166460(Buffer);
            result = sub_180167550(a1, a2, v22, v26);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_1801662F0(Buffer, v26) != 0 )
              goto LABEL_31;
            v23 = sub_180166460(Buffer);
            result = sub_180167C30(a1, a2, v23, v26);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_1801662F0(Buffer, v26) != 0 )
            {
LABEL_31:
              *a8 = v14;
              *a9 = v16;
              return 0;
            }
          }
          ++v17;
          ++v16;
          v18 += 68;
        }
        while ( v17 <= v15 );
        if ( ++v14 <= v24 )
          continue;
      }
      break;
    }
  }
  return 123;
}
