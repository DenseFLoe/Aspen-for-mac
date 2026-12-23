// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_1656(__int64 a1, int *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( a2[17] != 0 )
  {
    if ( a2[18] != 0 )
    {
      v2 = 88LL * (a2[16] & 0x1F);
      v3 = qword_18054FEF0[(__int64)a2[16] >> 5];
      *(_BYTE *)(v3 + v2 + 8) &= ~1u;
    }
    unlock_fhandle(a2[16]);
  }
}
