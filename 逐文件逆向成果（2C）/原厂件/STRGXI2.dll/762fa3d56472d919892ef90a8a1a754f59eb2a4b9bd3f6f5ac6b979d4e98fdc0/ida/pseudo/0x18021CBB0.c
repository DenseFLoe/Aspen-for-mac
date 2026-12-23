__int64 __fastcall sub_18021CBB0(unsigned int *a1)
{
  int v2; // eax
  void *v4; // rcx
  __int64 v5; // rax

  if ( *a1 > 0x3E7 )
  {
    *a1 = 0xFFFFFFFF;
    return 33;
  }
  else
  {
    v2 = sub_18018F060(3, nullptr, 21000);
    if ( v2 != 0 )
    {
      return (unsigned int)(v2 == 2) + 77;
    }
    else
    {
      v4 = (void *)qword_180561090[*a1];
      if ( v4 != nullptr )
      {
        free(v4);
        v5 = (int)*a1;
        --dword_180561080;
        qword_180561090[v5] = 0;
      }
      sub_18018F1E0(3);
      return 0;
    }
  }
}
