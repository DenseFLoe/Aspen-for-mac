__int64 __fastcall sub_1801A6970(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        char *Buffer,
        int *a10,
        int *a11)
{
  int v13; // ebp
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // r8d
  int v17; // ecx
  int v18; // r12d
  __int64 v19; // r13
  char *v20; // rax
  __int64 v21; // rdx
  char v22; // cl
  int v23; // ebp
  __int64 v24; // r14
  __int64 v25; // rsi
  int v26; // eax
  __int64 result; // rax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  char v33[112]; // [rsp+40h] [rbp-A8h] BYREF

  v13 = a4;
  memset(v33, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  v14 = a3;
  if ( a3 == 0 )
    return 11;
  if ( v13 < 1 )
    return 11;
  v15 = a6;
  if ( a6 == 0 )
    return 11;
  v16 = a7;
  if ( a7 < 1 || a10 == nullptr || a11 == nullptr || a5 < 1 || a8 < 1 || Buffer == nullptr )
    return 11;
  v17 = a8 - 1;
  if ( a5 - 1 > 0 && v17 > 0 )
  {
    v18 = 0;
    v19 = v17;
    while ( 1 )
    {
      if ( v18 >= v13 )
      {
        if ( (unsigned int)sub_18017ED10(0, v18, (_BYTE *)(a1 + 208), 0x40u) != 0 )
          return 123;
        v16 = a7;
        v15 = a6;
      }
      else
      {
        v20 = (char *)(v14 + 13LL * v18);
        v21 = a1 - (_QWORD)v20;
        do
        {
          v22 = *v20++;
          v20[v21 + 207] = v22;
        }
        while ( v22 != 0 );
      }
      v23 = 0;
      v24 = 0;
      v25 = v15;
      do
      {
        if ( v23 >= v16 )
        {
          if ( (unsigned int)sub_1801A4220(a1, v23) != 0 )
            break;
        }
        else
        {
          *(_QWORD *)(a1 + 305) = *(_QWORD *)v25;
          *(_QWORD *)(a1 + 313) = *(_QWORD *)(v25 + 8);
          *(_QWORD *)(a1 + 321) = *(_QWORD *)(v25 + 16);
          *(_QWORD *)(a1 + 329) = *(_QWORD *)(v25 + 24);
          *(_QWORD *)(a1 + 337) = *(_QWORD *)(v25 + 32);
          *(_QWORD *)(a1 + 345) = *(_QWORD *)(v25 + 40);
          *(_QWORD *)(a1 + 353) = *(_QWORD *)(v25 + 48);
          *(_QWORD *)(a1 + 361) = *(_QWORD *)(v25 + 56);
          *(_DWORD *)(a1 + 369) = *(_DWORD *)(v25 + 64);
        }
        v26 = sub_18019F370(Buffer);
        result = sub_18019F6D0(a1, a2, v26, v33);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(Buffer, v33) != 0 )
          goto LABEL_36;
        if ( (a2 & 0x10) != 0 )
        {
          v28 = sub_18019F370(Buffer);
          result = sub_18019FDB0(a1, a2, v28, v33);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(Buffer, v33) != 0 )
            goto LABEL_36;
          v29 = sub_18019F370(Buffer);
          result = sub_1801A0460(a1, a2, v29, v33);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(Buffer, v33) != 0 )
            goto LABEL_36;
          v30 = sub_18019F370(Buffer);
          result = sub_1801A0B40(a1, a2, v30, v33);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(Buffer, v33) != 0 )
          {
LABEL_36:
            *a10 = v18;
            *a11 = v23;
            return 0;
          }
        }
        v16 = a7;
        ++v24;
        ++v23;
        v25 += 68;
      }
      while ( v24 <= v19 );
      if ( ++v18 > a5 - 1 )
        return 123;
      v16 = a7;
      v13 = a4;
      v15 = a6;
      v14 = a3;
    }
  }
  return 123;
}
