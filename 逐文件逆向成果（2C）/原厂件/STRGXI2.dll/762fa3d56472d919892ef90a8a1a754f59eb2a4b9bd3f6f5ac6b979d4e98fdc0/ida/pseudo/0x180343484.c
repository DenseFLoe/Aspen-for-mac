char __fastcall sub_180343484(struct _RTL_CRITICAL_SECTION *a1, __int64 a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  struct _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a1 + 1;
  v3 = a1;
  EnterCriticalSection(a1 + 1);
  LOBYTE(v3) = (unsigned int)sub_1803433E0((char **)&v3[2], (char *)&v5) != 0;
  LeaveCriticalSection(v2);
  return (char)v3;
}
