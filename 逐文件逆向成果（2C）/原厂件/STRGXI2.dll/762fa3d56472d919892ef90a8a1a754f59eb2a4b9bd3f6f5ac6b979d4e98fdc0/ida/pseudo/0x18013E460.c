__int64 __fastcall sub_18013E460(int *a1)
{
  int v3; // ecx
  _QWORD *v4; // rax
  __int64 v5; // rax

  if ( dword_18053C430 <= 1000 )
  {
    v3 = 0;
    v4 = qword_18053C440;
    while ( *v4 != 0 )
    {
      ++v4;
      ++v3;
      if ( (__int64)v4 >= (__int64)&dword_18053E380 )
        goto LABEL_8;
    }
    *a1 = v3;
LABEL_8:
    v5 = sub_180145A10(0x80u);
    qword_18053C440[*a1] = v5;
    if ( v5 != 0 )
    {
      if ( (unsigned int)sub_180145BE0(qword_18053C440[*a1]) != 0 )
      {
        return 4294967294LL;
      }
      else
      {
        ++dword_18053C430;
        return 0;
      }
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
