int __cdecl sub_10050EE6(_DWORD *a1)
{
  int v1; // edi
  int v3; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( *a1 >= 0x64u )
    return 821;
  v1 = sub_10055359(*a1);
  sub_1005597D(&v3);
  if ( v3 <= 100 )
  {
    sub_10055735(a1);
    return 0;
  }
  else
  {
    sub_1003063B(v1, (int)off_10408C28, 811, 2, 100, "library handles");
    return 811;
  }
}
