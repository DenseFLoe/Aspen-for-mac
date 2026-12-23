__int64 __fastcall sub_180007B60(char *Destination, int a2)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ebx
  CHAR Source[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180476280[0], 1863, "( %lX, %d )", (_DWORD)Destination, a2);
  if ( Destination == nullptr )
  {
    v5 = 11;
LABEL_14:
    v8 = sub_180026340(v5, 0);
    goto LABEL_15;
  }
  *Destination = 0;
  v6 = sub_180008EF0();
  if ( v6 == 0 )
  {
    v5 = 4;
    goto LABEL_14;
  }
  sub_180026F30(v6, Source, 64);
  if ( (unsigned int)sub_180027F40(Source) != 0 )
  {
    v5 = 3355447311LL;
    goto LABEL_14;
  }
  v7 = -1;
  do
    ++v7;
  while ( Source[v7] != 0 );
  if ( a2 <= (int)v7 )
  {
    v5 = 3355447310LL;
    goto LABEL_14;
  }
  strncat(Destination, Source, a2 - 1);
  v8 = 0;
LABEL_15:
  if ( dword_1804F2CF0 != 0 )
    v8 = 0xC8001007;
  sub_180025580(1);
  return v8;
}
