void __fastcall copytlocinfo_nolock(_DWORD *a1, _OWORD *a2)
{
  __int64 v2; // rax
  _OWORD *v3; // r8
  __int128 v4; // xmm1

  if ( a2 != nullptr && a1 != nullptr && a1 != (_DWORD *)a2 )
  {
    v2 = 2;
    v3 = a1;
    do
    {
      *v3 = *a2;
      v3[1] = a2[1];
      v3[2] = a2[2];
      v3[3] = a2[3];
      v3[4] = a2[4];
      v3[5] = a2[5];
      v3[6] = a2[6];
      v4 = a2[7];
      v3 += 8;
      a2 += 8;
      *(v3 - 1) = v4;
      --v2;
    }
    while ( v2 != 0 );
    *v3 = *a2;
    v3[1] = a2[1];
    v3[2] = a2[2];
    v3[3] = a2[3];
    v3[4] = a2[4];
    *((_QWORD *)v3 + 10) = *((_QWORD *)a2 + 10);
    *a1 = 0;
    _addlocaleref((__int64)a1);
  }
}
