_QWORD *__fastcall sub_1803140B0(_QWORD *a1, _QWORD *a2, char a3, _QWORD *a4, int a5, char *a6)
{
  char *v7; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+A8h] [rbp+20h]
  __int64 v11; // [rsp+A8h] [rbp+20h]

  if ( a1[1] >= 0x11A7B9611A7B960uLL )
  {
    sub_180316600(a6 + 40);
    j_free(a6);
    sub_180343D88("map/set<T> too long");
  }
  ++a1[1];
  *((_QWORD *)a6 + 1) = a4;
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
  while ( *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) == 0 )
  {
    if ( *((_QWORD *)v7 + 1) == **(_QWORD **)(*((_QWORD *)v7 + 1) + 8LL) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 16LL);
      if ( *(_BYTE *)(v10 + 24) != 0 )
      {
        if ( v7 == *(char **)(*((_QWORD *)v7 + 1) + 16LL) )
        {
          v7 = *((char **)v7 + 1);
          sub_18031B2B0(a1, v7);
        }
        *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 24LL) = 0;
        sub_18031B390(a1, *(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL));
      }
      else
      {
        *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) = 1;
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 24LL) = 0;
        v7 = *(char **)(*((_QWORD *)v7 + 1) + 8LL);
      }
    }
    else
    {
      v11 = **(_QWORD **)(*((_QWORD *)v7 + 1) + 8LL);
      if ( *(_BYTE *)(v11 + 24) != 0 )
      {
        if ( v7 == **((char ***)v7 + 1) )
        {
          v7 = *((char **)v7 + 1);
          sub_18031B390(a1, v7);
        }
        *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 24LL) = 0;
        sub_18031B2B0(a1, *(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL));
      }
      else
      {
        *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) = 1;
        *(_BYTE *)(v11 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 24LL) = 0;
        v7 = *(char **)(*((_QWORD *)v7 + 1) + 8LL);
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)(*a1 + 8LL) + 24LL) = 1;
  *a2 = a6;
  return a2;
}
