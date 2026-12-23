__int64 __fastcall sub_1802AEDA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = *a3 + ((a2 - a1) >> 5);
  *a3 = result;
  return result;
}
