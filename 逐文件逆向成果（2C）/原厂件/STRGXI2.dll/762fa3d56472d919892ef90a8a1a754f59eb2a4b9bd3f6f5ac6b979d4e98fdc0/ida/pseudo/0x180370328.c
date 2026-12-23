__int64 __fastcall SetThrowImageBase(__int64 a1)
{
  __int64 result; // rax

  result = getptd();
  *(_QWORD *)(result + 304) = a1;
  return result;
}
