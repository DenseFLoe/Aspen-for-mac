__int64 __fastcall sub_1802E2580(_BYTE *a1)
{
  __int64 result; // rax

  result = (unsigned __int8)*getenv("AEAMAXCOMMUTERDAYS");
  *a1 = result;
  return result;
}
