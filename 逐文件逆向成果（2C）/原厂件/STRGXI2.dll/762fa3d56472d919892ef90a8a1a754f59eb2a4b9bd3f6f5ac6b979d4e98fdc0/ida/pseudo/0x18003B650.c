void __fastcall sub_18003B650(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( a1 != nullptr )
  {
    v2 = a1[3];
    if ( v2 != 0 )
    {
      v3 = a1[2];
      v4 = a1[1];
      if ( v3 != 0 )
        *(_QWORD *)(v3 + 8) = v4;
      else
        *(_QWORD *)(v2 + 32) = v4;
      v5 = a1[1];
      v6 = a1[2];
      if ( v5 != 0 )
        *(_QWORD *)(v5 + 16) = v6;
      else
        *(_QWORD *)(a1[3] + 40LL) = v6;
      a1[3] = 0;
      a1[2] = 0;
      a1[1] = 0;
    }
  }
}
