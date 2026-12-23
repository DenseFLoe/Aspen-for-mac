__int64 __fastcall sub_18016D800(__int64 a1, unsigned int a2, char *a3, __int64 a4, int *a5, int *a6)
{
  int v9; // ebp
  __int64 v11; // r12
  __int64 result; // rax
  __int64 v13; // r15
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  char v18[112]; // [rsp+30h] [rbp-B8h] BYREF

  v9 = 0;
  memset(v18, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  if ( a4 == 0 )
    return 11;
  if ( a5 == nullptr )
    return 11;
  v11 = *a5;
  if ( (int)v11 < 1 || a6 == nullptr || a3 == nullptr )
    return 11;
  result = sub_18016B310(a1, 0);
  v13 = 0;
  if ( (_DWORD)result != 0 )
  {
LABEL_20:
    *a5 = v9;
  }
  else
  {
    while ( 1 )
    {
      if ( v13 < v11 )
      {
        *(_QWORD *)a4 = *(_QWORD *)(a1 + 305);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(a1 + 313);
        *(_QWORD *)(a4 + 16) = *(_QWORD *)(a1 + 321);
        *(_QWORD *)(a4 + 24) = *(_QWORD *)(a1 + 329);
        *(_QWORD *)(a4 + 32) = *(_QWORD *)(a1 + 337);
        *(_QWORD *)(a4 + 40) = *(_QWORD *)(a1 + 345);
        *(_QWORD *)(a4 + 48) = *(_QWORD *)(a1 + 353);
        *(_QWORD *)(a4 + 56) = *(_QWORD *)(a1 + 361);
        *(_DWORD *)(a4 + 64) = *(_DWORD *)(a1 + 369);
      }
      v14 = sub_180166460(a3);
      result = sub_1801667C0(a1, a2, v14, v18);
      if ( (_DWORD)result != 0 )
        break;
      if ( (unsigned int)sub_1801662F0(a3, v18) != 0 )
        goto LABEL_21;
      if ( (a2 & 0x10) != 0 )
      {
        v15 = sub_180166460(a3);
        result = sub_180166EA0(a1, a2, v15, v18);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_1801662F0(a3, v18) != 0 )
          goto LABEL_21;
        v16 = sub_180166460(a3);
        result = sub_180167550(a1, a2, v16, v18);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_1801662F0(a3, v18) != 0 )
          goto LABEL_21;
        v17 = sub_180166460(a3);
        result = sub_180167C30(a1, a2, v17, v18);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_1801662F0(a3, v18) != 0 )
        {
LABEL_21:
          *a6 = v9;
          return 0;
        }
      }
      ++v9;
      ++v13;
      a4 += 68;
      result = sub_18016B310(a1, v9);
      if ( (_DWORD)result != 0 )
        goto LABEL_20;
    }
  }
  return result;
}
