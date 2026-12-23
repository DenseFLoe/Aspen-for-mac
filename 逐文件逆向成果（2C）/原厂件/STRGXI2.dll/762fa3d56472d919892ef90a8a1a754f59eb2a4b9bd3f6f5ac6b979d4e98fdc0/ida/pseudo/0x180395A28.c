__int64 __fastcall wfindenv(wchar_t *String1, int a2)
{
  _BYTE *v2; // rax
  size_t v3; // r8
  const wchar_t *v4; // rdx
  const wchar_t **v6; // rbx
  size_t v7; // rdi

  v2 = qword_18054FE50;
  v3 = a2;
  v4 = *(const wchar_t **)qword_18054FE50;
  v6 = (const wchar_t **)qword_18054FE50;
  if ( *(_QWORD *)qword_18054FE50 != 0 )
  {
    v7 = v3;
    while ( wcsnicoll(String1, v4, v7) != 0 || (*v6)[v7] != 61 && (*v6)[v7] != 0 )
    {
      v4 = *++v6;
      if ( *v6 == nullptr )
      {
        v2 = qword_18054FE50;
        goto LABEL_8;
      }
    }
    return (unsigned int)(((char *)v6 - (_BYTE *)qword_18054FE50) >> 3);
  }
  else
  {
LABEL_8:
    LODWORD(v6) = -(int)(((char *)v6 - v2) >> 3);
  }
  return (unsigned int)v6;
}
