__int64 __fastcall sub_1800638A0(int a1, _DWORD *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  __int64 v7; // rbp
  int i; // esi

  LODWORD(v2) = 0;
  v5 = 0;
  if ( a2 == nullptr || a1 >= dword_1804FC628 )
    return 4294967294LL;
  v7 = qword_1804FC638;
  for ( i = 0; !sub_180024DA0(v7); v7 = sub_180024DF0(v7) )
  {
    if ( i >= 2000 )
      break;
    v2 = *(int *)(sub_180024DB0(v7) + 140);
    if ( qword_1804FC650[v2] != 0 && ++v5 > a1 )
      break;
    ++i;
  }
  if ( v7 == 0 || i >= 2000 || (int)v2 >= 2000 )
    return 4294967294LL;
  *a2 = v2;
  return 0;
}
