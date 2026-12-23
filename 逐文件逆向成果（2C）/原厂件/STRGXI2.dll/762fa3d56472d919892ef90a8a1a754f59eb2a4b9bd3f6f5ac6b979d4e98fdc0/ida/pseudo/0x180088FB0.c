__int64 __fastcall sub_180088FB0(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx

  v2 = sub_18003F3D0();
  v3 = (int)v2[2];
  if ( (int)v3 >= 100 )
  {
    sub_18003F2A0(aUnableToAddEnt);
    return 0xFFFFFFFFLL;
  }
  else
  {
    *(_QWORD *)&v2[2 * v3 + 4] = a1;
    ++v2[2];
    return 0;
  }
}
