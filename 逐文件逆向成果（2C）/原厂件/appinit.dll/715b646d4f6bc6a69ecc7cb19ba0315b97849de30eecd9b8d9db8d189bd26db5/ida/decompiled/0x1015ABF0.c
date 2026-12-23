int __cdecl sub_1015ABF0(int a1, _DWORD *a2)
{
  int v2; // eax

  if ( a2 != nullptr && *a2 == 16 && (v2 = a2[1]) != 0 )
    return sub_1018AF60(v2, a1);
  else
    return 0;
}
