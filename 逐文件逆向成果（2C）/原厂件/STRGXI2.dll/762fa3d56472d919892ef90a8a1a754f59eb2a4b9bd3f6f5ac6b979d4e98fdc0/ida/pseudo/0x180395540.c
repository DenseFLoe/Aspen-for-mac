__int64 __fastcall findenv(unsigned __int8 *Str1, int a2)
{
  _BYTE *v2; // rax
  size_t v3; // r8
  const unsigned __int8 *v5; // rdx
  const unsigned __int8 **v6; // rbx
  size_t v7; // rdi

  v2 = qword_18054FE48;
  v3 = a2;
  v5 = *(const unsigned __int8 **)qword_18054FE48;
  v6 = (const unsigned __int8 **)qword_18054FE48;
  if ( *(_QWORD *)qword_18054FE48 != 0 )
  {
    v7 = v3;
    while ( mbsnbicoll(Str1, v5, v7) != 0 || (*v6)[v7] != 61 && (*v6)[v7] != 0 )
    {
      v5 = *++v6;
      if ( *v6 == nullptr )
      {
        v2 = qword_18054FE48;
        goto LABEL_8;
      }
    }
    return (unsigned int)(((char *)v6 - (_BYTE *)qword_18054FE48) >> 3);
  }
  else
  {
LABEL_8:
    LODWORD(v6) = -(int)(((char *)v6 - v2) >> 3);
  }
  return (unsigned int)v6;
}
