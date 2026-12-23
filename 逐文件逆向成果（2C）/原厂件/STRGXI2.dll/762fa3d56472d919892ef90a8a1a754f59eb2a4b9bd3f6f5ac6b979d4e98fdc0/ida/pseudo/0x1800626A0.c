__int64 sub_1800626A0()
{
  __int64 *v0; // rdi
  int i; // ebx
  __int64 v2; // rax

  v0 = qword_1804FC650;
  for ( i = 0; i < 2000; ++i )
  {
    v2 = *v0;
    if ( *v0 != 0 )
    {
      if ( *(int *)(v2 + 76) >= 7 )
      {
        if ( *(_DWORD *)(v2 + 27548) == 1 )
        {
          sub_180072770((unsigned int)i, 0xFFFFFFFFLL);
          sub_18005D480(i);
        }
      }
      else
      {
        *(_DWORD *)(v2 + 27548) = 0;
      }
    }
    ++v0;
  }
  return 0;
}
