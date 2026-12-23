int __cdecl sub_100F5DA0(int a1)
{
  int *v1; // eax
  int v2; // esi
  void *v4; // [esp+4h] [ebp-4h] BYREF

  v1 = (int *)sub_1014A150(&v4, a1);
  if ( v1 != nullptr )
  {
    v2 = *v1;
    sub_10142760(v4);
    return v2;
  }
  else
  {
    sub_10142760(v4);
    return 0;
  }
}
