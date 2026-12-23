__int64 __fastcall sub_1802FEFB0(__int64 a1)
{
  __int64 *i; // [rsp+0h] [rbp-28h]
  __int64 v3; // [rsp+8h] [rbp-20h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 25LL) == 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 25LL) != 0 )
    {
      while ( 1 )
      {
        v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
        if ( *(_BYTE *)(v3 + 25) != 0 || *(_QWORD *)a1 != *(_QWORD *)(v3 + 16) )
          break;
        *(_QWORD *)a1 = v3;
      }
      *(_QWORD *)a1 = v3;
    }
    else
    {
      for ( i = *(__int64 **)(*(_QWORD *)a1 + 16LL); *(_BYTE *)(*i + 25) == 0; i = (__int64 *)*i )
        ;
      *(_QWORD *)a1 = i;
    }
  }
  return a1;
}
