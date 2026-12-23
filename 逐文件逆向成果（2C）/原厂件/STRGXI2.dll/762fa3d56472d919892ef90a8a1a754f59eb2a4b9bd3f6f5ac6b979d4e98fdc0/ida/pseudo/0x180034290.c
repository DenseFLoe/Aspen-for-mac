__int64 __fastcall sub_180034290(int a1, _QWORD *a2)
{
  _DWORD *v2; // r8
  _QWORD *v3; // rax

  v2 = qword_1804F68C0;
  if ( qword_1804F68C0 != nullptr && (unsigned int)(a1 - 1) <= 0xFFFFFFFD )
  {
    v3 = (char *)qword_1804F68C0 + 2552;
    if ( *((_QWORD *)qword_1804F68C0 + 319) != 0 )
    {
      while ( v2[21] != a1 )
      {
        v2 = (_DWORD *)*v3;
        v3 = (_QWORD *)(*v3 + 2552LL);
        if ( *v3 == 0 )
          goto LABEL_6;
      }
      goto LABEL_7;
    }
LABEL_6:
    if ( v2[21] == a1 )
    {
LABEL_7:
      *a2 = v2;
      return 0;
    }
  }
  *a2 = 0;
  return 3355447297LL;
}
