int __stdcall sub_101F61C0(void *Block)
{
  int v1; // edi

  v1 = sub_101F3470((volatile signed __int32 *)Block + 1);
  if ( v1 == 0 && Block != nullptr )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)&unk_1053F370) < 0 )
      abort();
    if ( *((_DWORD *)Block + 2) != 0 )
      sub_101F2080((int *)Block + 2);
    operator delete(Block);
  }
  return v1;
}
