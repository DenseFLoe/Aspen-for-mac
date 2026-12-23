int __cdecl sub_1019F700(int a1)
{
  int result; // eax
  int v2; // esi
  void *v3; // esi

  result = sub_10141F70(a1);
  v2 = result;
  if ( result != 0 )
  {
    sub_10141B90((void *)(result + 256), 0x1A8u);
    v3 = *(void **)(v2 + 680);
    if ( v3 != (void *)sub_10141F90(a1) )
      sub_100F4610(v3);
    return 1;
  }
  return result;
}
