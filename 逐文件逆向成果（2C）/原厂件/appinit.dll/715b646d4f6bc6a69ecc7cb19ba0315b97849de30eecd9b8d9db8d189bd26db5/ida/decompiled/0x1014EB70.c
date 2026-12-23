int __cdecl sub_1014EB70(int a1, void *Src, int a3, void *a4, size_t Size)
{
  void *v5; // eax

  v5 = *(void **)(*(_DWORD *)(sub_10035C10(a1) + 8) + 24);
  if ( a3 == 64 )
    return sub_1016E0B0(a4, Size, Src, v5);
  else
    return 0;
}
