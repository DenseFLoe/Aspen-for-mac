int __cdecl sub_1004ABC7(unsigned int a1)
{
  int *v1; // eax
  int v2; // eax

  if ( a1 <= 0x7CF && (v1 = (int *)*(&dword_1054F360 + a1)) != nullptr && (v2 = *v1) != 0 )
    return *(_DWORD *)(v2 + 12);
  else
    return 0;
}
