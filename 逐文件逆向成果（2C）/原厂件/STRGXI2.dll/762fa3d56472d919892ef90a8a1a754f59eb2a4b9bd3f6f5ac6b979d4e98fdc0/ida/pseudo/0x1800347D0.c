__int64 __fastcall sub_1800347D0(int a1, _BYTE *a2, int a3)
{
  __int64 v3; // rsi
  char *v7; // rcx
  _QWORD *v8; // rax
  _BYTE *v9; // rdx
  __int64 v10; // rax

  v3 = a3;
  sub_180025630(2u, off_180491E40[0], 792, "( %lu, %p, %d )", a1, a2, a3);
  if ( a2 == nullptr )
    return 11;
  v7 = (char *)qword_1804F68C0;
  *a2 = 0;
  if ( v7 != nullptr && (unsigned int)(a1 - 1) <= 0xFFFFFFFD )
  {
    v8 = v7 + 2552;
    if ( *((_QWORD *)v7 + 319) != 0 )
    {
      while ( *((_DWORD *)v7 + 21) != a1 )
      {
        v7 = (char *)*v8;
        v8 = (_QWORD *)(*v8 + 2552LL);
        if ( *v8 == 0 )
          goto LABEL_8;
      }
      goto LABEL_9;
    }
LABEL_8:
    if ( *((_DWORD *)v7 + 21) == a1 )
    {
LABEL_9:
      v9 = v7 + 104;
      v10 = -1;
      do
        ++v10;
      while ( v9[v10] != 0 );
      if ( (int)v3 <= (int)v10 )
        return 3355447310LL;
      sub_18002F7A0(a2, v9, v3);
      return 0;
    }
  }
  return 3355447297LL;
}
