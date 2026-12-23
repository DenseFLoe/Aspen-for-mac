void __fastcall lock(int a1)
{
  __int64 v1; // rbx

  v1 = 2LL * a1;
  if ( qword_1804D6FB0[2 * a1] == nullptr && (unsigned int)mtinitlocknum() == 0 )
    amsg_exit(17);
  EnterCriticalSection(qword_1804D6FB0[v1]);
}
