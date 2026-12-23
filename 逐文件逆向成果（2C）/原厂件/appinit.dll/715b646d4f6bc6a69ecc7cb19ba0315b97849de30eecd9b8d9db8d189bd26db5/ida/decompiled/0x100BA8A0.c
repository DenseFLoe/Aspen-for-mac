int __cdecl sub_100BA8A0(int a1, bool *a2)
{
  int result; // eax
  _WORD v3[6]; // [esp+8h] [ebp-10h] BYREF

  result = (unsigned __int16)sub_100995A0(a1, 2u, (int)v3);
  if ( (_WORD)result == 0 && (LOBYTE(v3[0]) == 5 || LOBYTE(v3[0]) == 7) )
  {
    result = (unsigned __int16)sub_100995A0(a1, 6u, (int)v3);
    if ( (_WORD)result == 0 )
      *a2 = (v3[0] & 0x8000) != 0;
  }
  return result;
}
