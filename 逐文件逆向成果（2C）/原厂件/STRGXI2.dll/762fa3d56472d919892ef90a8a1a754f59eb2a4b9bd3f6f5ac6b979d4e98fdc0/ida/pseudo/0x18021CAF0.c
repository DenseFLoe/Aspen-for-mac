__int64 __fastcall sub_18021CAF0(int *a1)
{
  int v3; // ecx
  _QWORD *v4; // rax
  void *v5; // rax

  if ( dword_180561080 <= 1000 )
  {
    v3 = 0;
    v4 = qword_180561090;
    while ( *v4 != 0 )
    {
      ++v4;
      ++v3;
      if ( (__int64)v4 >= (__int64)&byte_180562FD0 )
        goto LABEL_8;
    }
    *a1 = v3;
LABEL_8:
    v5 = sub_18019E280(0x80u);
    qword_180561090[*a1] = v5;
    if ( v5 != nullptr )
    {
      if ( (unsigned int)sub_1801EB9E0((_QWORD *)qword_180561090[*a1]) != 0 )
      {
        return 4294967294LL;
      }
      else
      {
        ++dword_180561080;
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
