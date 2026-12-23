__int64 __fastcall sub_18013E520(unsigned int *a1)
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
    v2 = sub_180148A00(3, 0, 21000);
    if ( v2 != 0 )
    {
      return (unsigned int)(v2 == 2) + 77;
    }
    else
    {
      v4 = (void *)qword_18053C440[*a1];
      if ( v4 != nullptr )
      {
        free(v4);
        v5 = (int)*a1;
        --dword_18053C430;
        qword_18053C440[v5] = 0;
      }
      sub_180148B80(3);
      return 0;
    }
  }
}
