void __fastcall sub_180045C80()
{
  unsigned int *v0; // rax
  unsigned int *v1; // rbx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( dword_1804FA598 != 1 )
  {
    v0 = (unsigned int *)sub_180009B10();
    v2 = -1;
    if ( v0 != nullptr )
    {
      do
      {
        if ( v0 != nullptr )
          v1 = *((unsigned int **)v0 + 18);
        else
          v1 = nullptr;
        sub_180057440(*v0, &v2, &unk_1804FA58D, 0);
        v0 = v1;
      }
      while ( v1 != nullptr );
    }
    KillTimer(nullptr, uIDEvent);
    dword_1804FA598 = 1;
    if ( (unsigned int)sub_180009C40() != -1 )
      sub_180009CD0(0);
    sub_180009170();
  }
}
