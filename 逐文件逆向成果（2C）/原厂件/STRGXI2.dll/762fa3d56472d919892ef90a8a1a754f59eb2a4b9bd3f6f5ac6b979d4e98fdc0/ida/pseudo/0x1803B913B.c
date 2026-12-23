void __fastcall __noreturn sub_1803B913B(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 72) = **(_QWORD **)(a2 + 128);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 80) = ***(_QWORD ***)(a2 + 128);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 40);
  sub_1802FC7E0(*(__int64 **)(a2 + 128), (_QWORD *)(a2 + 96), *(_QWORD *)(a2 + 64), *(_QWORD *)(a2 + 48));
  throw;
}
