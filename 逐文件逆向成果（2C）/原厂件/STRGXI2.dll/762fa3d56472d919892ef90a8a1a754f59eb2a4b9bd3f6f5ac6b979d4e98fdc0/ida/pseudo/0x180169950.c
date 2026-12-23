__int64 __fastcall sub_180169950(__int64 a1)
{
  int v13; // r8d
  char v14; // r14
  int v15; // esi
  int v21; // r14d
  int v22; // esi
  int v23; // r8d
  __int128 *v39; // rbx
  int v40; // ecx
  char *v41; // rcx
  char v42; // al
  __int64 v43; // rcx
  bool v44; // zf
  __int64 v45; // rdx
  char v46; // al
  __int64 v47; // rcx
  __int64 v48; // rdx
  char v49; // al
  __int64 v50; // rcx
  __int64 v51; // rdx
  char v52; // al
  __int64 v53; // rcx
  __int64 v54; // rdx
  char v55; // al
  __int64 v56; // rcx
  __int64 v57; // rdx
  char v58; // al
  __int64 v59; // rcx
  __int64 v60; // rdx
  char v61; // al
  __int64 v62; // rcx
  __int64 v63; // rdx
  char v64; // al
  __int64 v65; // rdi
  __int64 v66; // rcx
  char v67; // al
  char v68; // [rsp+20h] [rbp-69h]
  char v69[16]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v70[4]; // [rsp+40h] [rbp-49h] BYREF
  char v71[16]; // [rsp+60h] [rbp-29h] BYREF
  char Buffer[16]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v73; // [rsp+80h] [rbp-9h] BYREF
  __int128 v74; // [rsp+90h] [rbp+7h]
  __int128 v75; // [rsp+A0h] [rbp+17h]
  __int64 v76; // [rsp+B0h] [rbp+27h]
  __int64 v77; // [rsp+B8h] [rbp+2Fh]

  _RAX = 0;
  *(_DWORD *)v69 = -1;
  *(_QWORD *)&v69[4] = 0;
  *(_DWORD *)&v69[12] = 0;
  if ( a1 == 0 )
    return 1;
  __asm { cpuid }
  if ( (_DWORD)_RAX == 0 )
    return 1;
  v70[1] = (unsigned int)_RCX;
  v70[2] = 0;
  v70[3] = 0;
  v70[0] = __PAIR64__(_RDX, _RBX);
  _RAX = 1;
  __asm { cpuid }
  v13 = _RAX;
  v14 = _RAX;
  v15 = _RAX;
  _RAX = 0x80000000LL;
  __asm { cpuid }
  v21 = v14 & 0xF;
  *(_DWORD *)&v69[8] = _RCX;
  v22 = (v15 >> 4) & 0xF;
  v23 = (v13 >> 8) & 0xF;
  *(_DWORD *)&v69[4] = _RBX;
  *(_DWORD *)&v69[12] = _RDX;
  v73 = 0u;
  v74 = 0u;
  v75 = 0u;
  v76 = 0;
  v77 = 0;
  if ( (unsigned int)_RAX < 0x80000004 )
    return 1;
  _RAX = 2147483650LL;
  __asm { cpuid }
  *(_DWORD *)&v69[8] = _RCX;
  *(_DWORD *)v69 = _RAX;
  *(_DWORD *)&v69[12] = _RDX;
  *(_DWORD *)&v69[4] = _RBX;
  _RAX = 2147483651LL;
  __asm { cpuid }
  v68 = v69[0];
  v73 = *(_OWORD *)v69;
  *(_DWORD *)&v69[8] = _RCX;
  *(_DWORD *)v69 = _RAX;
  *(_DWORD *)&v69[12] = _RDX;
  *(_DWORD *)&v69[4] = _RBX;
  _RAX = 2147483652LL;
  __asm { cpuid }
  v74 = *(_OWORD *)v69;
  *(_DWORD *)&v69[8] = _RCX;
  *(_DWORD *)&v69[12] = _RDX;
  *(_DWORD *)v69 = _RAX;
  *(_DWORD *)&v69[4] = _RBX;
  v75 = *(_OWORD *)v69;
  sprintf(Buffer, "%d", v23);
  sprintf(v71, "%d", v22);
  sprintf(v69, "%d", v21);
  v39 = &v73;
  if ( isspace(v68) != 0 )
  {
    do
    {
      v40 = *((char *)v39 + 1);
      v39 = (__int128 *)((char *)v39 + 1);
    }
    while ( isspace(v40) != 0 );
  }
  v41 = (char *)v70;
  do
  {
    v42 = *v41++;
    v41[a1 - (_QWORD)v70 - 1] = v42;
  }
  while ( v42 != 0 );
  v43 = a1 - 1;
  do
    v44 = *(_BYTE *)++v43 == 0;
  while ( !v44 );
  v45 = 0;
  do
  {
    v46 = asc_1804B917C[v45++];
    *(_BYTE *)(v43 + v45 - 1) = v46;
  }
  while ( v46 != 0 );
  v47 = a1 - 1;
  do
    v44 = *(_BYTE *)++v47 == 0;
  while ( !v44 );
  v48 = 0;
  do
  {
    v49 = *((_BYTE *)v39 + v48++);
    *(_BYTE *)(v47 + v48 - 1) = v49;
  }
  while ( v49 != 0 );
  v50 = a1 - 1;
  do
    v44 = *(_BYTE *)++v50 == 0;
  while ( !v44 );
  v51 = 0;
  do
  {
    v52 = asc_1804B9180[v51++];
    *(_BYTE *)(v50 + v51 - 1) = v52;
  }
  while ( v52 != 0 );
  v53 = a1 - 1;
  do
    v44 = *(_BYTE *)++v53 == 0;
  while ( !v44 );
  v54 = 0;
  do
  {
    v55 = Buffer[v54++];
    *(_BYTE *)(v53 + v54 - 1) = v55;
  }
  while ( v55 != 0 );
  v56 = a1 - 1;
  do
    v44 = *(_BYTE *)++v56 == 0;
  while ( !v44 );
  v57 = 0;
  do
  {
    v58 = asc_1804B9184[v57++];
    *(_BYTE *)(v56 + v57 - 1) = v58;
  }
  while ( v58 != 0 );
  v59 = a1 - 1;
  do
    v44 = *(_BYTE *)++v59 == 0;
  while ( !v44 );
  v60 = 0;
  do
  {
    v61 = v71[v60++];
    *(_BYTE *)(v59 + v60 - 1) = v61;
  }
  while ( v61 != 0 );
  v62 = a1 - 1;
  do
    v44 = *(_BYTE *)++v62 == 0;
  while ( !v44 );
  v63 = 0;
  do
  {
    v64 = asc_1804B9190[v63++];
    *(_BYTE *)(v62 + v63 - 1) = v64;
  }
  while ( v64 != 0 );
  v65 = a1 - 1;
  do
    v44 = *(_BYTE *)++v65 == 0;
  while ( !v44 );
  v66 = 0;
  do
  {
    v67 = v69[v66++];
    *(_BYTE *)(v65 + v66 - 1) = v67;
  }
  while ( v67 != 0 );
  return 0;
}
