__int64 __fastcall SetImageBase(__int64 a1)
{
  __int64 result; // rax

  result = getptd();
  *(_QWORD *)(result + 296) = a1;
  return result;
}
