BOOL __cdecl sub_100AA6BB(unsigned int a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v2 = __PAIR64__(sub_10043921(a1, &v4), a2);
  sub_100149D8(2, off_1040A754[0], 3152, "(cid: %d) (lid :%d)", a2, v4);
  return v4 >= v2;
}
