void __fastcall __noreturn sub_1803C2D60(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 288) + 32LL;
  sub_1802FED90(*(_QWORD *)(a2 + 120));
  j_free(*(void **)(a2 + 288));
  throw;
}
