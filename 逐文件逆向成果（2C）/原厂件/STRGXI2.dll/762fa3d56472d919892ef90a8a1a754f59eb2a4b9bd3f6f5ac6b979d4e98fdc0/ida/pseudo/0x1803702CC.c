__int64 __fastcall IsExceptionObjectToBeDestroyed(__int64 a1)
{
  _QWORD *i; // rdx

  for ( i = *(_QWORD **)(getptd() + 288); ; i = (_QWORD *)i[1] )
  {
    if ( i == nullptr )
      return 1;
    if ( *i == a1 )
      break;
  }
  return 0;
}
