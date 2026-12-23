__int64 __fastcall sub_180033C30(int a1)
{
  _DWORD *v1; // rax
  _QWORD *v2; // rdx

  v1 = qword_1804F68C0;
  if ( qword_1804F68C0 != nullptr && (unsigned int)(a1 - 1) <= 0xFFFFFFFD )
  {
    v2 = (char *)qword_1804F68C0 + 2552;
    if ( *((_QWORD *)qword_1804F68C0 + 319) != 0 )
    {
      while ( v1[21] != a1 )
      {
        v1 = (_DWORD *)*v2;
        v2 = (_QWORD *)(*v2 + 2552LL);
        if ( *v2 == 0 )
          goto LABEL_6;
      }
      return (unsigned int)v1[428];
    }
LABEL_6:
    if ( v1[21] == a1 )
      return (unsigned int)v1[428];
  }
  return 0xFFFFFFFFLL;
}
