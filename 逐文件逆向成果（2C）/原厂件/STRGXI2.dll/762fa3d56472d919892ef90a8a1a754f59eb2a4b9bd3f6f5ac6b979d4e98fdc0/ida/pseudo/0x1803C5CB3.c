__int64 __fastcall `__ArrayUnwind'::`1'::filt$0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  *(_QWORD *)(a2 + 56) = a1;
  *(_QWORD *)(a2 + 40) = a1;
  v3 = **(_QWORD **)(a2 + 40);
  *(_QWORD *)(a2 + 48) = v3;
  if ( **(_DWORD **)(a2 + 48) == -529697949 )
    terminate(v3, a2, a3);
  *(_DWORD *)(a2 + 32) = 0;
  return *(unsigned int *)(a2 + 32);
}
