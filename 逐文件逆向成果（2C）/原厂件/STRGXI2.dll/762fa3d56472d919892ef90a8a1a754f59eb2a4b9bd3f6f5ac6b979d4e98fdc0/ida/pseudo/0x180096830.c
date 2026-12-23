__int64 __fastcall sub_180096830(int *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *a1;
  if ( (unsigned int)v2 > 0x63 || qword_180526520[v2] == 0 )
    return 821;
  v3 = qword_180526520[v2];
  if ( a2 != 0 )
    *(_QWORD *)(v3 + 256) = a2;
  else
    *(_QWORD *)(v3 + 256) = 0;
  return 0;
}
