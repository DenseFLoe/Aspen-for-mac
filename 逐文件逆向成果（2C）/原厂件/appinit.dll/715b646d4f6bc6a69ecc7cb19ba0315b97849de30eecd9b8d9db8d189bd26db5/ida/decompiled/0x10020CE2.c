int __usercall sub_10020CE2@<eax>(void *a1@<ebp>, char *a2, char *a3)
{
  int v4; // esi
  HANDLE v5[2]; // [esp-8h] [ebp-8h] BYREF

  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
    return sub_10057379(a2, a3);
  v5[1] = a1;
  v5[0] = nullptr;
  v4 = sub_100155DE(v5, "lmcommutcln.lck", 0x5208u);
  if ( v4 != 0 )
    sub_100149D8(4, off_10405848[0], 385, (const char *)0x5C);
  else
    v4 = sub_1001F822(a2, a3);
  sub_1000162C(v5[0]);
  return v4;
}
