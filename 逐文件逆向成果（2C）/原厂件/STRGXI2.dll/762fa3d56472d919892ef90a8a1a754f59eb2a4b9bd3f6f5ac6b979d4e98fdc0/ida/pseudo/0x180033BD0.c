__int64 __fastcall sub_180033BD0(int a1)
{
  _DWORD *v2; // rcx
  _DWORD **v3; // rax

  v2 = qword_1804F68C0;
  if ( qword_1804F68C0 != nullptr && (unsigned int)(a1 - 1) <= 0xFFFFFFFD )
  {
    v3 = (_DWORD **)((char *)qword_1804F68C0 + 2552);
    if ( *((_QWORD *)qword_1804F68C0 + 319) != 0 )
    {
      while ( v2[21] != a1 )
      {
        v2 = *v3;
        v3 = (_DWORD **)(*v3 + 638);
        if ( *v3 == nullptr )
          goto LABEL_6;
      }
      goto LABEL_7;
    }
LABEL_6:
    if ( v2[21] == a1 )
    {
LABEL_7:
      sub_1800342F0(v2);
      return 0;
    }
  }
  return 3355447297LL;
}
