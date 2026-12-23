__int64 sub_180045D20()
{
  __int64 v0; // rbx
  __int64 result; // rax
  int v2; // [rsp+50h] [rbp+8h] BYREF
  __int64 v3; // [rsp+58h] [rbp+10h] BYREF

  v0 = sub_180009B10();
  result = sub_1800254D0(1);
  if ( (_DWORD)result == 0 )
  {
    for ( ; v0 != 0; v0 = *(_QWORD *)(v0 + 144) )
    {
      if ( *(_DWORD *)(v0 + 136) == 1 )
        *(_DWORD *)(v0 + 140) = sub_180023750(*(_DWORD *)v0, -1, nullptr, nullptr, nullptr, &v2, &v3, nullptr);
    }
    return sub_180025580(1);
  }
  return result;
}
