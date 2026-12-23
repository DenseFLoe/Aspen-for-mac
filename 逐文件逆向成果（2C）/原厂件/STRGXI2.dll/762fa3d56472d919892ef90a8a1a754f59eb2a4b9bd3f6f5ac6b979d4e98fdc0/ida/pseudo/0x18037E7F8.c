void __fastcall __noreturn callthreadstartex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // eax

  v3 = getptd(a1, a2, a3);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(v3 + 144))(*(_QWORD *)(v3 + 152));
  endthreadex(v4);
}
