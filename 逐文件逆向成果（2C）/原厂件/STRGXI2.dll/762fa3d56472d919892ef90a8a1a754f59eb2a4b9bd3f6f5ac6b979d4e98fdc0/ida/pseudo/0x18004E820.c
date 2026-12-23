__int64 __fastcall sub_18004E820(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 result; // rax
  unsigned int v8; // ebx
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  sub_180025630(2u, off_180497BC0[0], 1156, aEntered_13);
  if ( a1 == 0 )
    return 901;
  if ( a3 == nullptr )
    return 901;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a1 + v5) != 0 );
  if ( (int)v5 > 5200 )
    return 901;
  v6 = (_QWORD *)qword_1804FA618;
  if ( qword_1804FA618 == 0 || *(_QWORD *)qword_1804FA618 == 0 )
    return 926;
  *a3 = -1;
  result = sub_18004EF90(*v6, &hObject);
  if ( (_DWORD)result == 0 )
  {
    v8 = sub_18004EF30();
    if ( v8 == 0 )
    {
      v8 = sub_18009E380(a1);
      if ( v8 == 0 )
        sub_180025630(2u, off_180497BC0[0], 1210, aLeavingNoError_11);
      sub_18009EAE0();
    }
    sub_18002C920(hObject);
    return v8;
  }
  return result;
}
