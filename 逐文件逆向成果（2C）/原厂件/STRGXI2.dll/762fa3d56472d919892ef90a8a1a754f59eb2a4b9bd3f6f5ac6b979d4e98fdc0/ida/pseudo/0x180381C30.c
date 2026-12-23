bool __fastcall __uncaught_exception(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(getptd(a1, a2, a3) + 256) != 0;
}
