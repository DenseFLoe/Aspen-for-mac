__int16 __fastcall sub_180087BD0(__int64 a1)
{
  __int64 v1; // rax

  v1 = sub_1800FED70(a1);
  *(_BYTE *)v1 &= ~4u;
  *(_QWORD *)(v1 + 8) = 0;
  *(_QWORD *)(v1 + 16) = 0;
  return 0;
}
