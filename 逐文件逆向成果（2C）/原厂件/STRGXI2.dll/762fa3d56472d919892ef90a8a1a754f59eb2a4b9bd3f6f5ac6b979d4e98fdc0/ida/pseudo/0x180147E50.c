__int64 __fastcall sub_180147E50(__int64 a1)
{
  __int64 result; // rax

  result = -1;
  do
    ++result;
  while ( *(_WORD *)(a1 + 2 * result) != 0 );
  return result;
}
