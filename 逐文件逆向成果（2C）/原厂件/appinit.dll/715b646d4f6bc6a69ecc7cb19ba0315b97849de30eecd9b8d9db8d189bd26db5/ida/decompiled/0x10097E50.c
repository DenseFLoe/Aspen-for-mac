unsigned int __cdecl sub_10097E50(int a1, int a2)
{
  unsigned int result; // eax

  result = sub_10097470(a1);
  *(_DWORD *)(result + 228) = a2;
  return result;
}
