__int64 __fastcall sub_1801B1100(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 *a5)
{
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // ecx

  if ( a3 == nullptr )
    return 194;
  v10 = a3[1];
  if ( v10 == 0 )
    return 4294967294LL;
  a3[3] = v10;
  result = sub_1801B08A0(a1, a2, a5);
  if ( (_DWORD)result == 0 )
  {
    *(_QWORD *)(*a5 + 72) = a3[9];
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, __int64, _QWORD))a3[9])(a1, a2, a4, *(_QWORD *)a3[3]) == 0 )
      {
        v11 = *a5;
        v12 = *(_QWORD *)a3[3];
        if ( *a5 == 0 )
        {
          v13 = 194;
          goto LABEL_14;
        }
        *(_QWORD *)(v11 + 24) = *(_QWORD *)(v11 + 16);
        v13 = sub_1801B0FD0(a1, a2, v11, v12);
        if ( v13 != 0 )
          goto LABEL_14;
      }
      v14 = a3[3];
      if ( v14 == a3[2] )
        break;
      a3[3] = *(_QWORD *)(v14 + 16);
    }
    v13 = -1;
LABEL_14:
    *(_QWORD *)(*a5 + 24) = *(_QWORD *)(*a5 + 8);
    v15 = 0xFFFFFFFE;
    if ( v13 == -1 )
      v15 = 0;
    if ( v15 == -2 || *(_DWORD *)(*a5 + 32) == 0 )
    {
      sub_1801B0B10(a1, a2, a5);
      return (unsigned int)-2;
    }
    return v15;
  }
  return result;
}
