__int64 __fastcall sub_18003B490(__int64 a1, double a2)
{
  __int64 result; // rax

  result = sub_18003B6E0(a1, 3);
  if ( result != 0 )
    *(double *)(result + 48) = a2;
  return result;
}
