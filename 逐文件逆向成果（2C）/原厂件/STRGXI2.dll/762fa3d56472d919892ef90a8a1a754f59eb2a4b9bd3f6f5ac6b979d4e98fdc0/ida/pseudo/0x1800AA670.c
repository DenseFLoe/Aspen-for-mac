__int64 __fastcall sub_1800AA670(unsigned int *a1)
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
    v2 = sub_18002C950(3, nullptr, 21000);
    if ( v2 != 0 )
    {
      return (unsigned int)(v2 == 2) + 77;
    }
    else
    {
      v4 = (void *)qword_18052CD40[*a1];
      if ( v4 != nullptr )
      {
        free(v4);
        v5 = (int)*a1;
        --dword_18052CD30;
        qword_18052CD40[v5] = 0;
      }
      sub_18002CAD0(3);
      return 0;
    }
  }
}
