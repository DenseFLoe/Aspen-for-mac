__int64 __fastcall sub_180129140(int *a1)
{
  int v3; // ecx
  _QWORD *v4; // rax
  void *v5; // rax

  if ( dword_180535474 <= 1000 )
  {
    v3 = 0;
    v4 = qword_180535480;
    while ( *v4 != 0 )
    {
      ++v4;
      ++v3;
      if ( (__int64)v4 >= (__int64)&byte_1805373C0 )
        goto LABEL_8;
    }
    *a1 = v3;
LABEL_8:
    v5 = sub_180025470(0x80u);
    qword_180535480[*a1] = v5;
    if ( v5 != nullptr )
    {
      sub_180081DF0((_QWORD *)qword_180535480[*a1]);
      ++dword_180535474;
      return 0;
    }
    else
    {
      *a1 = -1;
      return 32;
    }
  }
  else
  {
    *a1 = -1;
    return 32;
  }
}
