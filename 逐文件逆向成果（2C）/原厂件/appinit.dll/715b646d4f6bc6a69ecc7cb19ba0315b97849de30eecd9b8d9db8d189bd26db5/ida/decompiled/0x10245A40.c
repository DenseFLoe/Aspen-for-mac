__int16 __cdecl sub_10245A40(_DWORD *a1, __int16 a2)
{
  *(_WORD *)(*a1 + 2 * a1[1]++) = a2;
  return a2;
}
