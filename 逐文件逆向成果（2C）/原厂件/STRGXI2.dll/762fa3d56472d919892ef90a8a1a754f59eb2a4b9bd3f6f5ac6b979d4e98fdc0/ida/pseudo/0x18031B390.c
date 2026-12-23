_QWORD *__fastcall sub_18031B390(__int64 a1, _QWORD *a2)
{
  __int64 v3; // [rsp+0h] [rbp-18h]

  v3 = *a2;
  *a2 = *(_QWORD *)(*a2 + 16LL);
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 16) + 25LL) == 0 )
    *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL) = a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  if ( a2 == *(_QWORD **)(*(_QWORD *)a1 + 8LL) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v3;
  }
  else if ( a2 == *(_QWORD **)(a2[1] + 16LL) )
  {
    *(_QWORD *)(a2[1] + 16LL) = v3;
  }
  else
  {
    *(_QWORD *)a2[1] = v3;
  }
  *(_QWORD *)(v3 + 16) = a2;
  a2[1] = v3;
  return a2;
}
