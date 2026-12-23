_QWORD **__fastcall sub_1802FF170(_QWORD **a1)
{
  _QWORD *i; // [rsp+0h] [rbp-28h]
  __int64 v3; // [rsp+8h] [rbp-20h]

  if ( *((_BYTE *)*a1 + 25) != 0 )
  {
    *a1 = (_QWORD *)(*a1)[2];
  }
  else if ( *(_BYTE *)(**a1 + 25LL) != 0 )
  {
    while ( 1 )
    {
      v3 = (*a1)[1];
      if ( *(_BYTE *)(v3 + 25) != 0 || *a1 != *(_QWORD **)v3 )
        break;
      *a1 = (_QWORD *)v3;
    }
    if ( *((_BYTE *)*a1 + 25) == 0 )
      *a1 = (_QWORD *)v3;
  }
  else
  {
    for ( i = (_QWORD *)**a1; *(_BYTE *)(i[2] + 25LL) == 0; i = (_QWORD *)i[2] )
      ;
    *a1 = i;
  }
  return a1;
}
