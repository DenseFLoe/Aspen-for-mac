__int64 __fastcall _DllMainCRTStartup$filt$0(int **a1, __int64 a2)
{
  int v3; // edx

  *(_QWORD *)(a2 + 64) = a1;
  v3 = **a1;
  *(_DWORD *)(a2 + 48) = v3;
  *(_QWORD *)(a2 + 56) = a1;
  *(_DWORD *)(a2 + 40) = v3;
  if ( *(_DWORD *)(a2 + 120) == 1 )
    CRT_INIT(*(_QWORD *)(a2 + 112), 0, *(_QWORD *)(a2 + 128));
  return _CppXcptFilter(*(_DWORD *)(a2 + 40), *(_QWORD *)(a2 + 56));
}
