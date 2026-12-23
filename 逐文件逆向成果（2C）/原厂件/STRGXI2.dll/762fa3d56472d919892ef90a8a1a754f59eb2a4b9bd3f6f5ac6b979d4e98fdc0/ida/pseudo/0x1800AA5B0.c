__int64 __fastcall sub_1800AA5B0(int *a1)
{
  int v3; // ecx
  _QWORD *v4; // rax
  void *v5; // rax

  if ( dword_18052CD30 <= 1000 )
  {
    v3 = 0;
    v4 = qword_18052CD40;
    while ( *v4 != 0 )
    {
      ++v4;
      ++v3;
      if ( (__int64)v4 >= (__int64)&byte_18052EC80 )
        goto LABEL_8;
    }
    *a1 = v3;
LABEL_8:
    v5 = sub_180025470(0x80u);
    qword_18052CD40[*a1] = v5;
    if ( v5 != nullptr )
    {
      if ( (unsigned int)sub_180081DF0((_QWORD *)qword_18052CD40[*a1]) != 0 )
      {
        return 4294967294LL;
      }
      else
      {
        ++dword_18052CD30;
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
