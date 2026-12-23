// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_1666(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( *(_DWORD *)(a2 + 64) != 0 )
  {
    if ( *(_DWORD *)(a2 + 68) != 0 )
    {
      v2 = 88LL * (**(_DWORD **)(a2 + 128) & 0x1F);
      v3 = qword_18054FEF0[(__int64)**(int **)(a2 + 128) >> 5];
      *(_BYTE *)(v3 + v2 + 8) &= ~1u;
    }
    unlock_fhandle(**(_DWORD **)(a2 + 128));
  }
}
