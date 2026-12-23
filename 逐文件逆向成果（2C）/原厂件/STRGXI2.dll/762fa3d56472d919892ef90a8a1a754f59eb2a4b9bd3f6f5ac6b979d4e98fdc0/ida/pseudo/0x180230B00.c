__int64 __fastcall sub_180230B00(__int64 a1)
{
  __int64 result; // rax
  _DWORD v2[2]; // [rsp+24h] [rbp-24h] BYREF
  int v3; // [rsp+2Ch] [rbp-1Ch]
  int v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h] BYREF

  v5 = 0;
  result = a1;
  if ( *(_DWORD *)(a1 + 4) != 0 )
    result = (unsigned int)(char)sub_18025C370(*(unsigned int *)(a1 + 4), &unk_1803DD348, &v5);
  if ( v5 != 0 )
  {
    v2[0] = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 24LL))(v5, v2);
    if ( v3 >= 0 )
    {
      v4 = sub_180231D70(a1, v2[0]);
      v2[1] = v4 - 12;
      switch ( v4 )
      {
        case 12:
          sub_1802314F0(a1, v5, v2[0]);
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        case 21:
          sub_180231700(a1, v5, v2[0]);
        case 22:
          sub_180231820(a1, v5, v2[0]);
          goto LABEL_12;
        case 42:
          sub_180230CE0(a1, v5, v2[0]);
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        case 69:
          sub_1802312D0(a1, v5, v2[0]);
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        case 70:
LABEL_12:
          sub_180231940(a1, v5, v2[0]);
          break;
        case 71:
          sub_1802313E0(a1, v5, v2[0]);
          break;
        default:
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
