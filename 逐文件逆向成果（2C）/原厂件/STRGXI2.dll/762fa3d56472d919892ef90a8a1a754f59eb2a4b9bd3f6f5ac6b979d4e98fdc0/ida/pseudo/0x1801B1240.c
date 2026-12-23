__int64 __fastcall sub_1801B1240(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rax

  if ( a3 == 0 )
    return 194;
  v10 = *(_QWORD *)(a3 + 8);
  if ( v10 == 0 )
    return 0xFFFFFFFFLL;
  if ( a5 != -100 )
  {
    if ( a5 != -2 )
    {
      if ( a5 == -1 )
        return 0xFFFFFFFFLL;
      if ( a5 == 0 )
      {
        v11 = *(_QWORD *)(a3 + 24);
        if ( v11 != *(_QWORD *)(a3 + 16) )
        {
          *(_QWORD *)(a3 + 24) = *(_QWORD *)(v11 + 16);
          goto LABEL_13;
        }
        return 0xFFFFFFFFLL;
      }
    }
    return 4294967294LL;
  }
  *(_QWORD *)(a3 + 24) = v10;
  do
  {
LABEL_13:
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a3 + 72))(a1, a2, a4, **(_QWORD **)(a3 + 24));
    if ( v12 == 0 )
      break;
    v13 = *(_QWORD *)(a3 + 24);
    if ( v13 == *(_QWORD *)(a3 + 16) )
    {
      v12 = 0xFFFFFFFF;
    }
    else
    {
      v12 = 0;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v13 + 16);
    }
  }
  while ( v12 == 0 );
  return v12;
}
