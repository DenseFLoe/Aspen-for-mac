__int64 __fastcall sub_1800D11A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax

  if ( a3 == 0 )
    return 194;
  v8 = sub_180025470(0x18u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *v8 = a4;
    if ( *(_QWORD *)(a3 + 8) == 0 )
    {
      *(_QWORD *)(a3 + 24) = v8;
      *(_QWORD *)(a3 + 16) = v8;
      *(_QWORD *)(a3 + 8) = v8;
      v8[2] = 0;
      v8[1] = 0;
    }
    else
    {
      v8[1] = *(_QWORD *)(a3 + 24);
      v8[2] = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL) = v8;
      v10 = v8[2];
      if ( v10 != 0 )
        *(_QWORD *)(v10 + 8) = v9;
      else
        *(_QWORD *)(a3 + 16) = v9;
    }
    ++*(_DWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 24) = v9;
    return 0;
  }
  else
  {
    sub_180081F10(a1, (__int64)&off_18049E840, 121, 2);
    return 121;
  }
}
