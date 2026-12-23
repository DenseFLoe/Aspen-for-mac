__int64 __fastcall sub_180182970(int a1, const void *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // ebx

  v2 = a1;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_1804D8540[0], 89, "( %p, %d )", a2, v2);
  v5 = sub_1800094F0();
  if ( a2 == nullptr )
  {
    v6 = 11;
LABEL_8:
    v7 = sub_180026340(v6, 0);
    goto LABEL_9;
  }
  if ( (unsigned int)(v2 - 1) > 3 )
  {
    v6 = 16;
    goto LABEL_8;
  }
  *(_QWORD *)(v5 + 8 * v2 - 8) = a2;
  v7 = 0;
LABEL_9:
  if ( dword_1804F2CF0 != 0 )
    v7 = 0xC8001007;
  sub_180025580(1);
  return v7;
}
