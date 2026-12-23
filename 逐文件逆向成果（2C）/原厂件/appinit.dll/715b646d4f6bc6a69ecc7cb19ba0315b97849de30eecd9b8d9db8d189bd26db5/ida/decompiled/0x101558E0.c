DWORD __cdecl sub_101558E0(int a1)
{
  DWORD result; // eax

  result = GetCurrentThreadId();
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
