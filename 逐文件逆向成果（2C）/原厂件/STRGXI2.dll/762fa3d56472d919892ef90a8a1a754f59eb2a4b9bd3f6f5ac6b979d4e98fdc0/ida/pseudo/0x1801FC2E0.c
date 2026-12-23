__int64 __fastcall sub_1801FC2E0(_QWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a1 != nullptr && a2 != 0 )
    return sub_180204560(*a1, a1 + 3, 16, a3, a4, 2 - (unsigned int)(*(_DWORD *)(a2 + 8) != 0), a1 + 5);
  else
    return 3501;
}
