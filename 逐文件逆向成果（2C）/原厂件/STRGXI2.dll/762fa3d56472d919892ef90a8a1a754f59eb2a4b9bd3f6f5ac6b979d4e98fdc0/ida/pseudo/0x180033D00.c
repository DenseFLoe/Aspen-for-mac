__int64 __fastcall sub_180033D00(int a1, void *a2, int a3)
{
  char *v3; // r9
  _QWORD *v5; // rax
  _BYTE *v6; // rdx
  __int64 v7; // rcx

  v3 = (char *)qword_1804F68C0;
  if ( qword_1804F68C0 == nullptr || (unsigned int)(a1 - 1) > 0xFFFFFFFD )
    return 0xFFFFFFFFLL;
  v5 = (char *)qword_1804F68C0 + 2552;
  if ( *((_QWORD *)qword_1804F68C0 + 319) != 0 )
  {
    while ( *((_DWORD *)v3 + 21) != a1 )
    {
      v3 = (char *)*v5;
      v5 = (_QWORD *)(*v5 + 2552LL);
      if ( *v5 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( *((_DWORD *)v3 + 21) != a1 )
      return 0xFFFFFFFFLL;
  }
  if ( a2 != nullptr )
  {
    v6 = v3 + 70;
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    if ( a3 > (int)v7 )
    {
      sub_18002F740(a2, v6, a3);
      return 0;
    }
  }
  return 0xFFFFFFFFLL;
}
