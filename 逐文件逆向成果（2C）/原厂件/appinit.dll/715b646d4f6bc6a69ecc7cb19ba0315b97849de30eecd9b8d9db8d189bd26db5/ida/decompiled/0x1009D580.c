int __stdcall sub_1009D580(void *a1)
{
  _WORD *v1; // esi
  int result; // eax

  v1 = (_WORD *)(sub_10097470((int)a1) + 24);
  result = (unsigned __int16)sub_10099420(a1);
  *v1 = (_WORD)result != 0 ? -29251 : 29250;
  return result;
}
