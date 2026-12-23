_QWORD *__fastcall sub_18025B3B0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h]

  v4 = a2;
  LOBYTE(a2) = 1;
  sub_18025F8D0(a1, a2);
  *a1 = &LockingInformationJob::`vftable';
  a1[8] = v4;
  return a1;
}
