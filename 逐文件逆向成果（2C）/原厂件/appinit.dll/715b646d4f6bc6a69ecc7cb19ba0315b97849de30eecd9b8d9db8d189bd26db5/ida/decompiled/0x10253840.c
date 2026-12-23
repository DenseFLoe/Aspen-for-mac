int __cdecl sub_10253840(int a1, int a2, int *a3)
{
  void *v3; // eax
  _BYTE v5[120]; // [esp+4h] [ebp-78h] BYREF

  if ( a1 == 0 )
    return 0;
  if ( a2 == 0 )
    return 0;
  if ( *a3 != 0 )
    return 0;
  v3 = malloc(0x14u);
  *a3 = (int)v3;
  if ( v3 == nullptr )
    return 0;
  sub_1025BAF0(v5);
  sub_1025BD20(v5, a1, a2);
  sub_1025B990(v5, *a3);
  return 20;
}
