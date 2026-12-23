_QWORD *__fastcall sub_180330C00(_QWORD *a1, _QWORD *a2, char a3, _QWORD *a4, int a5, __int64 a6)
{
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 v10; // [rsp+98h] [rbp+20h]
  __int64 v11; // [rsp+98h] [rbp+20h]

  if ( a1[1] >= 0x38E38E38E38E38DuLL )
  {
    sub_180335B50(a1, a6);
    sub_180343D88("map/set<T> too long");
  }
  ++a1[1];
  *(_QWORD *)(a6 + 8) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = a6;
    *(_QWORD *)*a1 = a6;
    *(_QWORD *)(*a1 + 16LL) = a6;
  }
  else if ( a3 != 0 )
  {
    *a4 = a6;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = a6;
  }
  else
  {
    a4[2] = a6;
    if ( a4 == *(_QWORD **)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = a6;
  }
  v7 = a6;
  while ( *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) == 0 )
  {
    if ( *(_QWORD *)(v7 + 8) == **(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 16LL);
      if ( *(_BYTE *)(v10 + 24) != 0 )
      {
        if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL) )
        {
          v7 = *(_QWORD *)(v7 + 8);
          sub_180335CF0(a1, v7);
        }
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        sub_1803360F0(a1, *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL));
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        v7 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
      }
    }
    else
    {
      v11 = **(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL);
      if ( *(_BYTE *)(v11 + 24) != 0 )
      {
        if ( v7 == **(_QWORD **)(v7 + 8) )
        {
          v7 = *(_QWORD *)(v7 + 8);
          sub_1803360F0(a1, v7);
        }
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        sub_180335CF0(a1, *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL));
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(v11 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        v7 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)(*a1 + 8LL) + 24LL) = 1;
  *a2 = a6;
  return a2;
}
