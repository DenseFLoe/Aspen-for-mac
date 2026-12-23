char __fastcall sub_180262360(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 360) != 0 )
  {
    sub_18031FF70(*(_QWORD *)(a1 + 360), (unsigned int)(*(_DWORD *)(a1 + 872) * *(_DWORD *)(a1 + 512)));
    if ( *(_QWORD *)(a1 + 360) != 0 )
      sub_180276870(*(_QWORD *)(a1 + 360), 1);
    *(_QWORD *)(a1 + 360) = 0;
  }
  return 1;
}
