void __fastcall __noreturn sub_1803BC8E0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 288) + 32LL;
  sub_180316600(*(_QWORD *)(a2 + 120) + 8LL);
  j_free(*(void **)(a2 + 288));
  throw;
}
