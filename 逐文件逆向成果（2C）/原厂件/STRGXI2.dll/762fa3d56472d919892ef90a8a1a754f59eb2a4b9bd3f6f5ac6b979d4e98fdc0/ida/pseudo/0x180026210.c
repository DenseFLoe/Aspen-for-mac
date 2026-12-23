__int64 __fastcall sub_180026210(const void *a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // ebx
  __int64 i; // rax
  int v8; // eax

  result = sub_1800254D0(1);
  if ( (_DWORD)result != 0 )
    return result;
  sub_180025630(2u, off_180478FC0, 365, aEntered_7);
  v5 = (_QWORD *)sub_180009460();
  if ( v5 == nullptr )
  {
    sub_180025630(4u, off_180478FC0, 370, (const char *)0x5E);
    v6 = 12;
    goto LABEL_12;
  }
  sub_180025630(2u, off_180478FC0, 375, "( %p, %ld )", a1, a2);
  if ( a1 == nullptr )
  {
LABEL_11:
    v6 = 11;
    goto LABEL_12;
  }
  if ( a2 != 0 )
  {
    v8 = sub_180026410(a2);
    if ( (unsigned int)(v8 - 1) <= 0x102 )
    {
      v5[v8 - 1] = a1;
      v6 = 0;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  for ( i = 32; i != 0; --i )
  {
    *v5 = a1;
    v5[1] = a1;
    v5[2] = a1;
    v5 += 8;
    *(v5 - 5) = a1;
    *(v5 - 4) = a1;
    *(v5 - 3) = a1;
    *(v5 - 2) = a1;
    *(v5 - 1) = a1;
  }
  *v5 = a1;
  v5[1] = a1;
  v5[2] = a1;
  v6 = 0;
LABEL_12:
  if ( dword_1804F2CF0 != 0 )
    v6 = 0xC8001007;
  sub_180025580(1);
  return v6;
}
