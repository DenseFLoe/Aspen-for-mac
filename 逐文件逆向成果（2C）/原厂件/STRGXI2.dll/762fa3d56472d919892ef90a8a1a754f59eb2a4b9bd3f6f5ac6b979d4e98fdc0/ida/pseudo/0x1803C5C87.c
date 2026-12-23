void __fastcall ``eh vector destructor iterator''::`1'::fin$0(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 32) == 0 )
    __ArrayUnwind(
      *(char **)(a2 + 96),
      *(_QWORD *)(a2 + 104),
      *(_DWORD *)(a2 + 112),
      *(void (__fastcall **)(char *))(a2 + 120));
}
