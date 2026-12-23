void __fastcall __noreturn sub_1803BC7D0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 32);
  j_free(*(void **)(a2 + 112));
  throw;
}
