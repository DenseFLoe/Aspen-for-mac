__int64 __fastcall sub_1801AC340(unsigned __int8 *Ptr)
{
  int v3; // ebx
  _WORD *v4; // rax
  _WORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // ebx
  void *v8; // rax
  void *v9; // rbp
  __int64 v10; // rax
  _WORD *v11; // rbx
  __int64 v12; // rax
  _WORD *v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF

  LOBYTE(v16) = 35;
  v17 = qword_1804DB3F0;
  if ( Ptr == nullptr )
    return 1;
  if ( *Ptr == 0 )
    return 0;
  v3 = sub_1801AD0D0(Ptr) + 1;
  v4 = sub_18019E280((unsigned int)(2 * v3));
  v5 = v4;
  if ( v4 == nullptr )
    return 1;
  sub_1801ACDE0(v4, v3, Ptr, v3, v16);
  if ( *v5 == 0 )
  {
    free(v5);
    return 1;
  }
  v6 = -1;
  do
    ++v6;
  while ( *((_BYTE *)&v17 + v6) != 0 );
  v7 = v6 + 1;
  v8 = sub_18019E280((unsigned int)(2 * v7));
  v9 = v8;
  if ( v8 != nullptr )
  {
    sub_1801ACDE0(v8, v7, &v17, v7, v16);
    sub_1801ACDE0((char *)&v16 + 4, 1, &v16, 1, v16);
    v10 = sub_1801AD080(v5);
    v11 = (_WORD *)sub_1801ACFB0(v5, v10, WORD2(v16), 0);
    if ( v11 != nullptr )
    {
      if ( (unsigned int)sub_1801ACFD0(v5, v9, 7) != 0 )
      {
        *v11 = 0;
      }
      else
      {
        v12 = sub_1801AD080(v5);
        v13 = (_WORD *)sub_1801ACFB0(v5, v12, WORD2(v16), 1);
        if ( v13 != nullptr && v11 != v13 )
          *v13 = 0;
      }
    }
    v14 = sub_1801AD080(v5);
    v15 = sub_1801AD0D0(Ptr);
    sub_1801ACE00(Ptr, v15 + 1, v5, v14 + 1);
    free(v5);
    free(v9);
    return 0;
  }
  else
  {
    free(v5);
    return 1;
  }
}
