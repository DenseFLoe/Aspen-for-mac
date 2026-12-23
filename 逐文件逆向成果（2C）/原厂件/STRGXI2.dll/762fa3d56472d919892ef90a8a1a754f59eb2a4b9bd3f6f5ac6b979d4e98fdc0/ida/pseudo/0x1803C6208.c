__int64 __fastcall _CxxCallCatchBlock$filt$0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 112) = a1;
  *(_QWORD *)(a2 + 104) = a1;
  *(_QWORD *)(a2 + 40) = **(_QWORD **)(a2 + 104);
  *(_DWORD *)(a2 + 32) = 0;
  if ( **(_DWORD **)(a2 + 40) == -529697949
    && *(_DWORD *)(*(_QWORD *)(a2 + 40) + 24LL) == 4
    && (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065504
     || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065505
     || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065506)
    && *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) == *(_QWORD *)(*(_QWORD *)(a2 + 216) + 40LL) )
  {
    *(_DWORD *)(a2 + 32) = 1;
  }
  if ( **(_DWORD **)(a2 + 40) == -529697949
    && *(_DWORD *)(*(_QWORD *)(a2 + 40) + 24LL) == 4
    && (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065504
     || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065505
     || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065506)
    && *(_QWORD *)(*(_QWORD *)(a2 + 40) + 48LL) == 0 )
  {
    *(_DWORD *)(getptd() + 1120) = 1;
    *(_DWORD *)(a2 + 32) = 1;
    *(_DWORD *)(a2 + 48) = 1;
  }
  else
  {
    *(_DWORD *)(a2 + 48) = 0;
  }
  return *(unsigned int *)(a2 + 48);
}
