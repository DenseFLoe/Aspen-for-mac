int __cdecl sub_1000EB5A(int a1, int a2)
{
  int v2; // eax
  char v4[32]; // [esp+4h] [ebp-24h] BYREF
  int v5; // [esp+24h] [ebp-4h] BYREF

  v5 = 106;
  strcpy(v4, "Illegal vendor identification");
  if ( a2 != 0 )
    v2 = sub_10022B59((void *)a1, (int)&v5);
  else
    v2 = sub_10022B59((void *)(a1 + 24), (int)&v5);
  if ( v2 != 0 )
    return v5;
  sub_1000F517(0, "%s error: %s.\n", "Sentinel RMS Development Kit", v4);
  return -4;
}
