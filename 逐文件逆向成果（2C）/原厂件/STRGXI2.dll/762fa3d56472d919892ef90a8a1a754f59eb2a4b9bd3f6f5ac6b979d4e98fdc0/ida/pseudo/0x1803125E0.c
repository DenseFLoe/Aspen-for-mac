__int64 __fastcall sub_1803125E0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // [rsp+0h] [rbp-18h]

  v3 = *(_QWORD **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = *v3;
  if ( *(_BYTE *)(*v3 + 25LL) == 0 )
    *(_QWORD *)(*v3 + 8LL) = a2;
  v3[1] = *(_QWORD *)(a2 + 8);
  if ( a2 == *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v3;
  }
  else if ( a2 == **(_QWORD **)(a2 + 8) )
  {
    **(_QWORD **)(a2 + 8) = v3;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL) = v3;
  }
  *v3 = a2;
  *(_QWORD *)(a2 + 8) = v3;
  return a2;
}
