// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803A8A70(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 64) = sub_180235ED0(*(_QWORD *)(a2 + 144), a2 + 41);
  *(_QWORD *)(a2 + 80) = sub_180236B50(*(std::allocator<char> **)(a2 + 64), *(_QWORD *)(a2 + 32) + 1LL);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 80);
  return &loc_180235A82;
}
