UINT_PTR __fastcall sub_180045F70(int a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // ebx
  UINT_PTR result; // rax
  __int64 i; // rbx
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = 2147483646;
  v3 = sub_180009B10();
  if ( (unsigned int)sub_180009C40() == -1 || v3 == 0 )
    return 1;
  do
  {
    v4 = *(_DWORD *)(v3 + 132);
    if ( v2 > v4 && v4 != -1 )
      v2 = *(_DWORD *)(v3 + 132);
    v3 = *(_QWORD *)(v3 + 144);
  }
  while ( v3 != 0 );
  if ( v2 == 2147483646 )
    return 1;
  v5 = (int)((float)v2 * 0.8);
  if ( (unsigned int)sub_180009C40() != 0 )
  {
    if ( v5 >= (unsigned int)sub_180009C40() )
      return 1;
    sub_180045DC0();
  }
  result = SetTimer(nullptr, 0xC9u, 1000 * v5, (TIMERPROC)TimerFunc);
  uIDEvent = result;
  if ( result == 0 )
    return result;
  atexit(sub_180045C80);
  sub_180009CD0(v5);
  for ( i = sub_180009B10(); i != 0; i = *(_QWORD *)(i + 144) )
  {
    if ( *(_DWORD *)i != a1 && *(_DWORD *)(i + 136) == 1 )
      *(_DWORD *)(i + 140) = sub_180023750(*(_DWORD *)i, -1, nullptr, nullptr, nullptr, &v8, &v9, nullptr);
  }
  return 1;
}
