_QWORD *__fastcall sub_1802D8CA0(_QWORD *a1, _QWORD *a2, char a3, _QWORD *a4, int a5, char *Block)
{
  char *v7; // [rsp+20h] [rbp-58h]
  __int64 v10; // [rsp+98h] [rbp+20h]
  __int64 v11; // [rsp+98h] [rbp+20h]

  if ( a1[1] >= 0x2AAAAAAAAAAAAA9uLL )
  {
    sub_18024B070((`<lambda_8b695f9820225e821433c25f6ed27cb8>` *)(Block + 32), 0);
    j_free(Block);
    sub_180343D88("map/set<T> too long");
  }
  ++a1[1];
  *((_QWORD *)Block + 1) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = Block;
    *(_QWORD *)*a1 = Block;
    *(_QWORD *)(*a1 + 16LL) = Block;
  }
  else if ( a3 != 0 )
  {
    *a4 = Block;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = Block;
  }
  else
  {
    a4[2] = Block;
    if ( a4 == *(_QWORD **)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = Block;
  }
  v7 = Block;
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
          sub_1802ED9B0(a1, v7);
        }
        *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 24LL) = 0;
        sub_1802EDB20(a1, *(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL));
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
          sub_1802EDB20(a1, v7);
        }
        *(_BYTE *)(*((_QWORD *)v7 + 1) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL) + 24LL) = 0;
        sub_1802ED9B0(a1, *(_QWORD *)(*((_QWORD *)v7 + 1) + 8LL));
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
  *a2 = Block;
  return a2;
}
