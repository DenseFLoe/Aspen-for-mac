__int64 __fastcall sub_1801291F0(int *a1)
{
  __int64 v1; // rax
  void *v3; // rcx
  __int64 v4; // rax

  v1 = *a1;
  if ( (unsigned int)v1 > 0x3E7 )
  {
    *a1 = -1;
    return 33;
  }
  else
  {
    v3 = (void *)qword_180535480[v1];
    if ( v3 != nullptr )
    {
      free(v3);
      v4 = *a1;
      --dword_180535474;
      qword_180535480[v4] = 0;
    }
    return 0;
  }
}
