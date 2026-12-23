int __cdecl sub_1004B8AD(int a1)
{
  int *v1; // eax
  int v2; // eax

  v1 = (int *)*(&dword_1054F360 + a1);
  if ( v1 != nullptr && (v2 = *v1) != 0 )
    return *(_DWORD *)(v2 + 28);
  else
    return 0;
}
