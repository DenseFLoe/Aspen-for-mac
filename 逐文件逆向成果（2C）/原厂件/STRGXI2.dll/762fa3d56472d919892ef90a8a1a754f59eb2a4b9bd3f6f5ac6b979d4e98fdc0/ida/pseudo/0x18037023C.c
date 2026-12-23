__int64 __fastcall FindAndUnlinkFrame(__int64 a1)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( a1 != *(_QWORD *)(getptd() + 288) )
    _inconsistency();
  for ( i = *(_QWORD *)(getptd() + 288); ; i = *(_QWORD *)(i + 8) )
  {
    if ( i == 0 )
      _inconsistency();
    if ( a1 == i )
      break;
  }
  result = getptd();
  *(_QWORD *)(result + 288) = *(_QWORD *)(i + 8);
  return result;
}
