__int64 sub_180008F80()
{
  DWORD CurrentProcessId; // eax
  __int64 v1; // rbx
  DWORD v2; // edi
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _DWORD *v6; // rbx

  CurrentProcessId = GetCurrentProcessId();
  v1 = qword_1804EE9D8;
  v2 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0
    || (sub_180024DB0(v1) == 0 || *(_DWORD *)sub_180024DB0(v1) != v2
      ? (v4 = sub_180024DF0(v1), v3 = sub_180009830(v4, v2))
      : (v3 = sub_180024DB0(v1)),
        v3 == 0) )
  {
    v5 = sub_180025470(0x120u);
    v6 = (_DWORD *)v5;
    if ( v5 == 0 )
      return 0xFFFFFFFFLL;
    sub_180024E40(&qword_1804EE9D8, v5);
    memset(v6, 0, 0x120u);
    *v6 = v2;
    v6[8] = 1;
    v6[3] = 0;
    v6[4] = v2 + ((unsigned int)j__time64(nullptr) << 16);
    sub_180026590(v6 + 10);
    *((_QWORD *)v6 + 6) = 0;
    *((_QWORD *)v6 + 7) = 0;
    v6[16] = 0;
    *((_QWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 10) = 0;
    v6[17] = -1;
    v6[18] = 5093;
    *((_QWORD *)v6 + 11) = 0;
    v6[24] = 3;
    v6[25] = 9;
    *((_QWORD *)v6 + 13) = 30;
    v6[53] = 0;
    sub_1800291D0(v6 + 28);
    *((_QWORD *)v6 + 15) = 0;
    *((_QWORD *)v6 + 16) = 0;
    *((_QWORD *)v6 + 17) = 0;
    *((_QWORD *)v6 + 18) = 0;
    v6[38] = -1;
    v6[39] = 0;
    *((_QWORD *)v6 + 20) = 0;
    v6[42] = 0;
    dword_1804F0F78 = 0;
    *((_QWORD *)v6 + 22) = 0;
    *((_QWORD *)v6 + 23) = 0;
    v6[48] = 1;
    v6[52] = 0;
    if ( sub_180027CF0(aVmn215cCltrc) != 0 )
      v6[16] = 2;
    v6[54] = 1;
    *(_QWORD *)(v6 + 55) = 0;
    *(_QWORD *)(v6 + 57) = 0;
    *(_QWORD *)(v6 + 59) = 0;
    *(_QWORD *)(v6 + 61) = 0;
    *(_QWORD *)(v6 + 63) = 0;
    *(_QWORD *)(v6 + 65) = 0;
    *(_QWORD *)(v6 + 67) = 0;
    *(_QWORD *)(v6 + 69) = 0;
  }
  return 0;
}
