int __cdecl sub_10157820(__int64 **a1, char a2, int a3, int a4)
{
  int v5; // esi
  int v6; // ebx
  __int64 v8; // 0:edx.4,4:ecx.4

  v8 = **a1;
  v5 = 0;
  v6 = *(_DWORD *)(a4 + 20);
  if ( (v6 & 1) != 0 && v8 == 0 )
    return -1;
  if ( (v6 & 2) != 0 && v8 < 0 )
  {
    v8 = -v8;
    v5 = 1;
  }
  return sub_1018A400(a2, v8, HIDWORD(v8), v5);
}
