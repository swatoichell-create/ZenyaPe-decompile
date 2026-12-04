
/* ===== sub_9A80 @ 0x9a80 size=24 ===== */
int sub_9A80()
{
  return _cxa_finalize(&off_21300);
}


/* ===== sub_9A9C @ 0x9a9c size=12 ===== */
void sub_9A9C()
{
  ;
}


/* ===== sub_9AA8 @ 0x9aa8 size=16 ===== */
void sub_9AA8()
{
  sub_9A9C();
}


/* ===== sub_9AB8 @ 0x9ab8 size=24 ===== */
int (*__fastcall sub_9AB8(int (*result)(void)))(void)
{
  if ( result )
    return (int (*)(void))result();
  return result;
}


/* ===== sub_9AD0 @ 0x9ad0 size=36 ===== */
int __fastcall sub_9AD0(void *obj)
{
  return _cxa_atexit((void (*)(void *))sub_9AB8, obj, &off_21300);
}


/* ===== sub_9B00 @ 0x9b00 size=212 ===== */
int *sub_9B00()
{
  __dmb(0xBu);
  dword_4B8F8 = 0;
  __dmb(0xBu);
  dword_4B910 = 0;
  __dmb(0xBu);
  off_4B928 = 0;
  __dmb(0xBu);
  dword_4B940 = 0;
  __dmb(0xBu);
  off_4B958 = 0;
  __dmb(0xBu);
  dword_4B970 = 0;
  __dmb(0xBu);
  off_4B988 = 0;
  __dmb(0xBu);
  off_4B9A0 = 0;
  sub_9C20();
  dword_22770 = 0;
  dword_22774 = 0;
  dword_22734 = 0;
  dword_22730 = 0;
  dword_22738 = 0;
  dword_2273C = 0;
  dword_22740 = 0;
  dword_22744 = 0;
  dword_22748 = 0;
  zhenya_fog_sky = 0;
  dword_22690 = -1;
  dword_22694 = -1;
  byte_22764 = 0;
  dword_22698 = -1;
  dword_2269C = -1;
  dword_226A0 = -1;
  dword_226A4 = -1;
  byte_22768 = 0;
  __dmb(0xBu);
  dword_22778 = 0;
  return &dword_22698;
}


/* ===== sub_9C20 @ 0x9c20 size=44 ===== */
int sub_9C20()
{
  sub_1FBA0((int)&dword_22780, 0xC0u);
  qword_22840 = 0;
  *(_QWORD *)&dword_22848 = 0;
  qword_22850 = 0;
  *(_QWORD *)&dword_22858 = 0;
  __dmb(0xBu);
  dword_22860 = 0;
  return 0;
}


/* ===== sub_9C58 @ 0x9c58 size=568 ===== */
int __fastcall sub_9C58(int result, float a2, float a3, int a4)
{
  int v4; // r12
  float v5; // s4
  int *v6; // r4
  float v7; // s6
  float v8; // s10
  float v9; // s8
  float v10; // s16
  float v11; // s18
  int *v12; // r4
  void (*v13)(void); // r1

  if ( dword_22780[0] == result )
  {
    v4 = 0;
  }
  else if ( dword_22798 == result )
  {
    v4 = 1;
  }
  else if ( dword_227B0 == result )
  {
    v4 = 2;
  }
  else if ( dword_227C8 == result )
  {
    v4 = 3;
  }
  else if ( dword_227E0 == result )
  {
    v4 = 4;
  }
  else if ( dword_227F8 == result )
  {
    v4 = 5;
  }
  else if ( dword_22810 == result )
  {
    v4 = 6;
  }
  else
  {
    if ( dword_22828 != result )
    {
      if ( !a4 )
        return result;
      if ( dword_22794 )
      {
        if ( dword_227AC )
        {
          if ( dword_227C4 )
          {
            if ( dword_227DC )
            {
              if ( dword_227F4 )
              {
                if ( dword_2280C )
                {
                  if ( dword_22824 )
                  {
                    if ( dword_2283C )
                      v4 = dword_22864++ & 7;
                    else
                      v4 = 7;
                  }
                  else
                  {
                    v4 = 6;
                  }
                }
                else
                {
                  v4 = 5;
                }
              }
              else
              {
                v4 = 4;
              }
            }
            else
            {
              v4 = 3;
            }
          }
          else
          {
            v4 = 2;
          }
        }
        else
        {
          v4 = 1;
        }
      }
      else
      {
        v4 = 0;
      }
      dword_22780[6 * v4] = result;
      dword_22780[6 * v4 + 5] = 0;
      goto LABEL_28;
    }
    v4 = 7;
  }
  if ( a4 )
  {
LABEL_28:
    v5 = *(float *)(result + 16);
    v6 = &dword_22780[6 * v4];
    if ( v6[5]
      && fabsf(v5 - *((float *)v6 + 3)) <= 0.05
      && (v7 = *(float *)(result + 20), fabsf(v7 - *((float *)v6 + 4)) <= 0.05) )
    {
      v8 = *((float *)v6 + 1);
      v9 = *((float *)v6 + 2);
    }
    else
    {
      *((float *)v6 + 1) = v5;
      v8 = v5;
      v7 = *(float *)(result + 20);
      v6[5] = 1;
      v9 = v7;
      *((float *)v6 + 2) = v7;
    }
    v10 = a2 + v8;
    v11 = a3 + v9;
    if ( fabsf(v5 - (float)(a2 + v8)) > 0.01 || fabsf(v7 - v11) > 0.01 )
    {
      *(float *)(result + 16) = v10;
      *(float *)(result + 20) = v11;
      if ( off_22868 )
        result = off_22868();
    }
    *((float *)v6 + 3) = v10;
    *((float *)v6 + 4) = v11;
    return result;
  }
  v12 = &dword_22780[6 * v4];
  if ( v12[5] )
  {
    if ( fabsf(*(float *)(result + 16) - *((float *)v12 + 3)) < 0.05
      && fabsf(*(float *)(result + 20) - *((float *)v12 + 4)) < 0.05 )
    {
      *(_DWORD *)(result + 16) = v12[1];
      v13 = (void (*)(void))off_22868;
      *(_DWORD *)(result + 20) = v12[2];
      if ( v13 )
        v13();
    }
    result = 0;
    v12[5] = 0;
  }
  return result;
}


/* ===== zhenya_patch_got @ 0x9ea8 size=10 ===== */
int zhenya_patch_got()
{
  return sub_9EB4();
}


/* ===== sub_9EB4 @ 0x9eb4 size=1010 ===== */
int __fastcall sub_9EB4(void *a1, const char *a2, int a3, _DWORD *a4)
{
  unsigned int v8; // r5
  void *v9; // r2
  bool v10; // zf
  int result; // r0
  int v12; // r4
  unsigned int v13; // r5
  int v14; // r8
  bool v15; // zf
  unsigned int v16; // r9
  unsigned int v17; // r0
  int v18; // r0
  int v19; // r9
  int *v20; // r6
  unsigned int v21; // r0
  int v22; // r0
  int v23; // r6
  signed int v24; // r0
  _DWORD *v25; // r11
  int v26; // r0
  int v27; // r1
  _DWORD *v28; // r2
  unsigned int v29; // r0
  unsigned int v30; // r1
  int v31; // r2
  _DWORD *v32; // r4
  unsigned int v33; // r0
  int v34; // r0
  int v35; // r6
  signed int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r10
  int *v40; // r6
  unsigned int v41; // r0
  int v42; // r0
  int v43; // r6
  signed int v44; // r0
  int v45; // r0
  int v46; // r2
  bool v47; // zf
  int v48; // r0
  unsigned int v49; // r6
  __int16 v50; // r1
  unsigned int v51; // r6
  unsigned int v52; // r6
  _DWORD *v53; // [sp+Ch] [bp-3Ch]
  int v54; // [sp+14h] [bp-34h]
  int v55; // [sp+1Ch] [bp-2Ch]
  char *s2; // [sp+20h] [bp-28h]
  void *v57; // [sp+24h] [bp-24h]
  int v58; // [sp+28h] [bp-20h]

  v8 = (unsigned int)dlsym(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
  s2 = (char *)a2;
  v9 = dlsym(a1, a2);
  v10 = v8 == 0;
  result = 0;
  if ( v8 )
    v10 = v9 == 0;
  if ( !v10 )
  {
    v54 = a3;
    v12 = dword_4B9C8;
    v13 = (v8 & 0xFFFFFFFE) - 13626012;
    v57 = v9;
    if ( dword_4B9C8 != v13 )
      goto LABEL_33;
    v58 = dword_4B9B8;
    if ( !dword_4B9B8 )
      goto LABEL_33;
    v14 = dword_4B9BC;
    v15 = dword_4B9BC == 0;
    if ( dword_4B9BC )
    {
      v55 = dword_4B9C0;
      v15 = dword_4B9C0 == 0;
    }
    if ( v15 || (v16 = dword_4B9C4, v17 = v13, !dword_4B9C4) )
    {
LABEL_33:
      if ( memcmp((const void *)v13, &unk_9022, 6u) )
        return 0;
      v27 = *(unsigned __int16 *)(v13 + 44);
      if ( !*(_WORD *)(v13 + 44) )
        return 0;
      v28 = (_DWORD *)(*(_DWORD *)(v13 + 28) + v13 + 8);
      v29 = 0;
      do
      {
        if ( *(v28 - 2) == 2 )
          v29 = *v28 + v13;
        v28 += 8;
        --v27;
      }
      while ( v27 );
      if ( !v29 )
        return 0;
      v30 = 0;
      v14 = 0;
      v31 = 0;
      v58 = 0;
      v55 = 0;
      while ( 2 )
      {
        switch ( *(_DWORD *)(v29 + 8 * v31) )
        {
          case 0:
            goto LABEL_64;
          case 2:
            v30 = *(_DWORD *)(v29 + 8 * v31 + 4);
            goto LABEL_35;
          case 5:
            v55 = *(_DWORD *)(v29 + 8 * v31 + 4) + v13;
            goto LABEL_35;
          case 6:
            v14 = *(_DWORD *)(v29 + 8 * v31 + 4) + v13;
            goto LABEL_35;
          case 0x17:
            v58 = *(_DWORD *)(v29 + 8 * v31 + 4) + v13;
            goto LABEL_35;
          default:
LABEL_35:
            if ( ++v31 != 0x2000 )
              continue;
LABEL_64:
            result = 0;
            if ( !v58 )
              return result;
            v47 = v14 == 0;
            if ( v14 )
              v47 = v55 == 0;
            if ( v47 )
              return result;
            v9 = v57;
            if ( v30 > 0x100000 )
              return result;
            v16 = v30 >> 3;
            if ( v30 - 8 > 0x7FFF7 )
            {
              v17 = v12;
            }
            else
            {
              sub_1FBA0((int)word_4B9D0, 0x2002u);
              v48 = 0;
              do
              {
                v51 = *(_DWORD *)(v58 + 8 * v48 + 4);
                if ( (unsigned __int8)v51 == 22 )
                {
                  v52 = v14 + ((v51 >> 4) & 0xFFFFFFF0);
                  if ( *(_WORD *)(v52 + 14) )
                    v49 = ((unsigned int)(-1640531535 * (*(_DWORD *)(v52 + 4) >> 1)) >> 20) + 1;
                  else
                    v49 = 0;
                  v50 = word_4B9D0[v49];
                  word_4B9D0[v49] = v48 + 1;
                  word_4D9D2[v48] = v50;
                }
                ++v48;
              }
              while ( v16 != v48 );
              dword_4B9B8 = v58;
              v9 = v57;
              dword_4B9C8 = v13;
              dword_4B9BC = v14;
              dword_4B9C0 = v55;
              dword_4B9C4 = v16;
              v17 = v13;
            }
            break;
        }
        break;
      }
    }
    if ( v17 == v13 && v16 < 0x10000 )
    {
      v53 = a4;
      if ( v13 <= (unsigned int)v9 )
      {
        v18 = word_4B9D0[((-1640531535 * (((unsigned int)v9 - v13) >> 1)) >> 20) + 1];
        if ( word_4B9D0[((-1640531535 * (((unsigned int)v9 - v13) >> 1)) >> 20) + 1] )
        {
          do
          {
            v19 = v18 - 1;
            v20 = (int *)(v58 + 8 * (v18 - 1));
            v21 = (((unsigned int)v20[1] >> 4) & 0xFFFFFFF0) + v14;
            if ( *(_WORD *)(v21 + 14) )
            {
              if ( (void *)(*(_DWORD *)(v21 + 4) + v13) != v9 )
                goto LABEL_19;
            }
            else if ( *(void **)(*v20 + v13) != v9 )
            {
              goto LABEL_19;
            }
            v22 = strcmp((const char *)(*(_DWORD *)v21 + v55), s2);
            v9 = v57;
            if ( !v22 )
            {
              v23 = *v20;
              v24 = sysconf(39);
              v9 = v57;
              if ( v24 >= 1 )
              {
                v25 = (_DWORD *)(v23 + v13);
                v26 = mprotect((void *)(-v24 & (v23 + v13)), v24, 3);
                v9 = v57;
                if ( !v26 )
                  goto LABEL_63;
              }
            }
LABEL_19:
            v18 = word_4D9D2[v19];
          }
          while ( word_4D9D2[v19] );
        }
      }
      v38 = word_4B9D0[0];
      if ( word_4B9D0[0] )
      {
        while ( 1 )
        {
          v39 = v38 - 1;
          v40 = (int *)(v58 + 8 * (v38 - 1));
          v41 = (((unsigned int)v40[1] >> 4) & 0xFFFFFFF0) + v14;
          if ( *(_WORD *)(v41 + 14) )
          {
            if ( (void *)(*(_DWORD *)(v41 + 4) + v13) != v9 )
              goto LABEL_55;
          }
          else if ( *(void **)(*v40 + v13) != v9 )
          {
            goto LABEL_55;
          }
          v42 = strcmp((const char *)(*(_DWORD *)v41 + v55), s2);
          v9 = v57;
          if ( !v42 )
          {
            v43 = *v40;
            v44 = sysconf(39);
            v9 = v57;
            if ( v44 >= 1 )
            {
              v25 = (_DWORD *)(v43 + v13);
              v45 = mprotect((void *)(-v44 & (v43 + v13)), v44, 3);
              v9 = v57;
              if ( !v45 )
                goto LABEL_63;
            }
          }
LABEL_55:
          v38 = word_4D9D2[v39];
          if ( !word_4D9D2[v39] )
            return 0;
        }
      }
      return 0;
    }
    if ( v16 )
    {
      v53 = a4;
      v32 = (_DWORD *)(v58 + 4);
      do
      {
        if ( (unsigned __int8)*v32 == 22 )
        {
          v33 = ((*v32 >> 4) & 0xFFFFFFF0) + v14;
          if ( *(_WORD *)(v33 + 14) )
          {
            if ( (void *)(*(_DWORD *)(v33 + 4) + v13) != v9 )
              goto LABEL_43;
          }
          else if ( *(void **)(*(v32 - 1) + v13) != v9 )
          {
            goto LABEL_43;
          }
          v34 = strcmp((const char *)(*(_DWORD *)v33 + v55), s2);
          v9 = v57;
          if ( !v34 )
          {
            v35 = *(v32 - 1);
            v36 = sysconf(39);
            v9 = v57;
            if ( v36 >= 1 )
            {
              v25 = (_DWORD *)(v35 + v13);
              v37 = mprotect((void *)(-v36 & (v35 + v13)), v36, 3);
              v9 = v57;
              if ( !v37 )
              {
LABEL_63:
                v46 = v54;
                *v53 = *v25;
                __dmb(0xBu);
                *v25 = v46;
                return 1;
              }
            }
          }
        }
LABEL_43:
        v32 += 2;
        --v16;
      }
      while ( v16 );
    }
    return 0;
  }
  return result;
}


/* ===== zhenya_install @ 0xa2c0 size=13652 ===== */
int __fastcall zhenya_install(void *a1)
{
  unsigned int v2; // r5
  void *v3; // r1
  bool v4; // zf
  int result; // r0
  unsigned int v6; // r4
  char *v7; // r5
  _DWORD *v8; // r4
  void *v9; // r0
  _BOOL4 v10; // r6
  bool v11; // zf
  int v12; // r8
  bool v13; // zf
  void *v14; // r11
  _DWORD *v15; // r5
  void *v16; // r0
  bool v17; // zf
  void *v18; // r4
  int v19; // r6
  int v20; // r5
  signed int v21; // r0
  unsigned int v22; // r5
  _DWORD *v23; // r5
  void *v24; // r0
  bool v25; // zf
  int v26; // r4
  void *v27; // r4
  int v28; // r6
  signed int v29; // r0
  unsigned int v30; // r5
  signed int v31; // r0
  unsigned int v32; // r5
  _DWORD *v33; // r5
  void *v34; // r0
  bool v35; // zf
  int v36; // r2
  void *v37; // r10
  int v38; // r6
  signed int v39; // r0
  unsigned int v40; // r5
  int v41; // r4
  _DWORD *v42; // r5
  void *v43; // r0
  bool v44; // zf
  int v45; // r2
  void *v46; // r10
  int v47; // r6
  signed int v48; // r0
  unsigned int v49; // r5
  unsigned int v50; // r5
  unsigned int v51; // r0
  bool v52; // zf
  unsigned int v53; // r0
  unsigned int v54; // r5
  unsigned int v55; // r10
  int i; // r4
  int v57; // r5
  void *v58; // r0
  char *v59; // r4
  int32x4_t v60; // q10
  int32x4_t v61; // q12
  int32x4_t v62; // q8
  int32x4_t v63; // q13
  int32x4_t v64; // q11
  int32x4_t v65; // q9
  int32x4_t v66; // q14
  int v67; // r6
  _DWORD *v68; // r5
  void *v69; // r0
  bool v70; // zf
  char *v71; // r5
  void *v72; // r0
  bool v73; // zf
  char *v74; // r5
  void *v75; // r0
  bool v76; // zf
  int v77; // r9
  void *v78; // r0
  int v79; // r0
  void *v80; // r9
  int v81; // r4
  int v82; // r4
  signed int v83; // r0
  signed int v84; // r0
  bool v85; // zf
  bool v86; // zf
  bool v87; // zf
  bool v88; // zf
  int v89; // r4
  int v90; // r0
  int (*v91)(); // r6
  void *v92; // r0
  bool v93; // zf
  bool v94; // zf
  bool v95; // zf
  char *v96; // r0
  bool v97; // zf
  int v98; // r0
  bool v99; // zf
  void *v100; // r5
  void *v101; // r0
  char *v102; // r5
  int (*v103)(); // r0
  bool v104; // zf
  char *v105; // r5
  int (*v106)(); // r0
  bool v107; // zf
  char *v108; // r5
  int (*v109)(); // r0
  bool v110; // zf
  char *v111; // r5
  int (*v112)(); // r0
  bool v113; // zf
  char *v114; // r5
  int (*v115)(); // r0
  bool v116; // zf
  void *v117; // r0
  char *v118; // r0
  char *v119; // r0
  bool v120; // zf
  bool v121; // zf
  _DWORD *v122; // r5
  void *v123; // r0
  bool v124; // zf
  char *v125; // r5
  void *v126; // r0
  int v127; // r1
  bool v128; // zf
  int v129; // r4
  int v130; // r4
  int v131; // r4
  int v132; // r4
  void *v133; // r4
  int v134; // r4
  int v135; // r4
  void *v136; // r9
  signed int v137; // r0
  char *v138; // r5
  void *v139; // r0
  bool v140; // zf
  int v141; // r9
  int v142; // r6
  signed int v143; // r0
  signed int v144; // r0
  signed int v145; // r0
  void *v146; // r9
  signed int v147; // r0
  int v148; // r8
  int v149; // r6
  int v150; // r5
  void *v151; // r0
  int v152; // r1
  int v153; // r9
  bool v154; // zf
  int v155; // r0
  _DWORD *v156; // r5
  void *v157; // r0
  bool v158; // zf
  int v159; // r0
  int v160; // r0
  int v161; // r0
  void *v162; // r0
  bool v163; // zf
  _DWORD *v164; // r5
  void *v165; // r0
  bool v166; // zf
  bool v167; // zf
  _UNKNOWN **v168; // r5
  void *v169; // r0
  bool v170; // zf
  _DWORD *v171; // r6
  _UNKNOWN **v172; // r0
  bool v173; // zf
  _DWORD *v174; // r6
  _UNKNOWN **v175; // r0
  bool v176; // zf
  _DWORD *v177; // r5
  _DWORD *v178; // r0
  bool v179; // zf
  int *v180; // r5
  char *v181; // r6
  int *v182; // r0
  bool v183; // zf
  char *v184; // r5
  char *v185; // r0
  bool v186; // zf
  char *v187; // r5
  char *v188; // r0
  bool v189; // zf
  void *v190; // r0
  bool v191; // zf
  bool v192; // zf
  bool v193; // zf
  bool v194; // zf
  void *v195; // r0
  bool v196; // zf
  int v197; // r4
  int v198; // r4
  int v199; // r4
  int v200; // r4
  int v201; // r4
  int v202; // r4
  int v203; // r4
  int v204; // r4
  int v205; // r0
  signed int v206; // r0
  signed int v207; // r0
  int v208; // r6
  int v209; // r6
  signed int v210; // r0
  signed int v211; // r0
  int v212; // r0
  signed int v213; // r0
  unsigned int v214; // r5
  unsigned int v215; // r5
  void *v216; // r0
  bool v217; // zf
  char *v218; // r9
  void *v219; // r0
  bool v220; // zf
  char *v221; // r5
  void *v222; // r0
  bool v223; // zf
  char *v224; // r5
  void *v225; // r0
  bool v226; // zf
  char *v227; // r9
  char *v228; // r0
  bool v229; // zf
  _DWORD *v230; // r5
  void *v231; // r0
  void *v232; // r9
  int v233; // r4
  int v234; // r4
  int v235; // r4
  int v236; // r4
  int v237; // r4
  signed int v238; // r0
  signed int v239; // r0
  signed int v240; // r0
  signed int v241; // r0
  signed int v242; // r0
  unsigned int v243; // r4
  signed int v244; // r0
  unsigned int v245; // r4
  signed int v246; // r0
  unsigned int v247; // r4
  signed int v248; // r0
  unsigned int v249; // r4
  signed int v250; // r0
  unsigned int v251; // r4
  signed int v252; // r0
  unsigned int v253; // r5
  signed int v254; // r0
  unsigned int v255; // r4
  signed int v256; // r0
  unsigned int v257; // r5
  int v258; // r5
  int v259; // r0
  signed int v260; // r0
  unsigned int v261; // r5
  signed int v262; // r0
  int v263; // [sp+18h] [bp-30h]
  int v264; // [sp+1Ch] [bp-2Ch]
  void *v265; // [sp+1Ch] [bp-2Ch]
  char *v266; // [sp+20h] [bp-28h]
  int v267; // [sp+24h] [bp-24h]
  int v268; // [sp+24h] [bp-24h]
  int v269; // [sp+24h] [bp-24h]
  int v270; // [sp+24h] [bp-24h]
  int v271; // [sp+24h] [bp-24h]
  void *handle; // [sp+28h] [bp-20h]

  off_2286C = dlsym(a1, "_ZNK6Player15getSelectedItemEv");
  off_22870 = dlsym(a1, "_ZNK12ItemInstance5getIdEv");
  off_22874 = dlsym(a1, "_ZN6Entity8getLevelEv");
  off_22878 = dlsym(a1, "_ZN5Level12getHitResultEv");
  off_2287C = dlsym(a1, "_ZN15InputEventQueue28enqueueButtonPressAndReleaseEs11FocusImpact");
  v2 = (unsigned int)dlsym(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
  handle = a1;
  v3 = dlsym(a1, "_ZN24TouchTurnInteractControl4tickER15InputEventQueueR17TouchPointResultsi");
  v4 = v2 == 0;
  result = 0;
  if ( v2 )
    v4 = v3 == 0;
  if ( !v4 )
  {
    v6 = (unsigned int)v3;
    v7 = (char *)(v2 & 0xFFFFFFFE);
    if ( memcmp(v7, &unk_16A2, 6u) || memcmp((const void *)(v6 & 0xFFFFFFFE), &unk_9496, 8u) )
      return 0;
    v8 = dlsym(a1, "_ZTV16MoveInputHandler");
    v9 = dlsym(a1, "_ZN16MoveInputHandler4tickER11LocalPlayer");
    v10 = 0;
    v11 = v8 == 0;
    v266 = v7;
    if ( v8 )
      v11 = v9 == 0;
    if ( !v11 )
    {
      v265 = v9;
      if ( (void *)v8[2] == v9 )
      {
        v20 = 2;
      }
      else if ( (void *)v8[3] == v9 )
      {
        v20 = 3;
      }
      else if ( (void *)v8[4] == v9 )
      {
        v20 = 4;
      }
      else if ( (void *)v8[5] == v9 )
      {
        v20 = 5;
      }
      else if ( (void *)v8[6] == v9 )
      {
        v20 = 6;
      }
      else if ( (void *)v8[7] == v9 )
      {
        v20 = 7;
      }
      else if ( (void *)v8[8] == v9 )
      {
        v20 = 8;
      }
      else if ( (void *)v8[9] == v9 )
      {
        v20 = 9;
      }
      else
      {
        if ( (void *)v8[10] != v9 )
          goto LABEL_12;
        v20 = 10;
      }
      v29 = sysconf(39);
      if ( v29 >= 1 )
      {
        v30 = (unsigned int)&v8[v20];
        if ( !mprotect((void *)(-v29 & v30), v29, 3) )
        {
          off_22880 = v265;
          __dmb(0xBu);
          *(_DWORD *)v30 = sub_D9BC;
          v10 = sub_9EB4(
                  handle,
                  "_ZN16MoveInputHandler28_registerButtonStateTrackingERKSsPb",
                  (int)&loc_DA1C + 1,
                  &off_22884) != 0;
        }
      }
    }
LABEL_12:
    v264 = sub_9EB4(handle, "_ZN14ClientInstance14getLocalPlayerEv", (int)sub_DA74, &off_22888);
    if ( v264 && off_2286C )
    {
      v12 = v10;
      v13 = off_22870 == 0;
      if ( off_22870 )
        v13 = off_22874 == 0;
      if ( !v13 )
      {
        v14 = handle;
        if ( off_22878 )
        {
          v15 = dlsym(handle, "_ZTV24TouchTurnInteractControl");
          v16 = dlsym(handle, "_ZN24TouchTurnInteractControl4tickER15InputEventQueueR17TouchPointResultsi");
          v17 = v15 == 0;
          if ( v15 )
            v17 = v16 == 0;
          if ( !v17 )
          {
            if ( (void *)v15[2] == v16 )
            {
              v18 = v16;
              v19 = 2;
            }
            else if ( (void *)v15[3] == v16 )
            {
              v18 = v16;
              v19 = 3;
            }
            else if ( (void *)v15[4] == v16 )
            {
              v18 = v16;
              v19 = 4;
            }
            else if ( (void *)v15[5] == v16 )
            {
              v18 = v16;
              v19 = 5;
            }
            else
            {
              if ( (void *)v15[6] != v16 )
                goto LABEL_53;
              v18 = v16;
              v19 = 6;
            }
            v21 = sysconf(39);
            if ( v21 >= 1 )
            {
              v22 = (unsigned int)&v15[v19];
              if ( !mprotect((void *)(-v21 & v22), v21, 3) )
              {
                v12 += 2;
                off_2288C = v18;
                __dmb(0xBu);
                *(_DWORD *)v22 = sub_DBE8;
              }
            }
          }
        }
LABEL_53:
        if ( (v12 & 2) != 0 && off_2287C )
        {
          off_22890 = dlsym(v14, "_ZNK14ClientInstance15getGameRendererEv");
          v12 += 8;
          off_22894 = dlsym(v14, "_ZN16InGamePlayScreen5_pickEf");
        }
        v23 = dlsym(v14, "_ZTV13SmokeParticle");
        v24 = dlsym(v14, "_ZN13SmokeParticle6renderER11Tessellatorf");
        v25 = v23 == 0;
        v26 = 0;
        if ( v23 )
          v25 = v24 == 0;
        if ( !v25 )
        {
          if ( (void *)v23[2] == v24 )
          {
            v27 = v24;
            v28 = 2;
          }
          else if ( (void *)v23[3] == v24 )
          {
            v27 = v24;
            v28 = 3;
          }
          else if ( (void *)v23[4] == v24 )
          {
            v27 = v24;
            v28 = 4;
          }
          else if ( (void *)v23[5] == v24 )
          {
            v27 = v24;
            v28 = 5;
          }
          else if ( (void *)v23[6] == v24 )
          {
            v27 = v24;
            v28 = 6;
          }
          else if ( (void *)v23[7] == v24 )
          {
            v27 = v24;
            v28 = 7;
          }
          else if ( (void *)v23[8] == v24 )
          {
            v27 = v24;
            v28 = 8;
          }
          else if ( (void *)v23[9] == v24 )
          {
            v27 = v24;
            v28 = 9;
          }
          else
          {
            if ( (void *)v23[10] != v24 )
              goto LABEL_86;
            v27 = v24;
            v28 = 10;
          }
          v31 = sysconf(39);
          if ( v31 < 1 || (v32 = (unsigned int)&v23[v28], mprotect((void *)(-v31 & v32), v31, 3)) )
          {
            v26 = 0;
          }
          else
          {
            off_22898 = v27;
            v26 = 1;
            __dmb(0xBu);
            *(_DWORD *)v32 = sub_ED28;
          }
        }
LABEL_86:
        v33 = dlsym(v14, "_ZTV15RedDustParticle");
        v34 = dlsym(v14, "_ZN15RedDustParticle6renderER11Tessellatorf");
        v35 = v33 == 0;
        v36 = 0;
        if ( v33 )
          v35 = v34 == 0;
        if ( !v35 )
        {
          if ( (void *)v33[2] == v34 )
          {
            v37 = v34;
            v38 = 2;
          }
          else if ( (void *)v33[3] == v34 )
          {
            v37 = v34;
            v38 = 3;
          }
          else if ( (void *)v33[4] == v34 )
          {
            v37 = v34;
            v38 = 4;
          }
          else if ( (void *)v33[5] == v34 )
          {
            v37 = v34;
            v38 = 5;
          }
          else if ( (void *)v33[6] == v34 )
          {
            v37 = v34;
            v38 = 6;
          }
          else if ( (void *)v33[7] == v34 )
          {
            v37 = v34;
            v38 = 7;
          }
          else if ( (void *)v33[8] == v34 )
          {
            v37 = v34;
            v38 = 8;
          }
          else if ( (void *)v33[9] == v34 )
          {
            v37 = v34;
            v38 = 9;
          }
          else
          {
            if ( (void *)v33[10] != v34 )
              goto LABEL_111;
            v37 = v34;
            v38 = 10;
          }
          v39 = sysconf(39);
          if ( v39 < 1 || (v40 = (unsigned int)&v33[v38], mprotect((void *)(-v39 & v40), v39, 3)) )
          {
            v36 = 0;
          }
          else
          {
            v36 = 1;
            off_2289C = v37;
            __dmb(0xBu);
            *(_DWORD *)v40 = sub_EDAC;
          }
        }
LABEL_111:
        v41 = v26 + v36;
        v42 = dlsym(v14, "_ZTV14PortalParticle");
        v43 = dlsym(v14, "_ZN14PortalParticle6renderER11Tessellatorf");
        v44 = v42 == 0;
        v45 = 0;
        if ( v42 )
          v44 = v43 == 0;
        if ( !v44 )
        {
          if ( (void *)v42[2] == v43 )
          {
            v46 = v43;
            v47 = 2;
          }
          else if ( (void *)v42[3] == v43 )
          {
            v46 = v43;
            v47 = 3;
          }
          else if ( (void *)v42[4] == v43 )
          {
            v46 = v43;
            v47 = 4;
          }
          else if ( (void *)v42[5] == v43 )
          {
            v46 = v43;
            v47 = 5;
          }
          else if ( (void *)v42[6] == v43 )
          {
            v46 = v43;
            v47 = 6;
          }
          else if ( (void *)v42[7] == v43 )
          {
            v46 = v43;
            v47 = 7;
          }
          else if ( (void *)v42[8] == v43 )
          {
            v46 = v43;
            v47 = 8;
          }
          else if ( (void *)v42[9] == v43 )
          {
            v46 = v43;
            v47 = 9;
          }
          else
          {
            if ( (void *)v42[10] != v43 )
              goto LABEL_136;
            v46 = v43;
            v47 = 10;
          }
          v48 = sysconf(39);
          if ( v48 < 1 || (v49 = (unsigned int)&v42[v47], mprotect((void *)(-v48 & v49), v48, 3)) )
          {
            v45 = 0;
          }
          else
          {
            v45 = -1;
            off_228A0 = v46;
            __dmb(0xBu);
            *(_DWORD *)v49 = sub_EE30;
          }
        }
LABEL_136:
        if ( v41 != v45 )
          v12 |= 4u;
        v50 = (unsigned int)dlsym(v14, "_ZN16MoveInputHandler4tickER11LocalPlayer");
        v51 = (unsigned int)dlsym(v14, "_ZN19LevelRendererPlayer11setupCameraERN3mce6CameraEf");
        v52 = v50 == 0;
        if ( v50 )
          v52 = v51 == 0;
        if ( !v52 && (v51 & 0xFFFFFFFE) - ((v50 & 0xFFFFFFFE) - 13626012) == 15216292 )
        {
          dword_228A4 = (v50 & 0xFFFFFFFE) - 13626012;
          sub_9EB4(v14, "_ZNK14ClientInstance14getScreenWidthEv", (int)sub_EEB4, &off_228A8);
        }
        v53 = (unsigned int)dlsym(v14, "_ZN19LevelRendererPlayer6getFovEfb");
        if ( v53 )
        {
          v54 = v53 & 0xFFFFFFFE;
          if ( !memcmp((const void *)(v53 & 0xFFFFFFFE), &unk_949E, 8u)
            && !memcmp((const void *)(v54 + 116), &unk_94A6, 8u)
            && sub_9EB4(v14, "_ZN19LevelRendererPlayer6getFovEfb", (int)&loc_EF6C + 1, &off_228AC) )
          {
            v12 += 16;
          }
        }
        sub_9EB4(v14, "_ZN18ExternalServerFile10editServerEiRKSsS1_i", (int)sub_EFBC, &off_228B0);
        sub_9EB4(v14, "_ZN18ExternalServerFile12removeServerEi", (int)sub_EFFC, &off_228B4);
        v55 = (unsigned int)(v266 - 13626012);
        for ( i = 0; i != 560; i += 16 )
        {
          if ( memcmp((const void *)(*(_DWORD *)((char *)&unk_16A8 + i) + v55), (char *)&unk_16A8 + i + 4, 0xCu) )
            return v12;
        }
        v57 = sub_9EB4(v14, "_ZN19LevelRendererPlayer7bobHurtER6Matrixf", (int)sub_F024, &off_228B8);
        v58 = dlsym(v14, "_ZN11LocalPlayer15localPlayerTurnERK4Vec2");
        off_228BC = v58;
        if ( v57 )
          v12 += 32;
        if ( v264 )
        {
          v59 = v266;
          if ( v58
            && sub_9EB4(v14, "_ZN16InGamePlayScreen20_applyInput_StandardERK9InputModefff", (int)sub_F050, &off_228C0) )
          {
            v12 += 512;
          }
        }
        else
        {
          v59 = v266;
        }
        v60.n128_u64[0] = loc_AA10;
        v60.n128_u64[1] = loc_AA18;
        v61.n128_u64[0] = loc_AA30;
        v61.n128_u64[1] = loc_AA38;
        v62.n128_u64[0] = loc_AA20;
        v62.n128_u64[1] = loc_AA28;
        v63.n128_u64[0] = loc_AA40;
        v63.n128_u64[1] = loc_AA48;
        v64 = vdupq_n_s32(v55);
        v65.n128_u64[0] = loc_AA50;
        v65.n128_u64[1] = loc_AA58;
        v66.n128_u64[0] = loc_AA60;
        v66.n128_u64[1] = loc_AA68;
        v67 = (int)(v59 - 177305);
        dword_22934 = (int)(v59 - 177305);
        dword_22938 = (int)(v59 - 177227);
        xmmword_228D0 = (__int128)vaddq_s32(v64, v66);
        xmmword_228E0 = (__int128)vaddq_s32(v64, v65);
        xmmword_228F0 = (__int128)vaddq_s32(v64, v63);
        xmmword_22900 = (__int128)vaddq_s32(v64, v62);
        xmmword_22910 = (__int128)vaddq_s32(v64, v61);
        xmmword_22920 = (__int128)vaddq_s32(v64, v60);
        dword_22930 = (int)(v59 - 177383);
        v68 = dlsym(v14, "_ZTV23MinecraftBindingFactory");
        v69 = dlsym(v14, "_ZNK23MinecraftBindingFactory14getAreaBindingERKSs");
        v70 = v68 == 0;
        if ( v68 )
          v70 = v69 == 0;
        if ( v70 )
          goto LABEL_165;
        if ( (void *)v68[2] == v69 )
        {
          v80 = v69;
          v67 = 2;
        }
        else if ( (void *)v68[3] == v69 )
        {
          v80 = v69;
          v67 = 3;
        }
        else if ( (void *)v68[4] == v69 )
        {
          v80 = v69;
          v67 = 4;
        }
        else if ( (void *)v68[5] == v69 )
        {
          v80 = v69;
          v67 = 5;
        }
        else if ( (void *)v68[6] == v69 )
        {
          v80 = v69;
          v67 = 6;
        }
        else
        {
          if ( (void *)v68[7] != v69 )
            goto LABEL_165;
          v80 = v69;
          v67 = 7;
        }
        v213 = sysconf(39);
        if ( v213 < 1 || (v214 = (unsigned int)&v68[v67], mprotect((void *)(-v213 & v214), v213, 3)) )
        {
LABEL_165:
          if ( sub_9EB4(v14, "_ZNK14ClientInstance10getUIWidthEv", (int)sub_10158, &off_2295C)
            && sub_9EB4(v14, "_ZNK14ClientInstance11getUIHeightEv", (int)sub_101DC, &off_22960)
            && sub_9EB4(v14, "_ZN7GuiData11setGuiScaleEf", (int)&loc_10260 + 1, &off_22964) )
          {
            dword_22968 = (unsigned int)dlsym(v14, "_ZN13MinecraftGame17calculateGuiScaleEi") & 0xFFFFFFFE;
          }
          off_2296C = dlsym(v14, "_ZNK10ScreenView13getScreenNameEv");
          off_22970 = v59 + 2782392;
          off_22974 = v59 + 18858649;
          if ( off_2296C )
          {
            v71 = (char *)dlsym(v14, "_ZTV10ScreenView");
            v72 = dlsym(v14, "_ZN10ScreenView13onFocusGainedEv");
            v73 = v71 == 0;
            if ( v71 )
            {
              v67 = (int)v72;
              v73 = v72 == 0;
            }
            if ( !v73 )
            {
              v81 = 8;
              while ( *(_DWORD *)&v71[v81] != v67 )
              {
                v81 += 4;
                if ( v81 == 256 )
                  goto LABEL_174;
              }
              v83 = sysconf(39);
              if ( v83 >= 1 && !mprotect((void *)((unsigned int)&v71[v81] & -v83), v83, 3) )
              {
                off_22978 = (_UNKNOWN *)v67;
                __dmb(0xBu);
                *(_DWORD *)&v71[v81] = sub_102D4;
              }
            }
LABEL_174:
            v74 = (char *)dlsym(v14, "_ZTV10ScreenView");
            v75 = dlsym(v14, "_ZN10ScreenView11onFocusLostEv");
            v76 = v74 == 0;
            if ( v74 )
            {
              v67 = (int)v75;
              v76 = v75 == 0;
            }
            if ( !v76 )
            {
              v82 = 8;
              while ( *(_DWORD *)&v74[v82] != v67 )
              {
                v82 += 4;
                if ( v82 == 256 )
                  goto LABEL_178;
              }
              v84 = sysconf(39);
              if ( v84 >= 1 && !mprotect((void *)((unsigned int)&v74[v82] & -v84), v84, 3) )
              {
                off_2297C = (_UNKNOWN *)v67;
                __dmb(0xBu);
                *(_DWORD *)&v74[v82] = sub_104F8;
              }
            }
LABEL_178:
            if ( sub_9EB4(
                   v14,
                   "_ZN10ScreenView14_renderBatchesER15UIRenderContextR17ScreenRenderBatchR13RectangleAreaf",
                   (int)sub_105B0,
                   &off_22980)
              && sub_D93C(
                   (int)v14,
                   (int)"_ZTV24MinecraftUIRenderContext",
                   (int)"_ZN24MinecraftUIRenderContext17enableScissorTestERK13RectangleArea",
                   (int)&loc_10768 + 1,
                   (int)&off_22984,
                   512)
              && sub_D93C(
                   (int)v14,
                   (int)"_ZTV10ScreenView",
                   (int)"_ZN10ScreenView21handlePointerLocationERKN3glm6detail5tvec2IfEEb11FocusImpact",
                   (int)sub_10820,
                   (int)&off_22988,
                   384) )
            {
              v267 = sub_D93C(
                       (int)v14,
                       (int)"_ZTV10ScreenView",
                       (int)"_ZN10ScreenView14setupAndRenderER15UIScreenContext",
                       (int)sub_108C0,
                       (int)&off_2298C,
                       384);
              v77 = sub_9EB4(v14, "_ZN10ScreenView14setupAndRenderER15UIScreenContext", (int)sub_108C0, &off_2298C);
              off_22990 = dlsym(v14, "_ZN11TouchMapperC2Ev");
              off_22994 = dlsym(v14, "_ZN11TouchMapperD2Ev");
              off_22998 = dlsym(
                            v14,
                            "_ZN11TouchMapper10setMappingER15InputEventQueueRK14BindingFactoryR12NameRegistryRK12InputMapping");
              off_2299C = dlsym(v14, "_ZN11TouchMapper13setWindowSizeEii");
              off_229A0 = dlsym(v14, "_ZNK11TouchMapper6renderER18InputRenderContext");
              off_229A4 = dlsym(v14, "_ZN28MinecraftInputMappingFactory10getMappingERKSs");
              v78 = dlsym(v14, "_ZTV11TouchMapper");
              if ( v78 )
              {
                dword_229A8 = (int)v78 + 8;
                v79 = 1;
              }
              else
              {
                v79 = dword_229A8;
                if ( dword_229A8 )
                  v79 = 1;
              }
              if ( v77 | v267 )
              {
                v85 = off_22944 == 0;
                if ( off_22944 )
                  v85 = off_22990 == 0;
                if ( !v85 )
                {
                  v86 = off_22994 == 0;
                  if ( off_22994 )
                    v86 = off_22998 == 0;
                  if ( !v86 )
                  {
                    v87 = off_2299C == 0;
                    if ( off_2299C )
                      v87 = off_229A0 == 0;
                    if ( !v87 )
                    {
                      v88 = off_229A4 == 0;
                      if ( off_229A4 )
                        v88 = v79 == 0;
                      if ( !v88
                        && sub_9EB4(v14, "_ZNK12InputHandler6renderER18InputRenderContext", (int)sub_10914, &off_229AC)
                        && sub_D93C(
                             (int)v14,
                             (int)"_ZTV10ScreenView",
                             (int)"_ZNK10ScreenView11ignoreAsTopEv",
                             (int)sub_10BA4,
                             (int)&off_229B0,
                             384)
                        && sub_9EB4(v14, "_ZNK14ClientInstance13isShowingMenuEv", (int)sub_10BDC, &off_229B4)
                        && sub_9EB4(v14, "_ZN12GameRenderer6renderEf", (int)sub_10C04, &off_229B8)
                        && sub_D93C(
                             (int)v14,
                             (int)"_ZTV27MinecraftInputRenderContext",
                             (int)"_ZNK27MinecraftInputRenderContext8drawRectERK13RectangleAreaiiii",
                             (int)sub_10CF4,
                             (int)&off_229BC,
                             96) )
                      {
                        byte_229C0 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          off_229C4 = dlsym(v14, "_ZN19HudProgressRenderer20_buildFeedbackCircleER14ClientInstance");
          if ( off_229C4
            && sub_9EB4(
                 v14,
                 "_ZN19HudProgressRenderer25_buildOuterFeedbackCircleER14ClientInstanceiff",
                 (int)sub_10E2C,
                 &off_229C8)
            && sub_9EB4(
                 v14,
                 "_ZN19HudProgressRenderer25_buildInnerFeedbackCircleER14ClientInstanceif",
                 (int)sub_10EB0,
                 &off_229CC)
            && sub_9EB4(
                 v14,
                 "_ZN19HudProgressRenderer24_renderProgressIndicatorER14ClientInstanceiif",
                 (int)sub_10F30,
                 &off_229D0) )
          {
            v12 |= 0x80u;
          }
          v89 = 0;
          do
          {
            v90 = memcmp((const void *)(*(_DWORD *)((char *)&unk_1904 + v89) + v55), (char *)&unk_1904 + v89 + 4, 0xCu);
            if ( v90 )
              break;
            v4 = v89 == 384;
            v89 += 16;
          }
          while ( !v4 );
          if ( v90 )
          {
            v268 = v12;
LABEL_453:
            zhenya_install_memory(v14, sub_9EB4);
            zhenya_install_stream(v14, sub_D93C, sub_9EB4);
            return v268;
          }
          off_229D4 = dlsym(v14, "_ZN14ClientInstance10getGuiDataEv");
          off_229D8 = dlsym(v14, "_ZNK14ClientInstance10getUIWidthEv");
          off_229DC = dlsym(v14, "_ZNK14ClientInstance11getUIHeightEv");
          v91 = (int (*)())&off_229E0;
          off_229E0 = dlsym(v14, "_ZNK6Player11getSuppliesEv");
          off_229E4 = dlsym(v14, "_ZN20PlayerInventoryProxy10selectSlotEi11ContainerID");
          off_229E8 = dlsym(v14, "_ZNK20PlayerInventoryProxy15getSelectedSlotEv");
          v92 = dlsym(v14, "_ZN7GuiData11InvGuiScaleE");
          dword_229EC = (int)v92;
          v93 = off_229D4 == 0;
          if ( off_229D4 )
            v93 = off_229D8 == 0;
          if ( !v93 )
          {
            v94 = off_229E0 == 0;
            if ( off_229E0 )
              v94 = off_229E4 == 0;
            if ( !v94 )
            {
              v95 = v92 == 0;
              if ( v92 )
                v95 = (v12 & 2) == 0;
              if ( !v95 )
              {
                byte_229F0 = 1;
                sub_9EB4(v14, "_ZN7GuiData11handleClickEv", (int)sub_10FFC, &off_229F4);
                sub_9EB4(
                  v14,
                  "_ZN19HudScreenController20_handleSlotSelectionEi11ContainerID",
                  (int)sub_11378,
                  &off_229F8);
                v91 = sub_11438;
                sub_D93C(
                  (int)v14,
                  (int)"_ZTV19HudScreenController",
                  (int)"_ZN19HudScreenController4tickEv",
                  (int)sub_11438,
                  (int)&off_229FC,
                  256);
                sub_9EB4(v14, "_ZN19HudScreenController4tickEv", (int)sub_11438, &off_229FC);
                v12 += 4096;
              }
            }
          }
          off_22A00 = dlsym(v14, "_ZNK5Level16getRuntimePlayerE15EntityRuntimeID");
          v96 = (char *)dlsym(v14, "_ZTV11LocalPlayer");
          v97 = v96 == 0;
          if ( v96 )
            v96 += 8;
          dword_22A04 = (int)v96;
          if ( v97 )
          {
            v98 = 0;
          }
          else
          {
            sub_D93C(
              (int)v14,
              (int)"_ZTV11LocalPlayer",
              (int)"_ZN11LocalPlayerD2Ev",
              (int)sub_11564,
              (int)&off_22A08,
              64);
            v91 = sub_11590;
            sub_D93C(
              (int)v14,
              (int)"_ZTV11LocalPlayer",
              (int)"_ZN11LocalPlayerD0Ev",
              (int)sub_11590,
              (int)&off_22A0C,
              64);
            sub_9EB4(v14, "_ZN11LocalPlayerD2Ev", (int)sub_11564, &off_22A08);
            sub_9EB4(v14, "_ZN11LocalPlayerD0Ev", (int)sub_11590, &off_22A0C);
            off_22A10 = dlsym(v14, "_ZN6Entity8getLevelEv");
            off_22A14 = dlsym(v14, "_ZNK6Entity11isInvisibleEv");
            if ( off_22A10 )
              sub_9EB4(v14, "_ZNK5Level21getPrimaryLocalPlayerEv", (int)sub_11640, &off_22A18);
            off_22A1C = dlsym(v14, "_ZN14ClientInstance8getLevelEv");
            sub_9EB4(v14, "_ZN14ClientInstance11onLevelExitEv", (int)sub_116C8, &off_22A20);
            sub_9EB4(v14, "_ZN5LevelD2Ev", (int)sub_116E4, &off_22A24);
            sub_9EB4(v14, "_ZN16MultiPlayerLevelD2Ev", (int)sub_11700, &off_22A28);
            sub_9EB4(v14, "_ZNK14ClientInstance15getCameraEntityEv", (int)sub_1171C, &off_22A2C);
            v98 = dword_22A04;
            if ( dword_22A04 )
              v98 = 1;
          }
          v99 = off_22A00 == 0;
          if ( off_22A00 )
            v99 = v98 == 0;
          if ( !v99 )
          {
            v91 = (int (*)())(&stru_21C + 4);
            if ( sub_D93C(
                   (int)v14,
                   (int)"_ZTV26LegacyClientNetworkHandler",
                   (int)"_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK16MovePlayerPacket",
                   (int)sub_1176C,
                   (int)&off_22A30,
                   544) )
            {
              v12 |= 0x800u;
            }
          }
          v100 = 0;
          v101 = dlopen("liblog.so", 0);
          if ( v101 )
            v100 = dlsym(v101, "__android_log_print");
          off_22A34 = v100;
          v102 = (char *)dlsym(v14, "_ZTV26LegacyClientNetworkHandler");
          v103 = (int (*)())dlsym(v14, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK14TransferPacket");
          v104 = v102 == 0;
          if ( v102 )
          {
            v91 = v103;
            v104 = v103 == 0;
          }
          if ( !v104 )
          {
            v130 = 8;
            while ( *(int (**)())&v102[v130] != v91 )
            {
              v130 += 4;
              if ( v130 == 1536 )
                goto LABEL_261;
            }
            v143 = sysconf(39);
            if ( v143 >= 1 && !mprotect((void *)((unsigned int)&v102[v130] & -v143), v143, 3) )
            {
              off_22A38 = v91;
              __dmb(0xBu);
              *(_DWORD *)&v102[v130] = sub_11890;
            }
          }
LABEL_261:
          if ( off_22A34 )
          {
            v105 = (char *)dlsym(v14, "_ZTV26LegacyClientNetworkHandler");
            v106 = (int (*)())dlsym(v14, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK16PlayStatusPacket");
            v107 = v105 == 0;
            if ( v105 )
            {
              v91 = v106;
              v107 = v106 == 0;
            }
            if ( !v107 )
            {
              v134 = 8;
              while ( *(int (**)())&v105[v134] != v91 )
              {
                v134 += 4;
                if ( v134 == 1536 )
                  goto LABEL_266;
              }
              v210 = sysconf(39);
              if ( v210 >= 1 && !mprotect((void *)((unsigned int)&v105[v134] & -v210), v210, 3) )
              {
                off_22A3C = v91;
                __dmb(0xBu);
                *(_DWORD *)&v105[v134] = sub_11950;
              }
            }
          }
LABEL_266:
          v108 = (char *)dlsym(v14, "_ZTV20ClientNetworkHandler");
          v109 = (int (*)())dlsym(v14, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK14TransferPacket");
          v110 = v108 == 0;
          if ( v108 )
          {
            v91 = v109;
            v110 = v109 == 0;
          }
          if ( !v110 )
          {
            v131 = 8;
            while ( *(int (**)())&v108[v131] != v91 )
            {
              v131 += 4;
              if ( v131 == 1536 )
                goto LABEL_270;
            }
            v144 = sysconf(39);
            if ( v144 >= 1 && !mprotect((void *)((unsigned int)&v108[v131] & -v144), v144, 3) )
            {
              off_22A38 = v91;
              __dmb(0xBu);
              *(_DWORD *)&v108[v131] = sub_11890;
            }
          }
LABEL_270:
          if ( off_22A34 )
          {
            v111 = (char *)dlsym(v14, "_ZTV20ClientNetworkHandler");
            v112 = (int (*)())dlsym(v14, "_ZN20ClientNetworkHandler6handleERK17NetworkIdentifierRK16PlayStatusPacket");
            v113 = v111 == 0;
            if ( v111 )
            {
              v91 = v112;
              v113 = v112 == 0;
            }
            if ( !v113 )
            {
              v135 = 8;
              while ( *(int (**)())&v111[v135] != v91 )
              {
                v135 += 4;
                if ( v135 == 1536 )
                  goto LABEL_275;
              }
              v211 = sysconf(39);
              if ( v211 >= 1 && !mprotect((void *)((unsigned int)&v111[v135] & -v211), v211, 3) )
              {
                off_22A3C = v91;
                __dmb(0xBu);
                *(_DWORD *)&v111[v135] = sub_11950;
              }
            }
          }
LABEL_275:
          v114 = (char *)dlsym(v14, "_ZTV26LegacyClientNetworkHandler");
          v115 = (int (*)())dlsym(
                              v14,
                              "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK16DisconnectPacket");
          v116 = v114 == 0;
          if ( v114 )
          {
            v91 = v115;
            v116 = v115 == 0;
          }
          if ( !v116 )
          {
            v132 = 8;
            while ( *(int (**)())&v114[v132] != v91 )
            {
              v132 += 4;
              if ( v132 == 544 )
                goto LABEL_279;
            }
            v145 = sysconf(39);
            if ( v145 >= 1 && !mprotect((void *)((unsigned int)&v114[v132] & -v145), v145, 3) )
            {
              off_22A40 = v91;
              __dmb(0xBu);
              *(_DWORD *)&v114[v132] = sub_11A04;
            }
          }
LABEL_279:
          if ( off_22A34 )
          {
            v117 = off_22A40;
            if ( off_22A40 )
              v117 = &dword_0 + 1;
            ((void (*)(int, const char *, const char *, ...))off_22A34)(
              4,
              "ZhenyaNet",
              "network log: transfer %d, play status %d, disconnect %d",
              off_22A38 != 0,
              off_22A3C != 0,
              v117);
          }
          v269 = v12 | (2 * (v12 & 0x200));
          if ( (v12 & 4) != 0 )
          {
            sub_9EB4(v14, "_ZN19LevelRendererCamera12renderCloudsEf", (int)sub_11A50, &off_22A44);
            off_22A48 = dlsym(v14, "_ZN22EntityRenderDispatcher12getCameraPosEv");
            off_22A4C = dlsym(v14, "_ZNK6Entity6getPosEv");
            v118 = (char *)dlsym(v14, "_ZTV12RemotePlayer");
            if ( v118 )
              v118 += 8;
            dword_22A50 = (int)v118;
            v119 = (char *)dlsym(v14, "_ZTV6Player");
            if ( v119 )
              v119 += 8;
            dword_22A54 = (int)v119;
            v120 = off_22A48 == 0;
            if ( off_22A48 )
              v120 = off_22A4C == 0;
            if ( !v120 )
            {
              v121 = dword_22A04 == 0;
              if ( dword_22A04 )
                v121 = dword_22A50 == 0;
              if ( !v121 )
              {
                sub_9EB4(v14, "_ZN14EntityRenderer10renderTextER6EntityRKSsff", (int)sub_11BA8, &off_22A58);
                sub_9EB4(v14, "_ZNK4Font13getLineLengthERKSsfb", (int)sub_1202C, &off_22A5C);
                sub_9EB4(v14, "_ZN4Font10drawCachedERKSsffRK5ColorbbPN3mce11MaterialPtrEib", (int)sub_12088, &off_22A60);
                v4 = sub_9EB4(v14, "_ZN22EntityRenderDispatcher6renderER6EntityRK4Vec3ff", (int)sub_1217C, &off_22A64) == 0;
                v212 = v12 | (2 * (v12 & 0x200));
                if ( !v4 )
                  v212 = v269 + 0x80000;
                v269 = v212;
                if ( (v212 & 0x80000) != 0
                  && sub_9EB4(v14, "_ZN13HumanoidModel9setupAnimEffffff", (int)sub_1261C, &off_22A68) )
                {
                  sub_D93C(
                    (int)v14,
                    (int)"_ZTV13HumanoidModel",
                    (int)"_ZN13HumanoidModel9setupAnimEffffff",
                    (int)sub_1261C,
                    (int)&off_22A68,
                    128);
                }
              }
            }
            sub_9EB4(v14, "_ZN19LevelRendererCamera13renderShadowsEf", (int)sub_1266C, &off_22A6C);
            sub_9EB4(v14, "_ZN19LevelRendererCamera11renderStarsEff", (int)sub_126E4, &off_22A70);
            sub_9EB4(v14, "_ZN19HudVignetteRenderer15_renderVignetteER14ClientInstancefii", (int)sub_1275C, &off_22A74);
            sub_9EB4(v14, "_ZN5Level11addParticleE12ParticleTypeRK4Vec3S3_i", (int)sub_127DC, &off_22A78);
            sub_9EB4(v14, "_ZN5Level18addTerrainParticleERK4Vec3S2_iRK8BlockPos", (int)sub_128A0, &off_22A7C);
            off_22A80 = dlsym(v14, "_ZN14ParticleEngine5clearEv");
            off_22A84 = dlsym(v14, "_ZN19LevelRendererCamera19onViewRadiusChangedEb");
            sub_9EB4(v14, "_ZN14ParticleEngine8instanceE12ParticleTypeRK4Vec3S3_i", (int)sub_12924, &off_22A88);
            sub_9EB4(
              v14,
              "_ZN14ParticleEngine21createTrackingEmitterER6Entity12ParticleType",
              (int)sub_12A3C,
              &off_22A8C);
            sub_9EB4(
              v14,
              "_ZN14ParticleEngine17addCustomParticleESt10unique_ptrI14CustomParticleSt14default_deleteIS1_EE",
              (int)sub_12B44,
              &off_22A90);
            sub_9EB4(v14, "_ZN14ParticleEngineD1Ev", (int)sub_12BC8, &off_22A94);
            sub_9EB4(v14, "_ZN14ParticleEngine5crackERK9FullBlockRK8BlockPosa", (int)sub_12BF0, &off_22A98);
            sub_9EB4(v14, "_ZN14ParticleEngine6renderERK4Vec3S2_ff", (int)sub_12C74, &off_22A9C);
            sub_9EB4(v14, "_ZN14ParticleEngine13renderBlendedERK4Vec3S2_ff", (int)sub_12CA0, &off_22AA0);
            sub_9EB4(v14, "_ZNK7Options21getViewDistanceChunksEv", (int)sub_12CCC, &off_22AA4);
            sub_9EB4(v14, "_ZNK7Options16getFancyGraphicsEv", (int)sub_12D90, &off_22AA8);
            sub_9EB4(v14, "_ZNK7Options17getSmoothLightingEv", (int)sub_12E08, &off_22AAC);
            sub_9EB4(v14, "_ZNK7Options20getTransparentLeavesEv", (int)sub_12E80, &off_22AB0);
            sub_9EB4(v14, "_ZNK7Options13getFancySkiesEv", (int)sub_12EF8, &off_22AB4);
            sub_9EB4(
              v14,
              "_ZN19LevelRendererCamera15preRenderUpdateER18RenderGraphContextR36LevelRenderPreRenderUpdateParameters",
              (int)sub_12F70,
              &off_22AB8);
            sub_D93C(
              (int)v14,
              (int)"_ZTV19LevelRendererCamera",
              (int)"_ZN19LevelRendererCamera15preRenderUpdateER18RenderGraphContextR36LevelRenderPreRenderUpdateParameters",
              (int)sub_12F70,
              (int)&off_22AB8,
              512);
            sub_D93C(
              (int)v14,
              (int)"_ZTV19LevelRendererPlayer",
              (int)"_ZN19LevelRendererCamera15preRenderUpdateER18RenderGraphContextR36LevelRenderPreRenderUpdateParameters",
              (int)sub_12F70,
              (int)&off_22AB8,
              512);
            sub_9EB4(v14, "_ZN3mce12TextureGroup4tickEv", (int)sub_13058, &off_22ABC);
            sub_9EB4(v14, "_ZN19TickingTextureStage6renderER18RenderGraphContext", (int)sub_130D0, &off_22AC0);
            sub_D93C(
              (int)v14,
              (int)"_ZTV19TickingTextureStage",
              (int)"_ZN19TickingTextureStage6renderER18RenderGraphContext",
              (int)sub_130D0,
              (int)&off_22AC0,
              96);
          }
          v122 = dlsym(v14, "_ZTV19HudProgressRenderer");
          v123 = dlsym(v14, "_ZN19HudProgressRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea");
          v124 = v122 == 0;
          if ( v122 )
            v124 = v123 == 0;
          if ( !v124 )
          {
            if ( (void *)v122[2] == v123 )
            {
              v133 = v123;
              v208 = 2;
            }
            else if ( (void *)v122[3] == v123 )
            {
              v133 = v123;
              v208 = 3;
            }
            else if ( (void *)v122[4] == v123 )
            {
              v133 = v123;
              v208 = 4;
            }
            else if ( (void *)v122[5] == v123 )
            {
              v133 = v123;
              v208 = 5;
            }
            else if ( (void *)v122[6] == v123 )
            {
              v133 = v123;
              v208 = 6;
            }
            else if ( (void *)v122[7] == v123 )
            {
              v133 = v123;
              v208 = 7;
            }
            else if ( (void *)v122[8] == v123 )
            {
              v133 = v123;
              v208 = 8;
            }
            else if ( (void *)v122[9] == v123 )
            {
              v133 = v123;
              v208 = 9;
            }
            else if ( (void *)v122[10] == v123 )
            {
              v133 = v123;
              v208 = 10;
            }
            else if ( (void *)v122[11] == v123 )
            {
              v133 = v123;
              v208 = 11;
            }
            else
            {
              v133 = v123;
              if ( (void *)v122[12] == v123 )
              {
                v208 = 12;
              }
              else
              {
                if ( (void *)v122[13] != v123 )
                {
                  v14 = handle;
                  goto LABEL_300;
                }
                v208 = 13;
              }
              v14 = handle;
            }
            v252 = sysconf(39);
            if ( v252 >= 1 )
            {
              v253 = (unsigned int)&v122[v208];
              if ( !mprotect((void *)(-v252 & v253), v252, 3) )
              {
                off_22AC4 = v133;
                __dmb(0xBu);
                *(_DWORD *)v253 = sub_131A4;
                v269 |= 0x8000u;
              }
            }
          }
LABEL_300:
          v125 = (char *)dlsym(v14, "_ZTV15NormalDimension");
          v126 = dlsym(v14, "_ZNK9Dimension12getTimeOfDayEif");
          v127 = 0;
          v128 = v125 == 0;
          if ( v125 )
            v128 = v126 == 0;
          if ( !v128 )
          {
            v129 = 8;
            while ( *(void **)&v125[v129] != v126 )
            {
              v129 += 4;
              if ( v129 == 244 )
                goto LABEL_337;
            }
            v136 = v126;
            v137 = sysconf(39);
            if ( v137 < 1 || mprotect((void *)((unsigned int)&v125[v129] & -v137), v137, 3) )
            {
LABEL_337:
              v127 = 0;
              goto LABEL_338;
            }
            off_22AC8 = v136;
            v127 = 1;
            __dmb(0xBu);
            *(_DWORD *)&v125[v129] = sub_131D8;
          }
LABEL_338:
          v263 = v127;
          v138 = (char *)dlsym(v14, "_ZTV9Dimension");
          v139 = dlsym(v14, "_ZNK9Dimension12getTimeOfDayEif");
          v140 = v138 == 0;
          v141 = 0;
          if ( v138 )
            v140 = v139 == 0;
          if ( !v140 )
          {
            v142 = 8;
            while ( *(void **)&v138[v142] != v139 )
            {
              v142 += 4;
              if ( v142 == 244 )
                goto LABEL_356;
            }
            v146 = v139;
            v147 = sysconf(39);
            if ( v147 < 1 || mprotect((void *)((unsigned int)&v138[v142] & -v147), v147, 3) )
            {
LABEL_356:
              v141 = 0;
              goto LABEL_357;
            }
            off_22AC8 = v146;
            v141 = 1;
            __dmb(0xBu);
            *(_DWORD *)&v138[v142] = sub_131D8;
          }
LABEL_357:
          v148 = sub_9EB4(v14, "_ZNK9Dimension12getTimeOfDayEif", (int)sub_131D8, &off_22AC8);
          v149 = sub_9EB4(v14, "_ZNK7Weather12getRainLevelEf", (int)sub_13278, &off_22ACC);
          v150 = sub_9EB4(v14, "_ZNK7Weather17getLightningLevelEf", (int)sub_132B4, &off_22AD0);
          off_22AD4 = dlsym(v14, "_ZN13MinecraftGame10getGuiDataEv");
          v151 = dlsym(v14, "_ZNK7GuiData10isMuteChatEv");
          off_22AD8 = v151;
          v152 = v263 | v141;
          v153 = v269;
          if ( v152 | v148 | v149 | v150 )
            v153 = v269 | 0x2000;
          v270 = v153;
          v154 = off_22AD4 == 0;
          if ( off_22AD4 )
            v154 = v151 == 0;
          if ( !v154 && sub_9EB4(v14, "_ZN19HudScreenController19_pushNewChatMessageERKSs", (int)sub_132F0, &off_22ADC) )
          {
            off_22AE0 = dlsym(v14, "_ZNK7Options11getUsernameEv");
            v195 = dlsym(v14, "_ZNK10GuiMessage9getStringEv");
            v270 = v153 | 0x10000;
            off_22AE4 = v195;
            v196 = off_22AE0 == 0;
            if ( off_22AE0 )
              v196 = v195 == 0;
            if ( !v196 )
              sub_9EB4(v14, "_ZNK10GuiMessage14isForceVisibleEv", (int)sub_13384, &off_22AE8);
          }
          v4 = j_zhenya_install_sky(v14, v55, sub_9EB4) == 0;
          v155 = v270;
          if ( !v4 )
            v155 = v270 | 0x4000;
          v271 = v155;
          v156 = dlsym(v14, "_ZTV16HudHeartRenderer");
          v157 = dlsym(v14, "_ZN16HudHeartRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea");
          v158 = v156 == 0;
          if ( v156 )
            v158 = v157 == 0;
          if ( !v158 )
          {
            if ( (void *)v156[2] == v157 )
            {
              v148 = (int)v157;
              v209 = 2;
            }
            else if ( (void *)v156[3] == v157 )
            {
              v148 = (int)v157;
              v209 = 3;
            }
            else if ( (void *)v156[4] == v157 )
            {
              v148 = (int)v157;
              v209 = 4;
            }
            else if ( (void *)v156[5] == v157 )
            {
              v148 = (int)v157;
              v209 = 5;
            }
            else if ( (void *)v156[6] == v157 )
            {
              v148 = (int)v157;
              v209 = 6;
            }
            else if ( (void *)v156[7] == v157 )
            {
              v148 = (int)v157;
              v209 = 7;
            }
            else if ( (void *)v156[8] == v157 )
            {
              v148 = (int)v157;
              v209 = 8;
            }
            else if ( (void *)v156[9] == v157 )
            {
              v148 = (int)v157;
              v209 = 9;
            }
            else if ( (void *)v156[10] == v157 )
            {
              v148 = (int)v157;
              v209 = 10;
            }
            else if ( (void *)v156[11] == v157 )
            {
              v148 = (int)v157;
              v209 = 11;
            }
            else
            {
              v148 = (int)v157;
              if ( (void *)v156[12] == v157 )
              {
                v209 = 12;
              }
              else if ( (void *)v156[13] == v157 )
              {
                v209 = 13;
              }
              else if ( (void *)v156[14] == v157 )
              {
                v209 = 14;
              }
              else
              {
                if ( (void *)v156[15] != v157 )
                {
                  v14 = handle;
                  goto LABEL_369;
                }
                v209 = 15;
              }
              v14 = handle;
            }
            v256 = sysconf(39);
            if ( v256 >= 1 )
            {
              v257 = (unsigned int)&v156[v209];
              if ( !mprotect((void *)(-v256 & v257), v256, 3) )
              {
                dword_22AEC = v148;
                __dmb(0xBu);
                *(_DWORD *)v257 = sub_133BC;
                if ( sub_D93C(
                       (int)v14,
                       (int)"_ZTV17HudHungerRenderer",
                       (int)"_ZN17HudHungerRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea",
                       (int)sub_133E8,
                       (int)&dword_22AF0,
                       64) )
                {
                  sub_D93C(
                    (int)v14,
                    (int)"_ZTV16HudArmorRenderer",
                    (int)"_ZN16HudArmorRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea",
                    (int)sub_13414,
                    (int)&dword_22AF4,
                    64);
                  off_22868 = (int (*)(void))dlsym(v14, "_ZN9UIControl16_setPositionDiryEv");
                  off_22AF8 = dlsym(v14, "_ZNK14ClientInstance16getLevelRendererEv");
                  off_22AFC = dlsym(v14, "_ZN13LevelRenderer16onOptionsChangedEv");
                  off_22B00 = dlsym(v14, "_ZN11UIComponent8getOwnerEv");
                  off_22B04 = dlsym(v14, "_ZNK9UIControl11getPositionEv");
                  off_22B08 = dlsym(v14, "_ZN24MinecraftUIRenderContext22removePersistentMeshesEv");
                  if ( off_22B00
                    && off_22B04
                    && sub_9EB4(v14, "_ZN15SpriteComponent6renderER15UIRenderContext", (int)sub_13440, &off_22B0C)
                    && sub_D93C(
                         (int)v14,
                         (int)"_ZTV13TextComponent",
                         (int)"_ZN13TextComponent6renderER15UIRenderContext",
                         (int)sub_135B8,
                         (int)&off_22B10,
                         1024)
                    && sub_9EB4(
                         v14,
                         "_ZN21CustomRenderComponent6renderER15UIRenderContextiR13RectangleArea",
                         (int)sub_13600,
                         &off_22B14)
                    && sub_D93C(
                         (int)v14,
                         (int)"_ZTV24MinecraftUIRenderContext",
                         (int)"_ZN24MinecraftUIRenderContext9drawImageERKN3mce10TexturePtrEN3glm6detail5tvec2IfEES7_S7_S7_",
                         (int)sub_136B8,
                         (int)&off_22B18,
                         512)
                    && sub_D93C(
                         (int)v14,
                         (int)"_ZTV24MinecraftUIRenderContext",
                         (int)"_ZN24MinecraftUIRenderContext13drawNinesliceERKN3mce10TexturePtrER13NinesliceInfo",
                         (int)sub_13874,
                         (int)&off_22B1C,
                         512) )
                  {
                    sub_9EB4(v14, "_ZN17TouchPointResults10addPointerEi10TouchStateffbb", (int)sub_13E04, &off_22B20);
                    v258 = sub_9EB4(
                             v14,
                             "_ZN17ScreenRenderBatch17_addToRenderBatchEiP15SpriteComponentRK18BatchClippingStateRK16BatchVisualState",
                             (int)sub_140D8,
                             &off_22B24);
                    sub_9EB4(
                      v14,
                      "_ZN21CustomRenderComponent12renderCustomER14ClientInstanceiR13RectangleArea",
                      (int)sub_14390,
                      &off_22B28);
                    sub_D93C(
                      (int)v14,
                      (int)"_ZTV21InventoryItemRenderer",
                      (int)"_ZN21InventoryItemRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea",
                      (int)sub_1443C,
                      (int)&off_22B2C,
                      96);
                    sub_D93C(
                      (int)v14,
                      (int)"_ZTV24MinecraftUIRenderContext",
                      (int)"_ZN24MinecraftUIRenderContext8drawTextERK13RectangleAreaRKSsRK5ColorfbbiN2ui13TextAlignmentEfR4Font",
                      (int)sub_14598,
                      (int)&off_22B30,
                      512);
                    v259 = 272629760;
                    if ( !v258 )
                      v259 = 0x400000;
                    v271 += v259;
                    if ( sub_9EB4(v14, "_ZN20ComponentRenderBatch5beginER15UIRenderContext", (int)sub_146A0, &off_22B34) )
                    {
                      v14 = handle;
                      sub_9EB4(handle, "_ZN20ComponentRenderBatch3endER15UIRenderContext", (int)sub_149D8, &off_22B38);
                    }
                    else
                    {
                      v14 = handle;
                    }
                  }
                  v271 |= 0x200000u;
                }
              }
            }
          }
LABEL_369:
          off_22B3C = dlsym(v14, "_ZN16MobFlameParticle9getEntityEv");
          if ( off_22B3C
            && sub_D93C(
                 (int)v14,
                 (int)"_ZTV16MobFlameParticle",
                 (int)"_ZN16MobFlameParticle6renderER11Tessellatorf",
                 (int)sub_14A74,
                 (int)&off_22B40,
                 128)
            && sub_9EB4(v14, "_ZN11Tessellator8vertexUVEfffff", (int)sub_14B50, &off_22B44) )
          {
            v4 = sub_9EB4(
                   v14,
                   "_ZN16BlockTessellator21tessellateFireInWorldERK5Block8BlockPos",
                   (int)sub_14D18,
                   &off_22B48) == 0;
            v159 = v271;
            if ( !v4 )
              v159 = v271 | 0x100000;
            v271 = v159;
          }
          off_22B4C = dlsym(v14, "_ZNK6Entity8isOnFireEv");
          if ( (v271 & 0x100000) != 0 )
            sub_9EB4(
              v14,
              "_ZN24FullScreenEffectRenderer6renderER13LevelRendererRK11LocalPlayerf",
              (int)sub_15014,
              &off_22B50);
          v4 = sub_9EB4(v14, "_ZNK7Options8getGammaEv", (int)sub_150B0, &off_22B54) == 0;
          v160 = v271;
          if ( !v4 )
            v160 = v271 | 0x800000;
          v268 = v160;
          if ( sub_9EB4(v14, "_ZNK6Entity12getHurtColorEv", (int)sub_150E0, &off_22B58) )
          {
            off_22B5C = dlsym(v14, "_ZNK6Entity11hasCategoryE14EntityCategory");
            if ( off_22B5C )
            {
              sub_15190(
                (int)v14,
                v55,
                "_ZNK19EntityShaderManager16_getOverlayColorER6Entityf",
                (int)sub_15330,
                (int)&off_22B60);
              sub_9EB4(v14, "_ZNK19EntityShaderManager16_getOverlayColorER6Entityf", (int)sub_15330, &off_22B60);
            }
            v268 |= 0x1000000u;
          }
          off_22B64 = dlsym(v14, "_ZN5Mouse4feedEccssss");
          off_22B68 = dlsym(v14, "_ZN15InputEventQueue16enqueueDirectionE11DirectionIdff11FocusImpacti");
          if ( off_22B64 )
          {
            v4 = sub_D93C(
                   (int)v14,
                   (int)"_ZTV11MouseMapper",
                   (int)"_ZN11MouseMapper4tickER15InputEventQueue",
                   (int)sub_15448,
                   (int)&off_22B6C,
                   64) == 0;
            v161 = v268;
            if ( !v4 )
              v161 = v268 | 0x2000000;
            v268 = v161;
          }
          sub_9EB4(v14, "_ZN15InputEventQueue28enqueueButtonPressAndReleaseEs11FocusImpact", (int)sub_15690, &off_22B70);
          sub_9EB4(v14, "_ZN15InputEventQueue13enqueueButtonEs11ButtonStateb11FocusImpacti", (int)sub_15778, &off_22B74);
          v162 = dlsym(v14, "_ZN15EntityClassTree12isInstanceOfERK6Entity10EntityType");
          off_22B78 = v162;
          if ( (v268 & 0x40) != 0 && off_22B70 )
          {
            v163 = off_22B74 == 0;
            if ( off_22B74 )
              v163 = v162 == 0;
            if ( !v163
              && sub_15190((int)v14, v55, "_ZN8GameMode6attackER6PlayerR6Entity", (int)sub_15884, (int)&off_22B7C)
              && sub_D93C(
                   (int)v14,
                   (int)"_ZTV11LocalPlayer",
                   (int)"_ZN11LocalPlayer17handleEntityEventE11EntityEventi",
                   (int)sub_15984,
                   (int)&off_22B80,
                   424) )
            {
              v4 = sub_15190(
                     (int)v14,
                     v55,
                     "_ZN23TouchGlyphButtonControl4tickER15InputEventQueueR17TouchPointResultsi",
                     (int)sub_15A18,
                     (int)&off_22B84) == 0;
              v205 = v268;
              if ( !v4 )
                v205 = v268 + 0x20000000;
              v268 = v205;
            }
          }
          off_22B88 = dlsym(v14, "_ZNK21MinecraftInputHandler24useFreeformPickDirectionEv");
          sub_9EB4(
            v14,
            "_ZN20ClientInputCallbacks17handleBuildActionER14ClientInstanceR20BuildActionIntention",
            (int)sub_15B0C,
            &off_22B8C);
          sub_9EB4(v14, "_ZNK14ClientInstance14useTouchscreenEv", (int)sub_15B60, &off_22B90);
          off_22B94 = dlsym(v14, "_ZNK12ItemInstance7getIconEib");
          sub_9EB4(
            v14,
            "_ZN18ItemInHandRenderer21tessellateTextureItemER18TextureTessellatorP3MobRK12ItemInstanceiRtS7_",
            (int)sub_15B88,
            &off_22B98);
          v164 = dlsym(v14, "_ZTV18ClientSkinInfoData");
          v165 = dlsym(v14, "_ZN18ClientSkinInfoData10updateSkinERKSsRKSt6vectorIhSaIhEE");
          v166 = v164 == 0;
          if ( v164 )
          {
            v148 = (int)v165;
            v166 = v165 == 0;
          }
          if ( !v166 )
          {
            if ( v164[2] == v148 )
            {
              v197 = 2;
            }
            else if ( v164[3] == v148 )
            {
              v197 = 3;
            }
            else if ( v164[4] == v148 )
            {
              v197 = 4;
            }
            else if ( v164[5] == v148 )
            {
              v197 = 5;
            }
            else if ( v164[6] == v148 )
            {
              v197 = 6;
            }
            else if ( v164[7] == v148 )
            {
              v197 = 7;
            }
            else if ( v164[8] == v148 )
            {
              v197 = 8;
            }
            else if ( v164[9] == v148 )
            {
              v197 = 9;
            }
            else if ( v164[10] == v148 )
            {
              v197 = 10;
            }
            else
            {
              if ( v164[11] != v148 )
                goto LABEL_397;
              v197 = 11;
            }
            v248 = sysconf(39);
            if ( v248 >= 1 )
            {
              v249 = (unsigned int)&v164[v197];
              if ( !mprotect((void *)(-v248 & v249), v248, 3) )
              {
                off_22B9C = (_UNKNOWN *)v148;
                __dmb(0xBu);
                *(_DWORD *)v249 = sub_15D28;
              }
            }
          }
LABEL_397:
          sub_9EB4(v14, "_ZN18ClientSkinInfoData10updateSkinERKSsRKSt6vectorIhSaIhEE", (int)sub_15D28, &off_22B9C);
          v167 = v266 + 25219588 == 0;
          dword_22BA0 = (int)(v266 + 25219588);
          if ( v266 != (char *)-25219588 )
            v167 = off_22970 == 0;
          if ( !v167 )
          {
            sub_9EB4(v14, "_ZN19ResourcePackManager4loadERK16ResourceLocationRSs", (int)sub_15E88, &off_22BA4);
            sub_9EB4(
              v14,
              "_ZN19ResourcePackManager4loadERK16ResourceLocationRSsRKSt6vectorISsSaISsEE",
              (int)sub_15EC8,
              &off_22BA8);
            sub_9EB4(v14, "_ZNK12ResourcePack11getResourceERKSsRSs", (int)sub_15F0C, &off_22BAC);
          }
          sub_9EB4(v14, "_ZNK12ResourcePack11hasResourceERKSs", (int)sub_15F5C, &off_22BB0);
          sub_9EB4(v14, "_ZNK17ResourcePackStack17loadAllVersionsOfERK16ResourceLocation", (int)sub_15FE8, &off_22BB4);
          v168 = (_UNKNOWN **)dlsym(v14, "_ZTV17ResourcePackStack");
          v169 = dlsym(v14, "_ZNK17ResourcePackStack17loadAllVersionsOfERK16ResourceLocation");
          v170 = v168 == 0;
          if ( v168 )
          {
            v148 = (int)v169;
            v170 = v169 == 0;
          }
          if ( v170 )
          {
LABEL_405:
            if ( sub_9EB4(v14, "_ZN19LevelRendererPlayer8setupFogER18RenderGraphContextf", (int)sub_16108, &off_22BB8) )
            {
              sub_D93C(
                (int)v14,
                (int)"_ZTV19LevelRendererPlayer",
                (int)"_ZN19LevelRendererPlayer8setupFogER18RenderGraphContextf",
                (int)sub_16108,
                (int)&off_22BB8,
                256);
              v168 = &off_22BBC;
              sub_9EB4(v14, "_ZNK19LevelRendererPlayer11getForceFogERK6Entity", (int)sub_164EC, &off_22BBC);
              sub_D93C(
                (int)v14,
                (int)"_ZTV19LevelRendererPlayer",
                (int)"_ZNK19LevelRendererPlayer11getForceFogERK6Entity",
                (int)sub_164EC,
                (int)&off_22BBC,
                256);
              sub_9EB4(v14, "_ZN9Dimension11getSkyColorER11BlockSourceRK8BlockPosf", (int)sub_1653C, &off_22BC0);
              sub_9EB4(v14, "_ZN9Dimension13getCloudColorEf", (int)sub_16688, &off_22BC4);
              if ( !off_22A44 )
                sub_9EB4(v14, "_ZN19LevelRendererCamera12renderCloudsEf", (int)sub_11A50, &off_22A44);
              v268 |= 0x8000000u;
            }
            dword_22BC8 = (int)(v266 - 13626012);
            dword_22BCC = (int)dlsym(v14, "_ZN3mce10ShaderBase19builtinAttributeMapE");
            sub_9EB4(v14, "_ZN3mce9ShaderOGL21reflectShaderUniformsEv", (int)sub_167D0, &off_22BD0);
            sub_9EB4(v14, "_ZN3mce9ShaderOGL24refelectShaderAttributesEv", (int)sub_167F4, &off_22BD4);
            sub_9EB4(v14, "_ZNK3mce16RenderDeviceBase16getAttributeListEj", (int)sub_16818, &off_22BD8);
            if ( dword_22BCC )
              sub_9EB4(v14, "_ZN3mce10ShaderBase19getAttributeForNameERKSsj", (int)sub_16864, &dword_22BDC);
            sub_9EB4(v14, "_ZN29CraftingContainerManagerModel19closeCraftingScreenEv", (int)sub_16ACC, &off_22BE0);
            sub_9EB4(v14, "_ZN34CraftingContainerManagerController19closeCraftingScreenEv", (int)sub_16B10, &off_22BE4);
            sub_9EB4(v14, "_ZN20MinecraftScreenModel22deleteContainerManagerEv", (int)sub_16B40, &off_22BE8);
            sub_9EB4(v14, "_ZN14GameController13_setConnectedEb", (int)sub_16BB8, &off_22BEC);
            sub_9EB4(
              v14,
              "_ZN23BlockTextureTessellator10generateUVERK16ResourceLocationRKN3mce11ImageBufferE",
              (int)sub_16BE8,
              &off_22BF0);
            sub_9EB4(v14, "_ZN19RakNetServerLocator8activateEv", (int)sub_16CD4, &off_22BF4);
            v171 = dlsym(v14, "_ZTV19RakNetServerLocator");
            v172 = (_UNKNOWN **)dlsym(v14, "_ZN19RakNetServerLocator11findServersEii");
            v173 = v171 == 0;
            if ( v171 )
            {
              v168 = v172;
              v173 = v172 == 0;
            }
            if ( !v173 )
            {
              if ( (_UNKNOWN **)v171[2] == v168 )
              {
                v199 = 2;
              }
              else if ( (_UNKNOWN **)v171[3] == v168 )
              {
                v199 = 3;
              }
              else if ( (_UNKNOWN **)v171[4] == v168 )
              {
                v199 = 4;
              }
              else if ( (_UNKNOWN **)v171[5] == v168 )
              {
                v199 = 5;
              }
              else if ( (_UNKNOWN **)v171[6] == v168 )
              {
                v199 = 6;
              }
              else if ( (_UNKNOWN **)v171[7] == v168 )
              {
                v199 = 7;
              }
              else if ( (_UNKNOWN **)v171[8] == v168 )
              {
                v199 = 8;
              }
              else if ( (_UNKNOWN **)v171[9] == v168 )
              {
                v199 = 9;
              }
              else if ( (_UNKNOWN **)v171[10] == v168 )
              {
                v199 = 10;
              }
              else if ( (_UNKNOWN **)v171[11] == v168 )
              {
                v199 = 11;
              }
              else
              {
                if ( (_UNKNOWN **)v171[12] != v168 )
                  goto LABEL_415;
                v199 = 12;
              }
              v250 = sysconf(39);
              if ( v250 >= 1 )
              {
                v251 = (unsigned int)&v171[v199];
                if ( !mprotect((void *)(-v250 & v251), v250, 3) )
                {
                  off_22BF8 = v168;
                  __dmb(0xBu);
                  *(_DWORD *)v251 = sub_16D3C;
                }
              }
            }
LABEL_415:
            sub_9EB4(v14, "_ZN19RakNetServerLocator11findServersEii", (int)sub_16D3C, &off_22BF8);
            sub_9EB4(
              v14,
              "_ZNK3mce15SamplerStateOGL16bindSamplerStateERNS_13RenderContextEb",
              (int)sub_16E10,
              &off_22BFC);
            v174 = dlsym(v14, "_ZTVN6Social6Events13HttpTelemetryE");
            v175 = (_UNKNOWN **)dlsym(v14, "_ZN6Social6Events13HttpTelemetry11recordEventENS0_5EventEb");
            v176 = v174 == 0;
            if ( v174 )
            {
              v168 = v175;
              v176 = v175 == 0;
            }
            if ( !v176 )
            {
              if ( (_UNKNOWN **)v174[2] == v168 )
              {
                v200 = 2;
              }
              else if ( (_UNKNOWN **)v174[3] == v168 )
              {
                v200 = 3;
              }
              else if ( (_UNKNOWN **)v174[4] == v168 )
              {
                v200 = 4;
              }
              else if ( (_UNKNOWN **)v174[5] == v168 )
              {
                v200 = 5;
              }
              else if ( (_UNKNOWN **)v174[6] == v168 )
              {
                v200 = 6;
              }
              else
              {
                if ( (_UNKNOWN **)v174[7] != v168 )
                  goto LABEL_419;
                v200 = 7;
              }
              v242 = sysconf(39);
              if ( v242 >= 1 )
              {
                v243 = (unsigned int)&v174[v200];
                if ( !mprotect((void *)(-v242 & v243), v242, 3) )
                {
                  dword_22C00 = (int)v168;
                  __dmb(0xBu);
                  *(_DWORD *)v243 = sub_16E48;
                }
              }
            }
LABEL_419:
            sub_9EB4(v14, "_ZN6Social6Events13HttpTelemetry11recordEventENS0_5EventEb", (int)sub_16E48, &dword_22C00);
            v177 = dlsym(v14, "_ZTVN6Social6Events13HttpTelemetryE");
            v178 = dlsym(v14, "_ZN6Social6Events13HttpTelemetry9sendEventERKNS0_5EventE");
            v179 = v177 == 0;
            if ( v177 )
            {
              v174 = v178;
              v179 = v178 == 0;
            }
            if ( !v179 )
            {
              if ( (_DWORD *)v177[2] == v174 )
              {
                v201 = 2;
              }
              else if ( (_DWORD *)v177[3] == v174 )
              {
                v201 = 3;
              }
              else if ( (_DWORD *)v177[4] == v174 )
              {
                v201 = 4;
              }
              else if ( (_DWORD *)v177[5] == v174 )
              {
                v201 = 5;
              }
              else if ( (_DWORD *)v177[6] == v174 )
              {
                v201 = 6;
              }
              else
              {
                if ( (_DWORD *)v177[7] != v174 )
                  goto LABEL_423;
                v201 = 7;
              }
              v244 = sysconf(39);
              if ( v244 >= 1 )
              {
                v245 = (unsigned int)&v177[v201];
                if ( !mprotect((void *)(-v244 & v245), v244, 3) )
                {
                  dword_22C00 = (int)v174;
                  __dmb(0xBu);
                  *(_DWORD *)v245 = sub_16E4E;
                }
              }
            }
LABEL_423:
            v180 = &dword_22C00;
            sub_9EB4(v14, "_ZN6Social6Events13HttpTelemetry9sendEventERKNS0_5EventE", (int)sub_16E4E, &dword_22C00);
            sub_9EB4(v14, "_ZN6Social6Events13HttpTelemetry9sendEventERKSs", (int)sub_16E4E, &dword_22C00);
            v181 = (char *)dlsym(v14, "_ZTVN6Social6Events17XboxLiveTelemetryE");
            v182 = (int *)dlsym(v14, "_ZN6Social6Events17XboxLiveTelemetry9sendEventERKNS0_5EventE");
            v183 = v181 == 0;
            if ( v181 )
            {
              v180 = v182;
              v183 = v182 == 0;
            }
            if ( v183 )
              goto LABEL_427;
            if ( *((int **)v181 + 2) == v180 )
            {
              v202 = 2;
            }
            else if ( *((int **)v181 + 3) == v180 )
            {
              v202 = 3;
            }
            else if ( *((int **)v181 + 4) == v180 )
            {
              v202 = 4;
            }
            else if ( *((int **)v181 + 5) == v180 )
            {
              v202 = 5;
            }
            else if ( *((int **)v181 + 6) == v180 )
            {
              v202 = 6;
            }
            else
            {
              if ( *((int **)v181 + 7) != v180 )
              {
LABEL_427:
                sub_9EB4(
                  v14,
                  "_ZN6Social6Events17XboxLiveTelemetry9sendEventERKNS0_5EventE",
                  (int)sub_16E4E,
                  &dword_22C00);
                sub_9EB4(v14, "_ZN6Social6Events12EventManager10sendEventsEb", (int)sub_16E54, &dword_22C00);
                sub_9EB4(
                  v14,
                  "_ZNK3mce29ConstantBufferMetaDataManager19findUniformMetaDataERKSs",
                  (int)sub_16E5C,
                  &off_22C04);
                sub_9EB4(
                  v14,
                  "_ZN3mce27GlobalConstantBufferManager27findConstantBufferContainerERKSs",
                  (int)sub_16EA4,
                  &off_22C08);
                sub_9EB4(
                  v14,
                  "_ZN3mce23ConstantBufferContainer32registerReflectedShaderParameterERKNS_15UniformMetaDataE",
                  (int)sub_16F2C,
                  &off_22C0C);
                sub_9EB4(v14, "_ZNK3mce16ShaderUniformOGL4bindEb", (int)sub_16F58, &off_22C10);
                sub_9EB4(v14, "_ZNK3mce16TextureContainer21getTextureDescriptionEv", (int)sub_16F78, &off_22C14);
                sub_9EB4(
                  v14,
                  "_ZNSt10_HashtableIiSt4pairIKiN20GameControllerMapper19DirectionAttributesEESaIS4_ENSt8__detail10_Selec"
                  "t1stESt8equal_toIiESt4hashIiENS6_18_Mod_range_hashingENS6_20_Default_ranged_hashENS6_20_Prime_rehash_p"
                  "olicyENS6_17_Hashtable_traitsILb0ELb0ELb0EEEE13_M_rehash_auxEjSt17integral_constantIbLb0EE",
                  (int)sub_16FD4,
                  &off_22C18);
                sub_9EB4(v14, "_ZN12InputHandler22clearInputDeviceQueuesEv", (int)sub_170AC, &off_22C1C);
                if ( !off_22AF8 )
                  off_22AF8 = dlsym(v14, "_ZNK14ClientInstance16getLevelRendererEv");
                v184 = (char *)dlsym(v14, "_ZTV26LegacyClientNetworkHandler");
                v185 = (char *)dlsym(
                                 v14,
                                 "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK13AnimatePacket");
                v186 = v184 == 0;
                if ( v184 )
                {
                  v181 = v185;
                  v186 = v185 == 0;
                }
                if ( !v186 )
                {
                  v203 = 8;
                  while ( *(char **)&v184[v203] != v181 )
                  {
                    v203 += 4;
                    if ( v203 == 544 )
                      goto LABEL_433;
                  }
                  v206 = sysconf(39);
                  if ( v206 >= 1 && !mprotect((void *)((unsigned int)&v184[v203] & -v206), v206, 3) )
                  {
                    off_22C20 = v181;
                    __dmb(0xBu);
                    *(_DWORD *)&v184[v203] = sub_17180;
                  }
                }
LABEL_433:
                sub_9EB4(
                  v14,
                  "_ZN26LegacyClientNetworkHandler6handleERK17NetworkIdentifierRK13AnimatePacket",
                  (int)sub_17180,
                  &off_22C20);
                v187 = (char *)dlsym(v14, "_ZTVN6RakNet7RakPeerE");
                v188 = (char *)dlsym(v14, "_ZN6RakNet7RakPeer14RunUpdateCycleERNS_9BitStreamE");
                v189 = v187 == 0;
                if ( v187 )
                {
                  v181 = v188;
                  v189 = v188 == 0;
                }
                if ( !v189 )
                {
                  v204 = 8;
                  while ( *(char **)&v187[v204] != v181 )
                  {
                    v204 += 4;
                    if ( v204 == 416 )
                      goto LABEL_437;
                  }
                  v207 = sysconf(39);
                  if ( v207 >= 1 && !mprotect((void *)((unsigned int)&v187[v204] & -v207), v207, 3) )
                  {
                    off_22C24 = v181;
                    __dmb(0xBu);
                    *(_DWORD *)&v187[v204] = sub_171E0;
                  }
                }
LABEL_437:
                sub_9EB4(v14, "_ZN6RakNet7RakPeer14RunUpdateCycleERNS_9BitStreamE", (int)sub_171E0, &off_22C24);
                sub_9EB4(v14, "_ZN6RakNet13SystemAddressaSERKS0_", (int)&loc_17364 + 1, &off_22C28);
                sub_9EB4(
                  v14,
                  "_ZN14LayoutVariable11_invalidateESt8functionIFvRK11VariableRefEEb",
                  (int)sub_1744C,
                  &off_22C2C);
                off_22C30 = dlsym(v14, "_ZN25MinecraftScreenController10_getNameIdERKSs");
                off_22C34 = dlsym(v14, "_ZN11AppPlatform9singletonEv");
                off_22C38 = dlsym(v14, "_ZNK19AppPlatform_android12setClipboardERKSs");
                v190 = dlsym(
                         v14,
                         "_ZN16ScreenController26registerButtonClickHandlerEsSt8functionIFN2ui11ViewRequestEP13UIPropertyBagEE");
                v191 = off_22C30 == 0;
                off_22C3C = v190;
                if ( off_22C30 )
                  v191 = off_22C34 == 0;
                if ( !v191 )
                {
                  v192 = off_22C38 == 0;
                  if ( off_22C38 )
                    v192 = v190 == 0;
                  if ( !v192 )
                    sub_9EB4(v14, "_ZN20ChatScreenController22_registerEventHandlersEv", (int)sub_17748, &off_22C40);
                }
                off_22C44 = dlsym(v14, "_ZN4FMOD6System17getSoftwareFormatEPiP16FMOD_SPEAKERMODES1_");
                off_22C48 = dlsym(v14, "_ZN4FMOD6System21getMasterChannelGroupEPPNS_12ChannelGroupE");
                off_22C4C = dlsym(v14, "_ZN4FMOD6System9createDSPEPK20FMOD_DSP_DESCRIPTIONPPNS_3DSPE");
                off_22C50 = dlsym(v14, "_ZN4FMOD14ChannelControl6addDSPEiPNS_3DSPE");
                off_22C54 = dlsym(v14, "_ZN4FMOD14ChannelControl9removeDSPEPNS_3DSPE");
                off_22C58 = dlsym(v14, "_ZN4FMOD3DSP7releaseEv");
                off_22C5C = dlsym(v14, "_ZN4FMOD3DSP9setActiveEb");
                if ( off_22C4C )
                {
                  v193 = off_22C48 == 0;
                  if ( off_22C48 )
                    v193 = off_22C50 == 0;
                  if ( !v193 )
                  {
                    v194 = off_22C54 == 0;
                    if ( off_22C54 )
                      v194 = off_22C58 == 0;
                    if ( !v194 )
                    {
                      sub_9EB4(v14, "_ZN4FMOD6System6updateEv", (int)sub_177B0, &off_22C60);
                      sub_9EB4(v14, "_ZN4FMOD6System5closeEv", (int)sub_17A4C, &off_22C64);
                      sub_9EB4(v14, "_ZN4FMOD6System7releaseEv", (int)sub_17AEC, &off_22C68);
                    }
                  }
                }
                off_22C6C = dlsym(v14, "_ZN14ClientInstance10getOptionsEv");
                off_22C70 = dlsym(v14, "_ZNK14ClientInstance8getInputEv");
                off_22C74 = dlsym(v14, "_ZN21MinecraftInputHandler15getNameRegistryEv");
                off_22C78 = dlsym(v14, "_ZN12NameRegistry9getNameIdERKSs");
                goto LABEL_453;
              }
              v202 = 7;
            }
            v246 = sysconf(39);
            if ( v246 >= 1 )
            {
              v247 = (unsigned int)&v181[4 * v202];
              if ( !mprotect((void *)(-v246 & v247), v246, 3) )
              {
                dword_22C00 = (int)v180;
                __dmb(0xBu);
                *(_DWORD *)v247 = sub_16E4E;
              }
            }
            goto LABEL_427;
          }
          if ( v168[2] == (_UNKNOWN *)v148 )
          {
            v198 = 2;
          }
          else if ( v168[3] == (_UNKNOWN *)v148 )
          {
            v198 = 3;
          }
          else if ( v168[4] == (_UNKNOWN *)v148 )
          {
            v198 = 4;
          }
          else if ( v168[5] == (_UNKNOWN *)v148 )
          {
            v198 = 5;
          }
          else if ( v168[6] == (_UNKNOWN *)v148 )
          {
            v198 = 6;
          }
          else if ( v168[7] == (_UNKNOWN *)v148 )
          {
            v198 = 7;
          }
          else if ( v168[8] == (_UNKNOWN *)v148 )
          {
            v198 = 8;
          }
          else if ( v168[9] == (_UNKNOWN *)v148 )
          {
            v198 = 9;
          }
          else if ( v168[10] == (_UNKNOWN *)v148 )
          {
            v198 = 10;
          }
          else if ( v168[11] == (_UNKNOWN *)v148 )
          {
            v198 = 11;
          }
          else
          {
            if ( v168[12] == (_UNKNOWN *)v148 )
            {
              v198 = 12;
            }
            else if ( v168[13] == (_UNKNOWN *)v148 )
            {
              v198 = 13;
            }
            else
            {
              if ( v168[14] != (_UNKNOWN *)v148 )
              {
                v14 = handle;
                if ( v168[15] != (_UNKNOWN *)v148 )
                  goto LABEL_405;
                v198 = 15;
                goto LABEL_771;
              }
              v198 = 14;
            }
            v14 = handle;
          }
LABEL_771:
          v254 = sysconf(39);
          if ( v254 >= 1 )
          {
            v255 = (unsigned int)&v168[v198];
            if ( !mprotect((void *)(-v254 & v255), v254, 3) )
            {
              off_22BB4 = (_UNKNOWN *)v148;
              __dmb(0xBu);
              *(_DWORD *)v255 = sub_15FE8;
            }
          }
          goto LABEL_405;
        }
        off_2293C = v80;
        __dmb(0xBu);
        *(_DWORD *)v214 = sub_FAD0;
        v215 = (unsigned int)dlsym(v14, "_ZTV27MinecraftInputRenderContext");
        v216 = dlsym(v14, "_ZN27MinecraftInputRenderContext8setColorERK5Color");
        v217 = v215 == 0;
        if ( v215 )
        {
          v80 = v216;
          v217 = v216 == 0;
        }
        if ( v217 )
        {
LABEL_586:
          v218 = (char *)dlsym(v14, "_ZTV19AppPlatform_android");
          v219 = dlsym(v14, "_ZN19AppPlatform_android14getScreenWidthEv");
          v220 = v218 == 0;
          if ( v218 )
          {
            v215 = (unsigned int)v219;
            v220 = v219 == 0;
          }
          if ( !v220 )
          {
            v234 = 8;
            while ( *(_DWORD *)&v218[v234] != v215 )
            {
              v234 += 4;
              if ( v234 == 1536 )
                goto LABEL_590;
            }
            v238 = sysconf(39);
            if ( v238 >= 1 && !mprotect((void *)((unsigned int)&v218[v234] & -v238), v238, 3) )
            {
              v67 = (int)&off_2294C;
              off_22948 = (_UNKNOWN *)v215;
              __dmb(0xBu);
              *(_DWORD *)&v218[v234] = sub_FD24;
              sub_D93C(
                (int)v14,
                (int)"_ZTV19AppPlatform_android",
                (int)"_ZN19AppPlatform_android15getScreenHeightEv",
                (int)sub_FDA4,
                (int)&off_2294C,
                1536);
            }
          }
LABEL_590:
          v221 = (char *)dlsym(v14, "_ZTV19AppPlatform_android");
          v222 = dlsym(v14, "_ZNK19AppPlatform_android17getKeyboardHeightEv");
          v223 = v221 == 0;
          if ( v221 )
          {
            v67 = (int)v222;
            v223 = v222 == 0;
          }
          if ( !v223 )
          {
            v235 = 8;
            while ( *(_DWORD *)&v221[v235] != v67 )
            {
              v235 += 4;
              if ( v235 == 1536 )
                goto LABEL_594;
            }
            v239 = sysconf(39);
            if ( v239 >= 1 && !mprotect((void *)((unsigned int)&v221[v235] & -v239), v239, 3) )
            {
              off_22950 = (_UNKNOWN *)v67;
              __dmb(0xBu);
              *(_DWORD *)&v221[v235] = sub_FE24;
            }
          }
LABEL_594:
          v224 = (char *)dlsym(v14, "_ZTV21AppPlatform_android23");
          v225 = dlsym(v14, "_ZNK19AppPlatform_android17getKeyboardHeightEv");
          v226 = v224 == 0;
          if ( v224 )
          {
            v67 = (int)v225;
            v226 = v225 == 0;
          }
          if ( !v226 )
          {
            v236 = 8;
            while ( *(_DWORD *)&v224[v236] != v67 )
            {
              v236 += 4;
              if ( v236 == 1536 )
                goto LABEL_598;
            }
            v240 = sysconf(39);
            if ( v240 >= 1 && !mprotect((void *)((unsigned int)&v224[v236] & -v240), v240, 3) )
            {
              off_22950 = (_UNKNOWN *)v67;
              __dmb(0xBu);
              *(_DWORD *)&v224[v236] = sub_FE24;
            }
          }
LABEL_598:
          v12 |= 0x40u;
          v227 = (char *)dlsym(v14, "_ZTV19AppPlatform_android");
          v228 = (char *)dlsym(v14, "_ZN19AppPlatform_android22getPixelsPerMillimeterEv");
          v229 = v227 == 0;
          if ( v227 )
          {
            v224 = v228;
            v229 = v228 == 0;
          }
          if ( !v229 )
          {
            v237 = 8;
            while ( *(char **)&v227[v237] != v224 )
            {
              v237 += 4;
              if ( v237 == 1536 )
                goto LABEL_602;
            }
            v241 = sysconf(39);
            if ( v241 >= 1 && !mprotect((void *)((unsigned int)&v227[v237] & -v241), v241, 3) )
            {
              v67 = 1536;
              off_22954 = v224;
              __dmb(0xBu);
              *(_DWORD *)&v227[v237] = sub_FF34;
              sub_D93C(
                (int)v14,
                (int)"_ZTV21AppPlatform_android23",
                (int)"_ZN19AppPlatform_android22getPixelsPerMillimeterEv",
                (int)sub_FF34,
                (int)&off_22954,
                1536);
            }
          }
LABEL_602:
          v230 = dlsym(v14, "_ZTV21HudMobEffectsRenderer");
          v231 = dlsym(v14, "_ZN21HudMobEffectsRenderer6renderER14ClientInstanceR9UIControliR13RectangleArea");
          if ( !v230 )
          {
            v59 = v266;
            goto LABEL_165;
          }
          v59 = v266;
          if ( v231 )
          {
            if ( (void *)v230[2] == v231 )
            {
              v232 = v231;
              v67 = 2;
            }
            else if ( (void *)v230[3] == v231 )
            {
              v232 = v231;
              v67 = 3;
            }
            else if ( (void *)v230[4] == v231 )
            {
              v232 = v231;
              v67 = 4;
            }
            else if ( (void *)v230[5] == v231 )
            {
              v232 = v231;
              v67 = 5;
            }
            else if ( (void *)v230[6] == v231 )
            {
              v232 = v231;
              v67 = 6;
            }
            else if ( (void *)v230[7] == v231 )
            {
              v232 = v231;
              v67 = 7;
            }
            else if ( (void *)v230[8] == v231 )
            {
              v232 = v231;
              v67 = 8;
            }
            else
            {
              v232 = v231;
              if ( (void *)v230[9] == v231 )
              {
                v67 = 9;
              }
              else if ( (void *)v230[10] == v231 )
              {
                v67 = 10;
              }
              else if ( (void *)v230[11] == v231 )
              {
                v67 = 11;
              }
              else if ( (void *)v230[12] == v231 )
              {
                v67 = 12;
              }
              else if ( (void *)v230[13] == v231 )
              {
                v67 = 13;
              }
              else if ( (void *)v230[14] == v231 )
              {
                v67 = 14;
              }
              else
              {
                if ( (void *)v230[15] != v231 )
                {
                  v59 = v266;
                  v14 = handle;
                  goto LABEL_165;
                }
                v67 = 15;
              }
              v59 = v266;
              v14 = handle;
            }
            v260 = sysconf(39);
            if ( v260 >= 1 )
            {
              v261 = (unsigned int)&v230[v67];
              if ( !mprotect((void *)(-v260 & v261), v260, 3) )
              {
                off_22958 = v232;
                __dmb(0xBu);
                *(_DWORD *)v261 = sub_FFFC;
              }
            }
          }
          goto LABEL_165;
        }
        if ( *(void **)(v215 + 8) == v80 )
        {
          v233 = 2;
        }
        else if ( *(void **)(v215 + 12) == v80 )
        {
          v233 = 3;
        }
        else if ( *(void **)(v215 + 16) == v80 )
        {
          v233 = 4;
        }
        else if ( *(void **)(v215 + 20) == v80 )
        {
          v233 = 5;
        }
        else if ( *(void **)(v215 + 24) == v80 )
        {
          v233 = 6;
        }
        else if ( *(void **)(v215 + 28) == v80 )
        {
          v233 = 7;
        }
        else if ( *(void **)(v215 + 32) == v80 )
        {
          v233 = 8;
        }
        else
        {
          if ( *(void **)(v215 + 36) == v80 )
          {
            v233 = 9;
          }
          else if ( *(void **)(v215 + 40) == v80 )
          {
            v233 = 10;
          }
          else if ( *(void **)(v215 + 44) == v80 )
          {
            v233 = 11;
          }
          else if ( *(void **)(v215 + 48) == v80 )
          {
            v233 = 12;
          }
          else if ( *(void **)(v215 + 52) == v80 )
          {
            v233 = 13;
          }
          else if ( *(void **)(v215 + 56) == v80 )
          {
            v233 = 14;
          }
          else if ( *(void **)(v215 + 60) == v80 )
          {
            v233 = 15;
          }
          else if ( *(void **)(v215 + 64) == v80 )
          {
            v233 = 16;
          }
          else if ( *(void **)(v215 + 68) == v80 )
          {
            v233 = 17;
          }
          else if ( *(void **)(v215 + 72) == v80 )
          {
            v233 = 18;
          }
          else if ( *(void **)(v215 + 76) == v80 )
          {
            v233 = 19;
          }
          else if ( *(void **)(v215 + 80) == v80 )
          {
            v233 = 20;
          }
          else if ( *(void **)(v215 + 84) == v80 )
          {
            v233 = 21;
          }
          else
          {
            if ( *(void **)(v215 + 88) != v80 )
            {
              v14 = handle;
              if ( *(void **)(v215 + 92) != v80 )
                goto LABEL_586;
              v233 = 23;
              goto LABEL_813;
            }
            v233 = 22;
          }
          v14 = handle;
        }
LABEL_813:
        v262 = sysconf(39);
        if ( v262 >= 1 )
        {
          v215 += 4 * v233;
          if ( !mprotect((void *)(-v262 & v215), v262, 3) )
          {
            off_22940 = v80;
            __dmb(0xBu);
            *(_DWORD *)v215 = sub_FC18;
            v67 = 64;
            if ( !sub_D93C(
                    (int)v14,
                    (int)"_ZTV23TouchGlyphButtonControl",
                    (int)"_ZNK23TouchGlyphButtonControl6renderER18InputRenderContext",
                    (int)sub_FC70,
                    (int)&off_22944,
                    64) )
              sub_D93C(
                (int)v14,
                (int)"_ZTV27MinecraftInputRenderContext",
                (int)"_ZN27MinecraftInputRenderContext8setColorERK5Color",
                (int)off_22940,
                (int)&off_22940,
                96);
          }
        }
        goto LABEL_586;
      }
    }
    else
    {
      v12 = v10;
    }
    v14 = handle;
    goto LABEL_53;
  }
  return result;
}


/* ===== sub_D93C @ 0xd93c size=128 ===== */
int __fastcall sub_D93C(void *a1, const char *a2, const char *a3, void *a4, _DWORD *a5, unsigned int a6)
{
  char *v9; // r5
  void *v10; // r0
  bool v11; // zf
  int v12; // r1
  unsigned int v13; // r6
  int v14; // r1
  void **i; // r5
  void *v16; // r4
  signed int v17; // r0

  v9 = (char *)dlsym(a1, a2);
  v10 = dlsym(a1, a3);
  v11 = v9 == 0;
  v12 = 0;
  if ( v9 )
    v11 = v10 == 0;
  if ( !v11 )
  {
    if ( a6 < 0xC )
      return 0;
    v13 = (unsigned int)(v9 + 8);
    v14 = (a6 >> 2) - 2;
    for ( i = (void **)(v9 + 8); *i != v10; ++i )
    {
      v13 += 4;
      if ( !--v14 )
        return 0;
    }
    v16 = v10;
    v17 = sysconf(39);
    if ( v17 < 1 || mprotect((void *)(-v17 & v13), v17, 3) )
    {
      return 0;
    }
    else
    {
      *a5 = v16;
      v12 = 1;
      __dmb(0xBu);
      *i = a4;
    }
  }
  return v12;
}


/* ===== sub_D9BC @ 0xd9bc size=78 ===== */
int __fastcall sub_D9BC(int a1)
{
  int v1; // r5
  int v2; // r2
  bool v3; // zf
  char v4; // r6
  int result; // r0

  v1 = dword_6D9D0;
  __dmb(0xBu);
  v2 = zhenya_flags;
  __dmb(0xBu);
  v2 <<= 31;
  v3 = v2 == 0;
  if ( v2 )
    v3 = v1 == 0;
  if ( v3 )
    return off_22880();
  v4 = *(_BYTE *)(a1 + v1);
  *(_BYTE *)(a1 + v1) = 1;
  result = off_22880();
  *(_BYTE *)(a1 + v1) = v4;
  return result;
}


/* ===== sub_DA74 @ 0xda74 size=340 ===== */
_DWORD *__fastcall sub_DA74(_DWORD *a1)
{
  int v2; // r8
  int v3; // r6
  int *v4; // r10
  int v5; // r11
  int v6; // r0
  __int64 v7; // r2
  unsigned __int64 v8; // kr00_8
  int v9; // r0
  bool v10; // zf
  bool v11; // cf
  __int64 v12; // r0
  unsigned int v13; // r0
  _DWORD *result; // r0
  bool v15; // zf
  unsigned int v16; // r1
  unsigned __int64 v17; // [sp+4h] [bp-2Ch]
  struct timespec tp; // [sp+Ch] [bp-24h] BYREF

  __dmb(0xBu);
  v2 = 0;
  dword_6D9D4 = (int)a1;
  v17 = 0;
  do
  {
    v3 = dword_4B8F8[6 * v2];
    __dmb(0xBu);
    if ( v3 )
    {
      v4 = &dword_4B8F8[6 * v2];
      v5 = v4[4];
      if ( v5 == pthread_self() )
      {
        if ( !a1 || !off_22A1C || (v6 = off_22A1C(a1)) == 0 || v6 != v4[5] )
        {
          __dmb(0xBu);
          *v4 = 0;
          goto LABEL_3;
        }
        if ( !v17 )
        {
          clock_gettime(1, &tp);
          v7 = 1000LL * tp.tv_sec + tp.tv_nsec / 1000000;
          v17 = __PAIR64__(v7, HIDWORD(v7));
        }
        v8 = *((_QWORD *)v4 + 1);
        if ( !v8 )
        {
          v11 = __CFADD__(HIDWORD(v17), 3000);
          LODWORD(v12) = HIDWORD(v17) + 3000;
          goto LABEL_20;
        }
        if ( __PAIR64__(v17, HIDWORD(v17)) < v8 )
          goto LABEL_3;
        v9 = a1[12];
        v10 = v9 == v3;
        if ( v9 != v3 )
          v10 = a1[10] == v3;
        if ( v10 || a1[11] == v3 )
        {
          v11 = __CFADD__(HIDWORD(v17), 1000);
          LODWORD(v12) = HIDWORD(v17) + 1000;
LABEL_20:
          HIDWORD(v12) = v11 + (_DWORD)v17;
          *((_QWORD *)v4 + 1) = v12;
          goto LABEL_3;
        }
        __dmb(0xBu);
        do
          v13 = __ldrex((unsigned int *)v4);
        while ( __strex(0, (unsigned int *)v4) );
        __dmb(0xBu);
        if ( v13 == v3 && off_22A0C )
          off_22A0C(v3);
      }
    }
LABEL_3:
    ++v2;
  }
  while ( v2 != 8 );
  result = (_DWORD *)off_22888(a1);
  if ( result )
  {
    v15 = dword_22A04 == 0;
    if ( dword_22A04 )
      v15 = *result == dword_22A04;
    if ( !v15 )
    {
      do
        v16 = __ldrex(zhenya_report);
      while ( __strex(v16 + 1, zhenya_report) );
      return 0;
    }
  }
  return result;
}


/* ===== sub_DBE8 @ 0xdbe8 size=4370 ===== */
char *__fastcall sub_DBE8(int a1, int a2, _DWORD *a3, int a4)
{
  char *v8; // r0
  char v9; // r1
  int v10; // r4
  int *v11; // r5
  __int16 v12; // r0
  int v13; // r0
  char *result; // r0
  int v15; // r10
  __int64 v16; // kr00_8
  unsigned int v17; // r6
  int v18; // r0
  int v19; // r1
  float v20; // s22
  float v21; // s18
  int v22; // r0
  float v23; // s2
  float v24; // r0
  float v25; // s0
  float v26; // s20
  float v27; // s24
  float v28; // s26
  _DWORD *v29; // r5
  signed int v30; // r9
  int v31; // r0
  float v32; // s0
  int v33; // r2
  float v34; // r3
  float v35; // s2
  float v36; // r2
  float v37; // s2
  float v38; // s18
  int v39; // r5
  unsigned int v40; // r0
  unsigned int v41; // r1
  bool v42; // zf
  float v43; // s2
  float v44; // s4
  bool v45; // zf
  _BOOL4 v46; // r4
  int v47; // r0
  int v48; // r4
  float v49; // r0
  float v50; // s1
  float v51; // s0
  float v52; // s2
  float v53; // s0
  float v54; // s14
  _DWORD *v55; // r5
  unsigned int v56; // r9
  unsigned int v57; // r6
  _BOOL4 v58; // r8
  int v59; // r3
  int v60; // lr
  int v61; // r8
  int v62; // r0
  unsigned int v63; // r0
  int v64; // r10
  __int64 *v65; // r4
  unsigned int v66; // r0
  int v67; // r2
  int v68; // r3
  int v69; // r12
  int v70; // r5
  int v71; // r0
  unsigned int v72; // r2
  int v73; // r6
  bool v74; // zf
  int v75; // r3
  int v76; // r1
  float v77; // s0
  float v78; // s0
  unsigned int v79; // r1
  __int64 v80; // d17
  float v81; // s2
  __int64 v82; // d18
  float *v83; // r0
  float v84; // s14
  float v85; // s23
  float v86; // s6
  int v87; // r0
  int v88; // r2
  int v89; // r0
  char v90; // r0
  int *v91; // r0
  unsigned int v92; // r0
  int v93; // r1
  bool v94; // zf
  int v95; // r2
  float v96; // s4
  int v97; // r3
  unsigned int v98; // r6
  int v99; // r3
  float v100; // s0
  float v101; // s0
  int v102; // r0
  int v103; // r3
  int v104; // r4
  __int16 v105; // r9
  unsigned int v106; // r1
  unsigned int v107; // r3
  _DWORD *v108; // r0
  bool v109; // cc
  unsigned int v110; // r0
  int v111; // r1
  int v112; // r1
  unsigned int v113; // r2
  int v114; // r3
  int v115; // r1
  bool v116; // zf
  int v117; // r0
  _DWORD *v118; // r12
  int *v119; // r3
  char *v120; // r0
  char v121; // r1
  int v122; // r5
  int *v123; // r6
  int v124; // r3
  __int64 v125; // kr10_8
  char v126; // r1
  __int16 v127; // r1
  int v128; // r1
  bool v129; // zf
  unsigned int v130; // r9
  unsigned int v131; // r1
  int *v132; // r5
  int i; // r3
  char *v134; // r6
  int v135; // r5
  _DWORD *v136; // r5
  bool v137; // zf
  double v138; // d9
  double tv_sec; // d10
  int v140; // r0
  double v141; // d9
  int *v142; // r1
  int v143; // r10
  unsigned int v144; // r12
  int *v145; // r5
  char *v146; // r3
  int v147; // r0
  bool v148; // zf
  unsigned int v149; // r6
  int v150; // r0
  char *v151; // r1
  float v152; // s0
  float v153; // s0
  float v154; // s0
  float v155; // s2
  int v156; // r5
  bool v157; // zf
  int v158; // r0
  int v159; // r0
  int (__fastcall *v160)(int, _DWORD); // r12
  int v161; // r0
  int v162; // s0
  int v163; // r1
  char *v164; // r3
  int v165; // r1
  int v166; // r0
  int v167; // r0
  int v168; // r0
  int v169; // [sp+4h] [bp-18Ch]
  unsigned int v170; // [sp+10h] [bp-180h]
  _BOOL4 v171; // [sp+1Ch] [bp-174h]
  int v172; // [sp+24h] [bp-16Ch]
  char *v173; // [sp+24h] [bp-16Ch]
  int v174; // [sp+28h] [bp-168h]
  unsigned __int8 v175; // [sp+2Ch] [bp-164h]
  int v176; // [sp+30h] [bp-160h]
  unsigned int *v177; // [sp+34h] [bp-15Ch]
  char *v178; // [sp+34h] [bp-15Ch]
  int v179; // [sp+34h] [bp-15Ch]
  int v180; // [sp+38h] [bp-158h]
  _DWORD *v181; // [sp+40h] [bp-150h]
  int *v182; // [sp+44h] [bp-14Ch]
  int *v183; // [sp+44h] [bp-14Ch]
  _BOOL4 v184; // [sp+4Ch] [bp-144h]
  __int64 v185; // [sp+50h] [bp-140h] BYREF
  __int64 v186; // [sp+58h] [bp-138h]
  __int64 v187; // [sp+60h] [bp-130h]
  float v188; // [sp+68h] [bp-128h] BYREF
  float v189; // [sp+6Ch] [bp-124h]
  float v190; // [sp+70h] [bp-120h]
  float v191; // [sp+74h] [bp-11Ch]
  _BYTE v192[128]; // [sp+78h] [bp-118h] BYREF
  _BYTE v193[32]; // [sp+F8h] [bp-98h] BYREF
  float v194[4]; // [sp+118h] [bp-78h] BYREF
  struct timespec tp; // [sp+128h] [bp-68h] BYREF

  if ( dword_6DD00[0] == a1 )
  {
    v11 = dword_6DD00;
  }
  else if ( dword_6E110 == a1 )
  {
    v11 = &dword_6E110;
  }
  else if ( dword_6E520 == a1 )
  {
    v11 = &dword_6E520;
  }
  else if ( dword_6E930 == a1 )
  {
    v11 = &dword_6E930;
  }
  else if ( dword_6ED40 == a1 )
  {
    v11 = &dword_6ED40;
  }
  else
  {
    v8 = (char *)&unk_1450;
    if ( dword_6F150 == a1 )
      goto LABEL_15;
    if ( dword_6F560 == a1 )
    {
      v11 = &dword_6F560;
      goto LABEL_17;
    }
    v8 = &aNamespaceChatD[368];
    if ( dword_6F970 == a1 )
    {
LABEL_15:
      v11 = (int *)((char *)dword_6DD00 + (_DWORD)v8);
    }
    else
    {
      v9 = dword_6FD80++;
      v10 = 65 * (v9 & 7);
      v11 = &dword_6DD00[260 * (v9 & 7)];
      sub_1FBA0((int)(v11 + 2), 0x408u);
      dword_6DD00[4 * v10] = a1;
      v11[1] = -1;
    }
  }
LABEL_17:
  v12 = zhenya_flags;
  __dmb(0xBu);
  if ( (v12 & 0x100) != 0 || (v13 = ui_blocked, __dmb(0xBu), v13) )
  {
    dword_22694 = -1;
    dword_22690 = -1;
    dword_22734 = 0;
    sub_1FBA0((int)(v11 + 2), 0x408u);
    *v11 = a1;
    v11[1] = -1;
    return (char *)((int (__fastcall *)(int, int, _DWORD *, int))off_2288C)(a1, a2, a3, a4);
  }
  v176 = a4;
  v15 = dword_6D9D4;
  __dmb(0xBu);
  sub_17B8C(v15, a3);
  v16 = *(_QWORD *)(a1 + 48);
  v182 = v11;
  v17 = v16 - 1;
  if ( v11[2] && v17 <= 2 && HIDWORD(v16) == v11[1] )
  {
    v18 = v11[3];
    if ( HIDWORD(v16) > 0x1F )
    {
      v19 = 0;
    }
    else
    {
      v19 = zhenya_epochs[HIDWORD(v16)];
      __dmb(0xBu);
    }
    if ( v18 != v19 )
      *(_DWORD *)(a1 + 52) = -1;
  }
  v20 = 0.0;
  v21 = 0.0;
  v22 = dword_22610;
  __dmb(0xBu);
  v23 = *(float *)&v22;
  v24 = *(float *)&dword_2264C;
  v25 = 0.0;
  if ( v23 <= 0.08 )
    v25 = v23;
  v26 = *(float *)&dword_2264C;
  if ( v23 > 0.001 )
    v21 = v25;
  __dmb(0xBu);
  v180 = a2;
  if ( v15 )
  {
    if ( v24 >= 0.5 || (v27 = 0.0, v28 = 0.0, v21 > 0.0) )
    {
      v29 = a3;
      if ( off_229D8 )
        v30 = off_229D8(v15);
      else
        v30 = 0;
      if ( off_229DC )
        v31 = off_229DC(v15);
      else
        v31 = 0;
      v109 = v30 <= 64;
      v28 = 0.0;
      v32 = (float)(unsigned int)v30;
      a3 = v29;
      v33 = dword_4B8B4;
      __dmb(0xBu);
      v34 = *(float *)&dword_4B8B8;
      __dmb(0xBu);
      v35 = *(float *)&v33;
      v36 = *(float *)&dword_4B8BC;
      __dmb(0xBu);
      v20 = v34 - v35;
      if ( !v109 )
        v20 = v32;
      v27 = *(float *)&dword_4B8C0 - v36;
      if ( v31 > 64 )
        v27 = (float)(unsigned int)v31;
      v37 = 0.0;
      if ( v20 > 200.0 )
        v37 = v21 * v20;
      if ( v21 > 0.0 )
        v28 = v37;
      __dmb(0xBu);
    }
  }
  else
  {
    v27 = 0.0;
    v28 = 0.0;
  }
  v38 = *(float *)(a1 + 64);
  v39 = 0;
  if ( a3 )
  {
    if ( v17 <= 2 && *(int *)(a1 + 52) >= 0 )
    {
      v40 = *a3;
      if ( *a3 )
      {
        v41 = a3[1];
        if ( v41 - v40 <= 0x300 && !((v41 - v40) % 0x18) && v40 < v41 )
        {
          do
          {
            v42 = *(_DWORD *)v16 == HIDWORD(v16);
            if ( *(_DWORD *)v16 == HIDWORD(v16) )
              v42 = *(_DWORD *)(v40 + 20) == 2;
            if ( v42 )
            {
              v43 = fabsf(*(float *)(a1 + 40));
              v44 = sqrtf(
                      (float)((float)(*(float *)(v40 + 12) - *(float *)(a1 + 76))
                            * (float)(*(float *)(v40 + 12) - *(float *)(a1 + 76)))
                    + (float)((float)(*(float *)(v40 + 8) - *(float *)(a1 + 72))
                            * (float)(*(float *)(v40 + 8) - *(float *)(a1 + 72))));
              v39 = ((LODWORD(v38) & 0x7FFFFFFFu) < 0x7F800000)
                  & (COERCE_INT(fabs(v43 * v44)) < 2139095040)
                  & ((float)(v43 * v44) > 200.0);
            }
            v40 += 24;
          }
          while ( v40 < v41 );
          LOBYTE(v39) = v39 != 0;
        }
      }
    }
  }
  memset(v193, 0, sizeof(v193));
  memset(v192, 0, sizeof(v192));
  v177 = a3;
  v175 = v39;
  if ( !v15 )
    goto LABEL_71;
  v45 = a3 == 0;
  if ( a3 )
    v45 = byte_229F0 == 0;
  if ( v45 )
  {
LABEL_71:
    v46 = 0;
    if ( !a3 )
      goto LABEL_204;
  }
  else
  {
    v47 = sub_18E28(v15, &v188);
    v48 = v47;
    if ( v47 )
    {
      v49 = *(float *)&dword_225D4;
      __dmb(0xBu);
      v50 = v188 + v189;
      v51 = 1.0;
      if ( v49 <= 2.0 )
        v51 = v49;
      v52 = 1.0;
      if ( v49 >= 0.5 )
        v52 = v51;
      v53 = (float)(v190 + v191) * 0.5;
      v54 = v50 * 0.5;
      if ( v52 > 1.0 )
        v53 = v191;
      v188 = v54 + (float)((float)(v188 - v54) * v52);
      v189 = (float)(v50 * 0.5) + (float)((float)(v189 - v54) * v52);
      v190 = v53 + (float)((float)(v190 - v53) * v52);
      v191 = v53 + (float)((float)(v191 - v53) * v52);
    }
    v46 = v48 != 0;
  }
  v55 = a3;
  v56 = *a3;
  if ( !v56 )
  {
LABEL_204:
    v58 = 1;
    v59 = 0;
    goto LABEL_205;
  }
  v57 = v55[1];
  v58 = 1;
  v59 = 0;
  if ( v57 >= v56 && v57 - v56 <= 0x300 && !((v57 - v56) % 0x18) )
  {
    v171 = v46;
    v60 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 2 ? -1 : *(_DWORD *)(a1 + 52);
    if ( v56 < v57 )
    {
      v61 = 0;
      v169 = 0;
      v170 = v55[1];
      v172 = v60;
      v174 = 0;
      while ( 1 )
      {
        v63 = *(_DWORD *)(v56 + v61);
        if ( v63 <= 0x1F )
        {
          v64 = zhenya_epochs[v63];
          __dmb(0xBu);
          if ( v64 )
            break;
        }
LABEL_96:
        v61 += 24;
        if ( v56 + v61 >= v57 )
        {
          v59 = v169;
          v58 = v174 == 0;
          goto LABEL_205;
        }
      }
      v65 = (__int64 *)(v56 + v61);
      v66 = *(_DWORD *)(v56 + v61);
      if ( v66 <= 0x1F && (v67 = dword_6DB58[v66]) != 0 )
      {
        v68 = zhenya_epochs[v66];
        __dmb(0xBu);
        if ( v67 == v68 )
        {
          v60 = v172;
          v69 = byte_6DBD8[v66];
          if ( v69 == 2 )
          {
            v70 = 0;
            if ( *((_DWORD *)v65 + 5) )
            {
              v71 = 1;
              goto LABEL_162;
            }
            goto LABEL_145;
          }
        }
        else
        {
          v69 = 0;
          v60 = v172;
        }
      }
      else
      {
        v69 = 0;
      }
      if ( v171 )
      {
        v72 = *(_DWORD *)v65;
        if ( dword_6D9D8[*(_DWORD *)v65] != v64 )
        {
          v73 = *((_DWORD *)v65 + 4);
          v74 = v73 == 0;
          if ( !v73 )
            v74 = *((_DWORD *)v65 + 5) == 0;
          if ( !v74 )
          {
            dword_6D9D8[v72] = v64;
            dword_6DA58[v72] = 0;
            if ( v72 != v172 )
            {
              if ( v72 <= 0x1F
                && (v75 = dword_6DB58[v72]) != 0
                && (v76 = zhenya_epochs[v72], __dmb(0xBu), v75 == v76)
                && (unsigned int)byte_6DBD8[v72] - 3 > 0xFFFFFFFD
                || (v77 = *((float *)v65 + 2), v77 >= v188)
                && v77 <= v189
                && (v78 = *((float *)v65 + 3), v78 >= v190)
                && v78 <= v191 )
              {
                dword_6DAD8[*(_DWORD *)v65] = v64;
              }
            }
          }
        }
        v79 = *(_DWORD *)v65;
        v57 = v170;
        if ( dword_6DAD8[*(_DWORD *)v65] == v64 )
        {
          v60 = v172;
          if ( v79 != v172 )
          {
            v80 = v65[1];
            v81 = (float)(v191 - v190) * 0.15;
            if ( v81 < 5.0 )
              v81 = 5.0;
            v82 = v65[2];
            v185 = *v65;
            v186 = v80;
            v187 = v82;
            if ( v69 == 1 )
            {
              v83 = (float *)((char *)&unk_6FEC8 + 12 * v79);
              v84 = v83[2];
              v85 = *v83 + (float)((float)(*((float *)v65 + 2) - *v83) / v84);
              v86 = v83[1] + (float)((float)(*((float *)v65 + 3) - v83[1]) / v84);
              *(float *)&v186 = v85;
              *((float *)&v186 + 1) = v86;
            }
            else
            {
              v85 = *(float *)&v186;
            }
            if ( (LODWORD(v85) & 0x7FFFFFFFu) < 0x7F800000
              && (HIDWORD(v186) & 0x7FFFFFFFu) < 0x7F800000
              && v85 >= (float)(v188 - v81)
              && v85 <= (float)(v81 + v189)
              && *((float *)&v186 + 1) >= (float)(v190 - v81)
              && *((float *)&v186 + 1) <= (float)(v191 + v81)
              || (v87 = sub_182C8(&v185), v60 = v172, v87) )
            {
              if ( *((_DWORD *)v65 + 5) )
              {
                v71 = 1;
                v70 = 0;
                goto LABEL_162;
              }
              v79 = *(_DWORD *)v65;
            }
            else
            {
              v79 = *(_DWORD *)v65;
              v88 = dword_6DB58[*(_DWORD *)v65];
              dword_6DA58[*(_DWORD *)v65] = v64;
              dword_6DAD8[v79] = 0;
              if ( v88 == v64 )
                byte_6DBD8[v79] = 0;
              v89 = HIDWORD(v186);
              *((float *)v65 + 2) = v85;
              *((_DWORD *)v65 + 3) = v89;
            }
          }
        }
        else
        {
          v60 = v172;
        }
        v70 = 0;
        if ( dword_6DA58[v79] == v64 && (v60 < 0 || v60 == v79) )
          v70 = *((_DWORD *)v65 + 5) == 1;
      }
      else
      {
        v70 = 0;
      }
LABEL_145:
      v90 = zhenya_flags;
      __dmb(0xBu);
      if ( (v90 & 8) != 0 && *(_DWORD *)v65 != v60 && (v91 = &v182[8 * *(_DWORD *)v65 + 4], v91[1]) && *v91 == v64 )
      {
        v71 = *((_DWORD *)v65 + 5);
        if ( v71 )
        {
          v71 = 1;
          goto LABEL_162;
        }
        if ( v28 <= 0.0 )
        {
LABEL_162:
          if ( v26 < 0.5 )
            goto LABEL_184;
          if ( (*((_DWORD *)v65 + 5) == 2) | v70 )
          {
            if ( v27 <= 64.0 || v20 <= 64.0 )
              goto LABEL_184;
          }
          else if ( !*((_DWORD *)v65 + 4) || v20 <= 64.0 || v27 <= 64.0 )
          {
LABEL_184:
            if ( (v71 | v70) == 1 )
            {
              if ( (unsigned int)(-1431655765 * (v61 >> 3)) <= 0x1F )
              {
                v174 = 1;
                v193[-1431655765 * (v61 >> 3)] = 1;
                *(_DWORD *)&v192[-1431655764 * (v61 >> 3)] = *((_DWORD *)v65 + 5);
                if ( v70 )
                  v70 = 2;
                *((_DWORD *)v65 + 5) = v70;
              }
            }
            else
            {
              if ( v174 )
              {
                if ( (unsigned int)(-1431655765 * (v61 >> 3)) <= 0x1F )
                  v193[-1431655765 * (v61 >> 3)] = 0;
                v62 = 1;
              }
              else
              {
                v62 = 0;
              }
              v174 = v62;
            }
            goto LABEL_96;
          }
          if ( ((_DWORD)v65[1] & 0x7FFFFFFFu) < 0x7F800000 && (*((_DWORD *)v65 + 3) & 0x7FFFFFFFu) < 0x7F800000 )
          {
            v94 = *(_DWORD *)v65 == v60;
            if ( *(_DWORD *)v65 != v60 )
              v94 = v169 == 0;
            if ( v94 )
            {
              v95 = 10000;
              v96 = (float)((float)(*((float *)v65 + 3) / v27) * 10000.0) + 0.5;
              v97 = (int)(float)((float)((float)(*((float *)v65 + 2) / v20) * 10000.0) + 0.5);
              if ( (int)v96 < 10000 )
                v95 = (int)v96;
              if ( (int)(float)((float)((float)(*((float *)v65 + 2) / v20) * 10000.0) + 0.5) >= 10000 )
                v97 = 10000;
              v98 = 0x80000000;
              if ( v71 )
                v98 = -1073741824;
              v99 = v97 & ~(v97 >> 31) | v98;
              v60 = v172;
              v57 = v170;
              if ( (int)v96 >= 0 )
                v99 |= v95 << 15;
              v169 = v99;
            }
          }
          goto LABEL_184;
        }
      }
      else if ( v28 <= 0.0 )
      {
LABEL_161:
        v71 = 0;
        goto LABEL_162;
      }
      v92 = *(_DWORD *)v65;
      if ( dword_6DBF8[*(_DWORD *)v65] != v64 && (*((_DWORD *)v65 + 4) || *((_DWORD *)v65 + 5) == 2) )
      {
        dword_6DBF8[v92] = v64;
        v93 = v60;
        if ( v92 == v60 )
          goto LABEL_159;
        v100 = *((float *)v65 + 2);
        if ( (LODWORD(v100) & 0x7FFFFFFFu) < 0x7F800000 && (v100 < v28 || v100 > (float)(v20 - v28)) )
        {
          if ( !v171
            || v100 < v188
            || v100 > v189
            || (v101 = *((float *)v65 + 3), v101 < v190)
            || (v93 = v92, v101 > v191) )
          {
            v102 = sub_182C8(v56 + v61);
            v93 = *(_DWORD *)v65;
            if ( !v102 )
              dword_6DC78[v93] = v64;
            v60 = v172;
          }
LABEL_159:
          if ( dword_6DC78[v93] == v64 )
          {
            v71 = *((_DWORD *)v65 + 5) != 0;
            goto LABEL_162;
          }
          goto LABEL_161;
        }
      }
      v93 = v92;
      goto LABEL_159;
    }
  }
LABEL_205:
  if ( v26 >= 0.5 )
    zhenya_diag_touch = v59;
  v103 = *(_DWORD *)(a1 + 48);
  v104 = *(__int16 *)(a1 + 36);
  v105 = *(_WORD *)(a1 + 34);
  dword_226A8 = v105;
  dword_226AC = v104;
  if ( v103 == 1 && ((int (*)(void))sub_184E4)() )
    *(_WORD *)(a1 + 34) = v104;
  byte_6DCF8 = 1;
  ((void (__fastcall *)(int, int, unsigned int *, int))off_2288C)(a1, v180, v177, v176);
  byte_6DCF8 = 0;
  *(_WORD *)(a1 + 34) = v105;
  if ( v177 != 0 && !v58 )
  {
    v108 = (_DWORD *)*v177;
    v109 = *v177 != 0;
    if ( *v177 )
    {
      v106 = v177[1];
      v107 = v106 - (_DWORD)v108;
      v109 = v106 > (unsigned int)v108;
    }
    if ( v109 && v107 <= 0x300 && !(v107 % 0x18) )
    {
      v124 = 0;
      do
      {
        if ( (unsigned int)(-1431655765 * ((v124 * 4) >> 3)) > 0x1F )
          break;
        if ( v193[-1431655765 * ((v124 * 4) >> 3)] )
          v108[v124 + 5] = *(_DWORD *)&v192[-1431655764 * ((v124 * 4) >> 3)];
        v124 += 6;
      }
      while ( (unsigned int)&v108[v124] < v106 );
    }
  }
  v110 = *(_DWORD *)(a1 + 52);
  v111 = *(_DWORD *)(a1 + 48);
  if ( v110 <= 0x1F && v111 == 1 )
  {
    v112 = zhenya_epochs[v110];
    __dmb(0xBu);
    if ( v112 )
    {
      if ( dword_6DA58[v110] == v112 )
      {
        v111 = 3;
        *(_DWORD *)(a1 + 48) = 3;
      }
      else
      {
        v111 = 1;
      }
    }
    else
    {
      v111 = 1;
    }
  }
  v113 = v111 - 1;
  v114 = ((unsigned int)(v111 - 1) < 3) & v175;
  v115 = 0;
  v116 = v114 == 1;
  if ( v114 == 1 )
    v116 = v110 == v182[1];
  if ( v116 )
    *(float *)(a1 + 64) = v38 + 200.0;
  v182[1] = v110;
  v182[2] = v113 < 3 && v110 < 0x20;
  if ( v110 <= 0x1F )
  {
    v115 = zhenya_epochs[v110];
    __dmb(0xBu);
  }
  v182[3] = v115;
  v117 = dword_6D9D4;
  __dmb(0xBu);
  sub_185B8(v117, v177);
  result = (char *)off_2287C;
  if ( !off_2287C )
    return result;
  v119 = dword_6DD00;
  if ( dword_6DD00[0] != a1 )
  {
    if ( dword_6E110 == a1 )
    {
      v119 = &dword_6E110;
    }
    else if ( dword_6E520 == a1 )
    {
      v119 = &dword_6E520;
    }
    else if ( dword_6E930 == a1 )
    {
      v119 = &dword_6E930;
    }
    else if ( dword_6ED40 == a1 )
    {
      v119 = &dword_6ED40;
    }
    else
    {
      v120 = (char *)&unk_1450;
      if ( dword_6F150 == a1 )
        goto LABEL_250;
      if ( dword_6F560 == a1 )
      {
        v119 = &dword_6F560;
        goto LABEL_252;
      }
      v120 = &aNamespaceChatD[368];
      if ( dword_6F970 == a1 )
      {
LABEL_250:
        v119 = (int *)((char *)dword_6DD00 + (_DWORD)v120);
      }
      else
      {
        v121 = dword_6FD80++;
        v122 = 65 * (v121 & 7);
        v123 = &dword_6DD00[260 * (v121 & 7)];
        sub_1FBA0((int)(v123 + 2), 0x408u);
        v119 = v123;
        dword_6DD00[4 * v122] = a1;
        v123[1] = -1;
      }
    }
  }
LABEL_252:
  v125 = *(_QWORD *)(a1 + 48);
  v126 = zhenya_flags;
  __dmb(0xBu);
  if ( (v126 & 8) == 0 )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  v127 = zhenya_flags;
  __dmb(0xBu);
  if ( (v127 & 0x100) != 0 )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  v128 = ui_blocked;
  __dmb(0xBu);
  if ( v128 )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  v129 = v177 == 0;
  if ( v177 )
  {
    v118 = (_DWORD *)*v177;
    v129 = *v177 == 0;
  }
  if ( v129 )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  v130 = v177[1];
  v131 = v130 - (_DWORD)v118;
  if ( v130 < (unsigned int)v118 )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  if ( v131 > 0x300 )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  v132 = v119;
  if ( v131 % 0x18 || !*(_DWORD *)(a1 + 12) )
    return (char *)sub_1FBA0((int)(v119 + 4), 0x400u);
  if ( (unsigned int)(v125 - 4) >= 0xFFFFFFFD && HIDWORD(v125) < 0x20 )
  {
    v181 = v118;
    (*(void (__fastcall **)(__int64 *, int))(a1 + 16))(&v185, a1 + 4);
    result = (char *)clock_gettime(1, &tp);
    if ( result )
      return result;
    v184 = 0;
    v138 = (double)tp.tv_nsec / 1000000000.0;
    tv_sec = (double)tp.tv_sec;
    if ( byte_229F0 == 1 )
    {
      v140 = dword_6D9D4;
      __dmb(0xBu);
      v184 = sub_1820C(v140, v194) != 0;
    }
    v141 = v138 + tv_sec;
    v142 = v132 + 4;
    v143 = 0;
    result = (char *)byte_6DBD8;
    v144 = (unsigned int)v181;
    v183 = v132 + 4;
    while ( 1 )
    {
      v145 = &v142[8 * v143];
      if ( v143 == HIDWORD(v125) )
        goto LABEL_287;
      v146 = (char *)zhenya_epochs[v143];
      __dmb(0xBu);
      v147 = v145[1];
      v148 = v147 == 0;
      if ( v147 )
        v148 = *v145 == (_DWORD)v146;
      if ( !v148 )
        v145[1] = 0;
      if ( v144 >= v130 )
      {
LABEL_298:
        v149 = 0;
      }
      else
      {
        v149 = v144;
        while ( *(_DWORD *)v149 != v143 )
        {
          v149 += 24;
          if ( v149 >= v130 )
            goto LABEL_298;
        }
      }
      if ( v146 )
      {
        result = (char *)dword_6DC78[v143];
        if ( result == v146 )
          goto LABEL_287;
      }
      v150 = v149;
      if ( v149 )
        v150 = 1;
      result = (char *)(v150 & v184);
      if ( result == (_BYTE *)&dword_0 + 1 )
      {
        result = (char *)dword_6DB58[v143];
        if ( result
          && (v151 = (char *)zhenya_epochs[v143], __dmb(0xBu), result == v151)
          && (result = (char *)(byte_6DBD8[v143] - 3), (unsigned int)result > 0xFFFFFFFD)
          || (v152 = *(float *)(v149 + 8), v152 >= v194[0])
          && v152 <= v194[1]
          && (v153 = *(float *)(v149 + 12), v153 >= v194[2])
          && v153 <= v194[3] )
        {
LABEL_286:
          v142 = v183;
LABEL_287:
          v145[1] = 0;
          goto LABEL_288;
        }
      }
      else if ( !v149 )
      {
        goto LABEL_286;
      }
      v178 = v146;
      result = (char *)sub_182C8(v149);
      if ( result )
      {
        v145[1] = 0;
      }
      else
      {
        result = v178;
        v144 = (unsigned int)v181;
        v142 = v183;
        if ( !v178
          || (result = *(char **)(v149 + 20), result != (_BYTE *)&dword_0 + 2)
          || (v154 = *(float *)(v149 + 8),
              result = (char *)(LODWORD(v154) & 0x7FFFFFFF),
              (LODWORD(v154) & 0x7FFFFFFFu) >= 0x7F800000)
          || (v155 = *(float *)(v149 + 12),
              result = (char *)(LODWORD(v155) & 0x7FFFFFFF),
              (LODWORD(v155) & 0x7FFFFFFFu) >= 0x7F800000)
          || v154 < *(float *)&v185
          || v154 > *((float *)&v185 + 1)
          || v155 < *(float *)&v186
          || v155 > *((float *)&v186 + 1) )
        {
          v145[1] = 0;
          goto LABEL_288;
        }
        result = (char *)v145[1];
        if ( result )
        {
          *((float *)v145 + 2) = v154;
          *((float *)v145 + 3) = v155;
        }
        else
        {
          v145[4] = 0;
          v145[5] = 0;
          *v145 = (int)v178;
          v145[1] = 1;
          *((double *)v145 + 3) = v141;
          *((float *)v145 + 2) = v154;
          *((float *)v145 + 3) = v155;
          v156 = dword_6D9D4;
          __dmb(0xBu);
          if ( !v156 || !off_22890 )
            goto LABEL_333;
          v179 = off_22890(v156);
          v157 = off_22B88 == 0;
          if ( off_22B88 )
            v157 = v179 == 0;
          if ( !v157
            && sub_19258(v179, 100)
            && dword_22734
            && off_22894
            && sub_19258(dword_22734, 288)
            && (!off_22C70 || !off_22C70(v156) || ((int (*)(void))off_22B88)()) )
          {
            v160 = (int (__fastcall *)(int, _DWORD))off_22894;
            v161 = dword_22734;
            v162 = (int)(float)(*(float *)(v149 + 8) + 0.5);
            v163 = (int)(float)(*(float *)(v149 + 12) + 0.5);
            if ( v163 >= 0x7FFF )
              v163 = 0x7FFF;
            if ( v163 <= -32767 )
              LOWORD(v163) = -32767;
            v164 = *(char **)(v179 + 92);
            *(_WORD *)(v179 + 94) = v163;
            v165 = v162;
            v173 = v164;
            if ( v162 >= 0x7FFF )
              v165 = 0x7FFF;
            if ( v165 <= -32767 )
              LOWORD(v165) = -32767;
            *(_WORD *)(v179 + 92) = v165;
            v166 = v160(v161, 0);
            v42 = sub_184E4(v166) == 0;
            v167 = 36;
            if ( v42 )
              v167 = 34;
            v168 = off_2287C(v180, *(__int16 *)(a1 + v167), 2);
            sub_19398(v168);
            result = v173;
            *(_DWORD *)(v179 + 92) = v173;
          }
          else
          {
LABEL_333:
            v42 = ((int (*)(void))sub_184E4)() == 0;
            v158 = 36;
            if ( v42 )
              v158 = 34;
            v159 = off_2287C(v180, *(__int16 *)(a1 + v158), 2);
            result = (char *)sub_19398(v159);
          }
        }
        *(_DWORD *)(v149 + 20) = 0;
      }
      v144 = (unsigned int)v181;
      v142 = v183;
LABEL_288:
      if ( ++v143 == 32 )
        return result;
    }
  }
  result = (char *)(v119 + 4);
  for ( i = 0; i != 32; ++i )
  {
    v134 = &result[32 * i];
    if ( *((_DWORD *)v134 + 1) )
    {
      v135 = zhenya_epochs[i];
      __dmb(0xBu);
      if ( v135 && *(_DWORD *)v134 == v135 && (unsigned int)v118 < v130 )
      {
        v136 = v118;
        while ( 1 )
        {
          v137 = *v136 == i;
          if ( *v136 == i )
            v137 = v136[5] == 2;
          if ( v137 )
            break;
          v136 += 6;
          if ( (unsigned int)v136 >= v130 )
            goto LABEL_270;
        }
        v136[5] = 0;
      }
      else
      {
LABEL_270:
        *((_DWORD *)v134 + 1) = 0;
      }
    }
  }
  return result;
}


/* ===== sub_ED28 @ 0xed28 size=116 ===== */
unsigned int __fastcall sub_ED28(unsigned int result)
{
  char v1; // r3
  float v2; // r3
  float v3; // s0
  unsigned int v4; // r3
  float v5; // s2
  bool v6; // zf

  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_22898();
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x1000) == 0;
    if ( v6 )
      return off_22898();
  }
  if ( !(((result >> 4) ^ (result >> 9) ^ (result >> 15)) << 30) )
    return off_22898();
  return result;
}


/* ===== sub_EDAC @ 0xedac size=116 ===== */
unsigned int __fastcall sub_EDAC(unsigned int result)
{
  char v1; // r3
  float v2; // r3
  float v3; // s0
  unsigned int v4; // r3
  float v5; // s2
  bool v6; // zf

  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_2289C();
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x1000) == 0;
    if ( v6 )
      return off_2289C();
  }
  if ( !(((result >> 4) ^ (result >> 9) ^ (result >> 15)) << 30) )
    return off_2289C();
  return result;
}


/* ===== sub_EE30 @ 0xee30 size=116 ===== */
unsigned int __fastcall sub_EE30(unsigned int result)
{
  char v1; // r3
  float v2; // r3
  float v3; // s0
  unsigned int v4; // r3
  float v5; // s2
  bool v6; // zf

  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_228A0();
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x1000) == 0;
    if ( v6 )
      return off_228A0();
  }
  if ( !(((result >> 4) ^ (result >> 9) ^ (result >> 15)) << 30) )
    return off_228A0();
  return result;
}


/* ===== sub_EEB4 @ 0xeeb4 size=164 ===== */
int sub_EEB4()
{
  int result; // r0
  unsigned int v1; // r2
  int v2; // lr
  bool v3; // cc
  float v4; // r1
  int v5; // r1

  result = off_228A8();
  v3 = dword_228A4 != 0;
  if ( dword_228A4 )
  {
    v1 = v2 & 0xFFFFFFFE;
    v3 = (v2 & 0xFFFFFFFE) > dword_228A4;
  }
  if ( v3 && v1 - dword_228A4 - 15216293 <= 0x37A && result >= 1 )
  {
    v4 = *(float *)&dword_22584;
    __dmb(0xBu);
    if ( v4 >= 0.5 && v4 <= 1.5 && (v4 < 0.995 || v4 > 1.005) )
    {
      v5 = (int)(float)((float)((float)(unsigned int)result * v4) + 0.5);
      if ( v5 <= 0 )
        return result;
      return v5;
    }
  }
  return result;
}


/* ===== sub_EFBC @ 0xefbc size=60 ===== */
int __fastcall sub_EFBC(int a1, int a2, int a3, int a4)
{
  if ( sub_19400() )
    return a1;
  else
    return off_228B0(a1, a2, a3, a4);
}


/* ===== sub_EFFC @ 0xeffc size=36 ===== */
int __fastcall sub_EFFC(int a1, int a2)
{
  if ( sub_19400() )
    return a1;
  else
    return off_228B4(a1, a2);
}


/* ===== sub_F024 @ 0xf024 size=34 ===== */
int sub_F024()
{
  char v0; // r3
  int result; // r0

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 0x20) == 0 )
    return off_228B8();
  return result;
}


/* ===== sub_F050 @ 0xf050 size=2586 ===== */
int __fastcall sub_F050(int a1, _DWORD *a2, float a3, float a4, float a5)
{
  __int16 v6; // r6
  int v7; // r6
  int v8; // r6
  float v9; // s16
  float v10; // r6
  float v11; // s14
  float v12; // s2
  float v13; // s14
  float v14; // s4
  __int16 v15; // r5
  __int16 v16; // r5
  int v17; // r5
  int v18; // lr
  float v19; // r3
  __int16 v20; // r3
  int v21; // r3
  float v22; // s18
  float v23; // s20
  float v24; // s8
  float v25; // s12
  float v26; // s14
  float v27; // s8
  float v28; // s6
  float v29; // s10
  float v30; // r6
  float v31; // s12
  float v32; // s1
  int v33; // r6
  int v34; // r5
  int v35; // r4
  int v36; // r4
  int result; // r0
  unsigned int v38; // r1
  float v39; // s2
  float v40; // r6
  float v41; // s4
  float v42; // s8
  float v43; // s12
  float v44; // s8
  int v45; // s2
  int v46; // r5
  int v47; // r4
  int (__fastcall *v48)(int, _DWORD *, _DWORD, _DWORD); // r6
  float v49; // s10
  int v50; // r4
  float v51; // s18
  float v52; // s20
  bool v53; // zf
  unsigned int v54; // r1
  int v55; // r1
  float v56; // r5
  float v57; // s22
  float v58; // s20
  float v59; // s18
  int v60; // r8
  float v61; // r4
  _DWORD *v62; // r11
  unsigned int v63; // r5
  bool v64; // zf
  bool v65; // zf
  unsigned __int64 v66; // r0
  bool v67; // zf
  int v68; // r9
  float v69; // s2
  unsigned __int64 v70; // kr00_8
  float v71; // r0
  float v72; // s0
  float v73; // s10
  float v74; // s4
  float v75; // s6
  float v76; // s12
  float v77; // s4
  float v78; // s1
  float v79; // s4
  unsigned int v80; // r1
  float v81; // r1
  float v82; // s0
  float v83; // s4
  int v84; // r1
  int v85; // r2
  int v86; // r6
  float v87; // r0
  float v88; // [sp+8h] [bp-48h] BYREF
  float v89; // [sp+Ch] [bp-44h]

  v6 = zhenya_flags;
  __dmb(0xBu);
  if ( (v6 & 0x100) != 0 )
  {
    v8 = 0;
  }
  else
  {
    v7 = ui_blocked;
    __dmb(0xBu);
    v53 = v7 == 0;
    v8 = a1;
    if ( !v53 )
      v8 = 0;
  }
  v9 = 1.0;
  dword_22734 = v8;
  v10 = *(float *)&dword_225DC;
  __dmb(0xBu);
  v11 = 1.0;
  if ( v10 <= 3.0 )
    v11 = v10;
  v12 = 1.0;
  if ( v10 >= 0.25 )
    v12 = v11;
  v13 = 1.0;
  if ( *(float *)&dword_225E0 <= 3.0 )
    v13 = *(float *)&dword_225E0;
  v14 = 1.0;
  if ( *(float *)&dword_225E0 >= 0.25 )
    v14 = v13;
  __dmb(0xBu);
  if ( a2 && *a2 == 2 )
  {
    v15 = zhenya_flags;
    __dmb(0xBu);
    if ( (v15 & 0x400) == 0
      || (v16 = zhenya_flags, __dmb(0xBu), (v16 & 0x100) != 0)
      || (v17 = ui_blocked, __dmb(0xBu), v17) )
    {
      v18 = 1;
      goto LABEL_21;
    }
    v55 = *(_DWORD *)(a1 + 24);
    v56 = *(float *)&dword_22568;
    __dmb(0xBu);
    v57 = v56;
    v58 = v14 * (float)(a4 * v56);
    v59 = v12 * (float)(a3 * v56);
    v89 = v58;
    v88 = v59;
    if ( v55 )
    {
      v60 = a1;
      v61 = a3;
      v62 = (_DWORD *)off_22888(v55);
      if ( v62 )
      {
        a3 = v61;
        if ( dword_22A04 )
        {
          a1 = v60;
          if ( *v62 == dword_22A04 )
            goto LABEL_97;
          do
            v63 = __ldrex(zhenya_report);
          while ( __strex(v63 + 1, zhenya_report) );
          goto LABEL_94;
        }
        a1 = v60;
      }
      else
      {
        a1 = v60;
        a3 = v61;
      }
LABEL_97:
      v64 = a1 == dword_70080;
      if ( a1 == dword_70080 )
        v64 = v62 == (_DWORD *)dword_70084;
      if ( !v64 )
      {
        dword_70080 = a1;
        qword_70090 = 0;
        dword_70088 = 0;
        dword_7008C = 0;
        dword_70084 = (int)v62;
      }
      result = (LODWORD(v58) & 0x7FFFFFFFu) >= 0x7F800000;
      if ( (LODWORD(a4) & 0x7FFFFFFFu) >= 0x7F800000
        || (LODWORD(a3) & 0x7FFFFFFFu) >= 0x7F800000
        || !v62
        || v57 < 0.01
        || v57 > 1.0 )
      {
        return result;
      }
      v65 = (LODWORD(v59) & 0x7FFFFFFFu) < 0x7F800000;
      if ( (LODWORD(v59) & 0x7FFFFFFFu) < 0x7F800000 )
        v65 = (LODWORD(v58) & 0x7FFFFFFFu) < 0x7F800000;
      if ( !v65 || (float)((float)(v58 * v58) + (float)(v59 * v59)) > 129600.0 )
        return result;
      v66 = sub_194D0(result, (LODWORD(v59) & 0x7FFFFFFFu) >= 0x7F800000, LODWORD(a4) & 0x7FFFFFFF);
      v68 = v66 | HIDWORD(v66);
      v67 = v66 == 0;
      v69 = 16.667;
      v70 = v66;
      if ( v66 )
      {
        v66 = qword_70090;
        v67 = qword_70090 == 0;
      }
      if ( !v67 && v66 < v70 )
      {
        v87 = sub_1FA8C(v70 - v66, (v70 - v66) >> 32, (v66 - v70) >> 32);
        v69 = 1.0;
        if ( (float)(v87 * 0.000001) >= 1.0 )
        {
          v69 = v87 * 0.000001;
          if ( (float)(v87 * 0.000001) > 50.0 )
            v69 = 50.0;
        }
      }
      if ( v68 )
        qword_70090 = v70;
      v71 = *(float *)&dword_22608;
      __dmb(0xBu);
      v72 = v88;
      v73 = fabsf(v88);
      v74 = 0.0;
      v75 = fabsf(v89);
      v76 = 0.0;
      if ( v71 <= 1.0 )
        v76 = v71;
      if ( v71 >= 0.0 )
        v74 = v76;
      if ( v73 > v75 )
        v75 = v73;
      if ( v74 <= 0.005 || v75 >= 9.5 )
      {
        result = (int)&dword_70088;
        v79 = *(float *)&dword_7008C;
        v72 = v88 + *(float *)&dword_70088;
        dword_7008C = 0;
        v78 = v89 + v79;
        dword_70088 = 0;
      }
      else
      {
        if ( v75 == 0.0 )
        {
          result = (int)&dword_7008C;
          if ( (float)(fabsf(*(float *)&dword_70088) + fabsf(*(float *)&dword_7008C)) <= 0.002 )
          {
            dword_70088 = 0;
            dword_7008C = 0;
LABEL_134:
            if ( v72 != 0.0 )
            {
              sub_19500();
              off_228BC(v62, &v88);
              result = (int)zhenya_report;
              do
                v80 = __ldrex(zhenya_report);
              while ( __strex(v80 + 1, &zhenya_report[7]) );
            }
            return result;
          }
        }
        if ( v75 > 3.5 )
          v74 = (float)(v74 * (float)(9.5 - v75)) / 6.0;
        v77 = v74 * 24.0;
        if ( v77 > 0.1 )
          v9 = 1.0
             - (float)(1.0
                     / (float)((float)((float)((float)(v69 / v77) + 1.0)
                                     + (float)((float)((float)(v69 / v77) * 0.5) * (float)(v69 / v77)))
                             + (float)((float)((float)(v69 / v77) * (float)((float)(v69 / v77) * (float)(v69 / v77)))
                                     * 0.16667)));
        result = (int)&dword_70088;
        v72 = v9 * (float)(*(float *)&dword_70088 + v88);
        v78 = v9 * (float)(*(float *)&dword_7008C + v89);
        *(float *)&dword_70088 = (float)(*(float *)&dword_70088 + v88) - v72;
        *(float *)&dword_7008C = (float)(*(float *)&dword_7008C + v89) - v78;
      }
      v88 = v72;
      v89 = v78;
      goto LABEL_134;
    }
LABEL_94:
    v62 = 0;
    goto LABEL_97;
  }
  v18 = 0;
LABEL_21:
  if ( dword_70080 )
  {
    qword_70090 = 0;
    dword_70080 = 0;
    dword_7008C = 0;
    dword_70084 = 0;
    dword_70088 = 0;
  }
  if ( v18 )
  {
    v19 = *(float *)&dword_22648;
    __dmb(0xBu);
    if ( v19 < 0.5 || (v20 = zhenya_flags, __dmb(0xBu), (v20 & 0x100) != 0) || (v21 = ui_blocked, __dmb(0xBu), v21) )
    {
      v22 = *(float *)(a1 + 384);
      v23 = *(float *)(a1 + 380);
      if ( (LODWORD(v23) & 0x7FFFFFFFu) >= 0x7F800000 || (*(_DWORD *)(a1 + 384) & 0x7FFFFFFFu) >= 0x7F800000 )
      {
        *(_DWORD *)(a1 + 380) = 0;
        *(_DWORD *)(a1 + 384) = 0;
        return ((int (__fastcall *)(int))off_228C0)(a1);
      }
      v24 = (float)(a5 + (float)*(int *)(a1 + 392)) - *(float *)(a1 + 388);
      if ( v24 > 3.0 )
        v24 = 3.0;
      v25 = (float)(v22 * 0.15) * v24;
      v26 = (float)(v23 * 0.15) * v24;
      v89 = v25;
      v27 = v14 * v25;
      v28 = v12 * v26;
      v88 = v26;
      v29 = (float)(v25 * v25) + (float)(v26 * v26);
      if ( (float)(v12 * v26) != 0.0 )
      {
        v30 = *(float *)&dword_2264C;
        __dmb(0xBu);
        if ( COERCE_UNSIGNED_INT(fabs(v14 * v25)) < 0x7F800000
          && COERCE_UNSIGNED_INT(fabs(v12 * v26)) < 0x7F800000
          && v30 >= 0.5 )
        {
          v31 = -0.5;
          v32 = -0.5;
          if ( v27 >= 0.0 )
            v32 = 0.5;
          if ( v28 >= 0.0 )
            v31 = 0.5;
          v33 = (int)(float)(v32 + (float)(v27 * 10.0));
          v34 = (int)(float)(v31 + (float)(v28 * 10.0));
          if ( v34 | v33 )
          {
            v35 = -32000;
            if ( v34 > -32000 )
              v35 = (int)(float)(v31 + (float)(v28 * 10.0));
            if ( v35 >= 32000 )
              LOWORD(v35) = 32000;
            zhenya_diag_turn = (unsigned __int16)v35;
          }
        }
      }
      if ( (LODWORD(v29) & 0x7FFFFFFFu) < 0x7F800000 && v29 >= 900.0
        || COERCE_INT(fabs((float)(v27 * v27) + (float)(v28 * v28))) < 2139095040
        && (float)((float)(v27 * v27) + (float)(v28 * v28)) >= 900.0 )
      {
        *(_DWORD *)(a1 + 380) = 0;
        *(_DWORD *)(a1 + 384) = 0;
        v36 = a1;
        v89 = v27;
        v88 = v12 * v26;
        off_228C0(a1, a2, LODWORD(a3), LODWORD(a4));
        result = *(_DWORD *)(v36 + 24);
        *(float *)(v36 + 380) = v23;
        *(float *)(v36 + 384) = v22;
        if ( !result )
          return result;
        result = off_22888(result);
        if ( result && dword_22A04 )
        {
          if ( *(_DWORD *)result != dword_22A04 )
          {
            result = (int)zhenya_report;
            do
              v38 = __ldrex(zhenya_report);
            while ( __strex(v38 + 1, zhenya_report) );
            return result;
          }
        }
        else if ( !result )
        {
          return result;
        }
        off_228BC(result, &v88);
        return (*(int (__fastcall **)(int, float))(*(_DWORD *)v36 + 432))(v36, COERCE_FLOAT(LODWORD(v89)));
      }
      if ( v12 == 1.0 )
      {
        return off_228C0(a1, a2, LODWORD(a3), LODWORD(a4));
      }
      else
      {
        v47 = a1;
        v48 = (int (__fastcall *)(int, _DWORD *, _DWORD, _DWORD))off_228C0;
        *(float *)(a1 + 384) = v14 * v22;
        *(float *)(a1 + 380) = v12 * v23;
        result = v48(a1, a2, LODWORD(a3), LODWORD(a4));
        *(float *)(v47 + 380) = v23;
        *(float *)(v47 + 384) = v22;
      }
    }
    else
    {
      v49 = a3 * 0.14;
      *(_QWORD *)(a1 + 372) = 0;
      *(_QWORD *)(a1 + 380) = 0;
      v50 = a1;
      v51 = (float)(a3 * 0.14) * v12;
      v52 = (float)(a4 * 0.14) * v14;
      v88 = v51;
      v89 = v52;
      off_228C0(a1, a2, 0, 0);
      result = v52 == 0.0;
      if ( COERCE_UNSIGNED_INT(fabs(v49 * v12)) < 0x7F800000 )
      {
        result = (unsigned __int8)result & (v51 == 0.0);
        v53 = result == 0;
        if ( !result )
          v53 = COERCE_UNSIGNED_INT(fabs((float)(a4 * 0.14) * v14)) < 0x7F800000;
        if ( v53 && (float)((float)(v52 * v52) + (float)(v51 * v51)) <= 129600.0 )
        {
          result = *(_DWORD *)(v50 + 24);
          if ( result )
          {
            result = off_22888(result);
            if ( result && dword_22A04 )
            {
              if ( *(_DWORD *)result != dword_22A04 )
              {
                result = (int)zhenya_report;
                do
                  v54 = __ldrex(zhenya_report);
                while ( __strex(v54 + 1, zhenya_report) );
                return result;
              }
            }
            else if ( !result )
            {
              return result;
            }
            v81 = *(float *)&dword_2264C;
            __dmb(0xBu);
            if ( v81 >= 0.5 )
            {
              v82 = -0.5;
              v83 = -0.5;
              if ( v52 >= 0.0 )
                v83 = 0.5;
              if ( v51 >= 0.0 )
                v82 = 0.5;
              v84 = (int)(float)(v83 + (float)(v52 * 10.0));
              v85 = (int)(float)(v82 + (float)(v51 * 10.0));
              if ( v85 | v84 )
              {
                v86 = -32000;
                if ( v85 > -32000 )
                  v86 = (int)(float)(v82 + (float)(v51 * 10.0));
                if ( v86 >= 32000 )
                  LOWORD(v86) = 32000;
                zhenya_diag_turn = (unsigned __int16)v86;
              }
            }
            return off_228BC(result, &v88);
          }
        }
      }
    }
  }
  else
  {
    v39 = a3 * v12;
    v40 = *(float *)&dword_2264C;
    v41 = a4 * v14;
    __dmb(0xBu);
    if ( (LODWORD(v41) & 0x7FFFFFFFu) < 0x7F800000 && (LODWORD(v39) & 0x7FFFFFFFu) < 0x7F800000 && v40 >= 0.5 )
    {
      v42 = -0.5;
      v43 = -0.5;
      if ( v41 >= 0.0 )
        v43 = 0.5;
      if ( v39 >= 0.0 )
        v42 = 0.5;
      v44 = v42 + (float)(v39 * 10.0);
      v45 = (int)(float)(v43 + (float)(v41 * 10.0));
      if ( (int)v44 | v45 )
      {
        v46 = -32000;
        if ( (int)v44 > -32000 )
          v46 = (int)v44;
        if ( v46 >= 32000 )
          LOWORD(v46) = 32000;
        zhenya_diag_turn = (unsigned __int16)v46;
      }
    }
    return ((int (__fastcall *)(int))off_228C0)(a1);
  }
  return result;
}


/* ===== sub_FAD0 @ 0xfad0 size=312 ===== */
void *__fastcall sub_FAD0(int a1)
{
  void *result; // r0
  int v3; // r1
  int v4; // r2

  off_2293C(a1);
  result = *(void **)(a1 + 12);
  if ( (void *)xmmword_228D0 == result )
  {
    v3 = 0;
  }
  else if ( (void *)DWORD1(xmmword_228D0) == result )
  {
    v3 = 1;
  }
  else if ( (void *)DWORD2(xmmword_228D0) == result )
  {
    v3 = 2;
  }
  else if ( (void *)HIDWORD(xmmword_228D0) == result )
  {
    v3 = 3;
  }
  else if ( (void *)xmmword_228E0 == result )
  {
    v3 = 4;
  }
  else if ( (void *)DWORD1(xmmword_228E0) == result )
  {
    v3 = 5;
  }
  else if ( (void *)DWORD2(xmmword_228E0) == result )
  {
    v3 = 6;
  }
  else if ( (void *)HIDWORD(xmmword_228E0) == result )
  {
    v3 = 7;
  }
  else if ( (void *)xmmword_228F0 == result )
  {
    v3 = 8;
  }
  else if ( (void *)DWORD1(xmmword_228F0) == result )
  {
    v3 = 9;
  }
  else if ( (void *)DWORD2(xmmword_228F0) == result )
  {
    v3 = 10;
  }
  else if ( (void *)HIDWORD(xmmword_228F0) == result )
  {
    v3 = 11;
  }
  else if ( (void *)xmmword_22900 == result )
  {
    v3 = 12;
  }
  else if ( (void *)DWORD1(xmmword_22900) == result )
  {
    v3 = 13;
  }
  else if ( (void *)DWORD2(xmmword_22900) == result )
  {
    v3 = 14;
  }
  else if ( (void *)HIDWORD(xmmword_22900) == result )
  {
    v3 = 15;
  }
  else if ( (void *)xmmword_22910 == result )
  {
    v3 = 16;
  }
  else if ( (void *)DWORD1(xmmword_22910) == result )
  {
    v3 = 17;
  }
  else if ( (void *)DWORD2(xmmword_22910) == result )
  {
    v3 = 18;
  }
  else if ( (void *)HIDWORD(xmmword_22910) == result )
  {
    v3 = 19;
  }
  else if ( (void *)xmmword_22920 == result )
  {
    v3 = 20;
  }
  else if ( (void *)DWORD1(xmmword_22920) == result )
  {
    v3 = 21;
  }
  else if ( (void *)DWORD2(xmmword_22920) == result )
  {
    v3 = 22;
  }
  else if ( (void *)HIDWORD(xmmword_22920) == result )
  {
    v3 = 23;
  }
  else if ( (void *)dword_22930 == result )
  {
    v3 = 24;
  }
  else if ( (void *)dword_22934 == result )
  {
    v3 = 25;
  }
  else
  {
    if ( (void *)dword_22938 != result )
      return result;
    v3 = 26;
  }
  v4 = (int)*(&off_21304 + v3);
  *(&off_70098 + v3) = result;
  *(_DWORD *)(a1 + 12) = v4;
  return result;
}


/* ===== sub_FC18 @ 0xfc18 size=76 ===== */
int __fastcall sub_FC18(int a1, float *a2, int a3, int a4, __int64 a5, int a6, float a7)
{
  int v7; // r4
  int v8; // r6
  int v9; // r7
  float v10; // s0
  float v11; // s0
  __int64 v12; // kr00_8

  if ( a2 )
  {
    v10 = flt_226F0;
    if ( flt_226F0 < 1.0 )
    {
      *((_DWORD *)&a5 - 4) = v7;
      *((_DWORD *)&a5 - 3) = v8;
      *((_DWORD *)&a5 - 2) = v9;
      v11 = v10 * a2[3];
      v12 = *(_QWORD *)a2;
      a6 = *((_DWORD *)a2 + 2);
      a5 = v12;
      a7 = v11;
      off_22940(a1, &a5);
      __asm { POP             {R4,R6,R7,PC} }
    }
  }
  return ((int (*)(void))off_22940)();
}


/* ===== sub_FC70 @ 0xfc70 size=152 ===== */
int __fastcall sub_FC70(int a1, int a2)
{
  int v4; // r0
  float v5; // s0
  float v6; // s2
  unsigned int v7; // r0
  int v8; // r0
  float v9; // s4

  v4 = sub_1A5D8();
  v5 = 1.0;
  v6 = 1.0;
  if ( v4 >= 0 )
  {
    v6 = 1.0;
    v7 = (unsigned __int8)byte_226D0[v4];
    if ( v7 <= 2 )
    {
      v8 = zhenya_config[v7 + 13];
      __dmb(0xBu);
      v6 = *(float *)&v8;
    }
  }
  v9 = 1.0;
  if ( v6 < 1.0 )
    v9 = v6;
  if ( v6 >= 0.0 )
    v5 = v9;
  dword_70104 = dword_70108;
  flt_226F0 = v5;
  off_22944(a1, a2);
  dword_226EC = -1;
  dword_70104 = 0;
  flt_226F0 = 1.0;
  return 1065353216;
}


/* ===== sub_FD24 @ 0xfd24 size=112 ===== */
int sub_FD24()
{
  int result; // r0
  float v1; // r1

  result = off_22948();
  v1 = *(float *)&zhenya_screen_scale;
  __dmb(0xBu);
  if ( v1 >= 0.25 && v1 <= 2.0 && (v1 < 0.999 || v1 > 1.001) )
    return (int)(float)((float)((float)result * v1) + 0.5);
  return result;
}


/* ===== sub_FDA4 @ 0xfda4 size=112 ===== */
int sub_FDA4()
{
  int result; // r0
  float v1; // r1

  result = off_2294C();
  v1 = *(float *)&dword_22674;
  __dmb(0xBu);
  if ( v1 >= 0.25 && v1 <= 2.0 && (v1 < 0.999 || v1 > 1.001) )
    return (int)(float)((float)((float)result * v1) + 0.5);
  return result;
}


/* ===== sub_FE24 @ 0xfe24 size=246 ===== */
int __fastcall sub_FE24(int a1)
{
  float v2; // r0
  float v3; // s16
  float v4; // r1
  int v5; // r0
  float v6; // r1

  v2 = COERCE_FLOAT(off_22950(a1));
  v3 = v2;
  v4 = *(float *)&dword_22674;
  __dmb(0xBu);
  if ( v4 >= 0.25 && v4 <= 2.0 )
  {
    if ( v4 > 1.001 )
      v3 = v2 * v4;
    if ( v4 < 0.999 )
      v3 = v2 * v4;
  }
  if ( off_2294C )
  {
    v5 = off_2294C(a1);
    v6 = *(float *)&dword_22674;
    __dmb(0xBu);
    if ( v6 >= 0.25 && v6 <= 2.0 && (v6 < 0.999 || v6 > 1.001) )
      v5 = (int)(float)((float)((float)v5 * v6) + 0.5);
    if ( v5 >= 1 && v3 > (float)((float)(unsigned int)v5 * 0.8) )
      v3 = (float)(unsigned int)v5 * 0.8;
  }
  return LODWORD(v3);
}


/* ===== sub_FF34 @ 0xff34 size=172 ===== */
int __fastcall sub_FF34(int a1)
{
  int v1; // lr
  unsigned int v2; // r1
  float v4; // r0
  float v5; // s0
  float v6; // r1
  float v7; // s8

  v2 = v1 & 0xFFFFFFFE;
  if ( dword_22968 && v2 == dword_22968 + 218
    || ((unsigned int)off_229C4 & 0xFFFFFFFE) != 0 && v2 == ((unsigned int)off_229C4 & 0xFFFFFFFE) + 22 )
  {
    return off_22954(a1);
  }
  v4 = COERCE_FLOAT(off_22954(a1));
  v5 = v4;
  v6 = *(float *)&dword_22674;
  __dmb(0xBu);
  if ( v6 >= 0.25 && v6 <= 2.0 )
  {
    v7 = v4;
    if ( v4 > 0.0 )
      v7 = v4 * v6;
    if ( v6 > 1.001 )
      v5 = v7;
    if ( v6 < 0.999 )
      v5 = v7;
  }
  return LODWORD(v5);
}


/* ===== sub_FFFC @ 0xfffc size=330 ===== */
int __fastcall sub_FFFC(int a1, int a2, int a3, int a4, float *a5, int a6, int a7, int a8, int a9, int a10)
{
  int v12; // r2
  int v13; // r3
  float v15; // s16
  float v16; // s18
  int v20; // r0
  float v21; // s4
  float v22; // s6
  float v23; // s0
  float v24; // s2
  float v25; // s8
  float v26; // s10
  float v27[4]; // [sp+8h] [bp-38h] BYREF

  v12 = dword_22594;
  __dmb(0xBu);
  v13 = dword_22598;
  __dmb(0xBu);
  if ( !a5 )
    return off_22958(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  v15 = *(float *)&v12;
  if ( fabsf(*(float *)&v12) > 1.0 )
    return off_22958(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  v16 = *(float *)&v13;
  if ( *(float *)&v12 == 0.0 )
    return off_22958(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( j_zhenya_hud_begin(
         COERCE_INT((float)(*a5 + a5[1]) * 0.5),
         COERCE_INT((float)(a5[2] + a5[3]) * 0.5),
         v12,
         v13,
         1.0) )
  {
    v20 = ((int (__fastcall *)(int, int, int, int, float *))off_22958)(a1, a2, a3, a4, a5);
    return j_j_zhenya_hud_end(v20);
  }
  else
  {
    v21 = a5[2];
    v22 = a5[3];
    v23 = *a5;
    v24 = a5[1];
    v25 = v16 * (float)((float)(v22 - v21) / 0.75);
    v26 = v15 * (float)(v24 - *a5);
    v27[3] = v25 + v22;
    v27[2] = v25 + v21;
    v27[1] = v26 + v24;
    v27[0] = v26 + v23;
    return ((int (__fastcall *)(int, int, int, int, float *))off_22958)(a1, a2, a3, a4, v27);
  }
}


/* ===== sub_10158 @ 0x10158 size=120 ===== */
int sub_10158()
{
  int result; // r0
  int v1; // lr
  float v2; // s0
  float v3; // s2

  result = off_2295C();
  if ( dword_22968 && (v1 & 0xFFFFFFFE) == dword_22968 + 270 )
  {
    v2 = 1.0;
    v3 = 1.0;
    if ( *(float *)&zhenya_screen_scale <= 1.0 )
      v3 = *(float *)&zhenya_screen_scale;
    if ( *(float *)&zhenya_screen_scale >= 0.25 )
      v2 = v3;
    __dmb(0xBu);
    return (int)(float)((float)((float)result / v2) + 0.5);
  }
  return result;
}


/* ===== sub_101DC @ 0x101dc size=118 ===== */
int sub_101DC()
{
  int result; // r0
  int v1; // lr
  float v2; // s0
  float v3; // s2

  result = off_22960();
  if ( dword_22968 && (v1 & 0xFFFFFFFE) == dword_22968 + 230 )
  {
    v2 = 1.0;
    v3 = 1.0;
    if ( *(float *)&dword_22674 <= 1.0 )
      v3 = *(float *)&dword_22674;
    if ( *(float *)&dword_22674 >= 0.25 )
      v2 = v3;
    __dmb(0xBu);
    return (int)(float)((float)((float)result / v2) + 0.5);
  }
  return result;
}


/* ===== sub_102D4 @ 0x102d4 size=444 ===== */
unsigned int *__fastcall sub_102D4(int a1)
{
  _BOOL4 v2; // r4
  char *v3; // r10
  unsigned int v4; // r9
  unsigned int v5; // r6
  unsigned int v6; // r5
  char *v7; // r4
  char *v8; // r0
  char v9; // r2
  float v10; // s0
  unsigned int *result; // r0
  unsigned int v12; // r1
  bool v13; // zf
  char *v14; // r0
  int v15; // r1
  char v16; // [sp+7h] [bp-21h] BYREF
  char *haystack; // [sp+8h] [bp-20h] BYREF

  off_22978(a1);
  v2 = 0;
  haystack = 0;
  off_2296C(&haystack, a1);
  v3 = haystack;
  if ( !haystack )
  {
    v4 = 0;
    goto LABEL_6;
  }
  v4 = *((_DWORD *)haystack - 3);
  if ( v4 >> 9 )
  {
LABEL_6:
    v5 = 0;
    dword_70110 = 0;
    dword_7010C = a1;
    __dmb(0xBu);
    zhenya_editor_available = 0;
    dword_226F4 = 1065353216;
    v6 = 1;
    dword_70114 = 0;
    goto LABEL_15;
  }
  if ( strstr(haystack, "start_screen") )
    v5 = 1;
  else
    v5 = strstr(v3, "pause_screen") != 0;
  v7 = strstr(v3, "hud_screen");
  dword_7010C = a1;
  v8 = strstr(v3, "pause_screen");
  v9 = byte_229C0;
  if ( v8 )
    v8 = (char *)a1;
  dword_70110 = (int)v8;
  __dmb(0xBu);
  zhenya_editor_available = (v8 != 0) & (unsigned __int8)v9;
  dword_226F4 = 1065353216;
  dword_70114 = 0;
  v6 = v7 == 0;
  v2 = v7 != 0;
  if ( strstr(v3, "survival_inventory_screen") )
  {
    v10 = 166.0;
  }
  else
  {
    if ( !strstr(v3, "creative_inventory_screen") )
    {
      flt_70118 = 0.0;
      goto LABEL_15;
    }
    v10 = 211.0;
  }
  dword_70114 = a1;
  flt_70118 = v10;
LABEL_15:
  __dmb(0xBu);
  do
    result = (unsigned int *)__ldrex((unsigned int *)&ui_blocked);
  while ( __strex(v6, (unsigned int *)&ui_blocked) );
  __dmb(0xBu);
  __dmb(0xBu);
  do
    v12 = __ldrex(&zhenya_menu);
  while ( __strex(v5, &zhenya_menu) );
  v13 = result == (unsigned int *)v6;
  __dmb(0xBu);
  if ( result == (unsigned int *)v6 )
    v13 = v12 == v5;
  if ( !v13 )
    result = (unsigned int *)zhenya_screen_changed(v5, v2, &zhenya_menu);
  if ( v4 )
  {
    v14 = haystack;
    __dmb(0xBu);
    result = (unsigned int *)(v14 - 4);
    do
      v15 = __ldrex(result);
    while ( __strex(v15 - 1, result) );
    __dmb(0xBu);
    if ( v15 <= 0 )
    {
      v16 = 0;
      return (unsigned int *)off_22970(haystack - 12, &v16);
    }
  }
  return result;
}


/* ===== sub_104F8 @ 0x104f8 size=150 ===== */
int __fastcall sub_104F8(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // r4
  int v6; // r5
  int v7; // r6
  int v8; // r7
  int v9; // r11
  unsigned int v10; // r1
  unsigned int v11; // r2
  bool v12; // zf
  int v13; // r4

  if ( dword_7010C == a1 )
  {
    *(&a5 - 5) = v5;
    *(&a5 - 4) = v6;
    *(&a5 - 3) = v7;
    *(&a5 - 2) = v8;
    *(&a5 - 1) = v9;
    dword_7010C = 0;
    dword_70110 = 0;
    dword_70114 = 0;
    dword_226F4 = 1065353216;
    __dmb(0xBu);
    zhenya_editor_available = 0;
    __dmb(0xBu);
    do
      v10 = __ldrex((unsigned int *)&ui_blocked);
    while ( __strex(1u, (unsigned int *)&ui_blocked) );
    __dmb(0xBu);
    __dmb(0xBu);
    do
      v11 = __ldrex(&zhenya_menu);
    while ( __strex(0, &zhenya_menu) );
    v12 = v10 == 1;
    __dmb(0xBu);
    if ( v10 == 1 )
      v12 = v11 == 0;
    if ( !v12 )
    {
      v13 = a1;
      zhenya_screen_changed(0, 0, v11);
      a1 = v13;
    }
  }
  return off_2297C(a1);
}


/* ===== sub_105B0 @ 0x105b0 size=394 ===== */
int __fastcall sub_105B0(int a1, int a2, int a3, int a4, float a5)
{
  int v5; // r8
  int v6; // r9
  int v7; // r10
  int v8; // r11
  int v9; // r5
  float v11; // s6
  float v12; // s0
  float v13; // s4
  float v14; // s6
  int v15; // r6

  if ( a1 != dword_7011C )
    return off_22980(a1, a2, a3, a4, LODWORD(a5));
  v5 = a1;
  v6 = a2;
  v7 = a4;
  v8 = a3;
  v9 = j_zhenya_ui_size(&flt_70120, &flt_70124);
  a2 = v6;
  a3 = v8;
  a4 = v7;
  a1 = v5;
  if ( !v9 || flt_70120 <= 0.0 )
    return off_22980(a1, a2, a3, a4, LODWORD(a5));
  v11 = 1.0;
  v12 = 1.0;
  if ( *(float *)&dword_22658 <= 1.4 )
    v11 = *(float *)&dword_22658;
  if ( *(float *)&dword_22658 >= 0.6 )
    v12 = v11;
  __dmb(0xBu);
  if ( v12 > 1.0 )
  {
    v13 = (float)(flt_70124 + -4.0) / flt_70118;
    v14 = 1.0;
    if ( v13 > 1.0 )
      v14 = (float)(flt_70124 + -4.0) / flt_70118;
    if ( v12 > v13 )
      v12 = v14;
  }
  dword_226F4 = LODWORD(v12);
  if ( v12 == 1.0 )
  {
    dword_70128 = 0;
LABEL_18:
    dword_226F4 = 1065353216;
    goto LABEL_19;
  }
  v15 = j_zhenya_hud_proj_begin(COERCE_INT(flt_70120 * 0.5), COERCE_INT(flt_70124 * 0.5), 0, 0, v12);
  a2 = v6;
  a3 = v8;
  a4 = v7;
  a1 = v5;
  dword_70128 = v15 != 0;
  if ( !v15 )
    goto LABEL_18;
LABEL_19:
  off_22980(a1, a2, a3, a4, LODWORD(a5));
  if ( dword_70128 )
    j_zhenya_hud_proj_end();
  dword_70128 = 0;
  return 0;
}


/* ===== sub_10820 @ 0x10820 size=136 ===== */
int __fastcall sub_10820(int a1, float *a2)
{
  float v2; // s10
  float v4[2]; // [sp+0h] [bp-10h] BYREF

  if ( a1 != dword_70114 || *(float *)&dword_226F4 == 1.0 )
    return ((int (*)(void))off_22988)();
  v2 = a2[1];
  v4[0] = (float)(flt_70120 * 0.5) + (float)((float)(*a2 - (float)(flt_70120 * 0.5)) / *(float *)&dword_226F4);
  v4[1] = (float)(flt_70124 * 0.5) + (float)((float)(v2 - (float)(flt_70124 * 0.5)) / *(float *)&dword_226F4);
  return off_22988(a1, v4);
}


/* ===== sub_108C0 @ 0x108c0 size=62 ===== */
int __fastcall sub_108C0(int result)
{
  int v1; // r5
  int v2; // r2

  if ( !dword_70108 || result != dword_70110 )
  {
    v1 = dword_7011C;
    v2 = result;
    if ( result != dword_70114 )
      v2 = 0;
    dword_7011C = v2;
    result = off_2298C();
    dword_7011C = v1;
  }
  return result;
}


/* ===== sub_10914 @ 0x10914 size=558 ===== */
int __fastcall sub_10914(_DWORD *a1)
{
  int v1; // r10
  _DWORD *v2; // r2
  _DWORD *v3; // r3
  _DWORD *v4; // r5
  int v6; // r8
  bool v7; // cc
  _DWORD *v8; // r11
  int v9; // r6
  int v10; // r0
  unsigned int *v11; // r0
  int v12; // r1
  int v13; // r4
  int v14; // r9
  int v15; // r0
  unsigned int *v16; // r0
  int v17; // r1
  _DWORD *v18; // r0
  bool v19; // zf
  _DWORD *v20; // r5
  int v21; // r0
  int v22; // r2
  bool v23; // zf
  int v24; // [sp+10h] [bp-38h]
  char v25; // [sp+1Fh] [bp-29h] BYREF
  int v26; // [sp+20h] [bp-28h] BYREF
  char v27; // [sp+27h] [bp-21h] BYREF
  int v28; // [sp+28h] [bp-20h] BYREF

  if ( !dword_70108 )
    return off_229AC();
  v2 = (_DWORD *)a1[46];
  v3 = (_DWORD *)a1[45];
  if ( v3 == v2 )
    return off_229AC();
  while ( 1 )
  {
    v4 = (_DWORD *)*v3;
    if ( *(_DWORD *)*v3 == dword_229A8 )
      break;
    if ( ++v3 == v2 )
      return off_229AC();
  }
  v6 = v4[1];
  v7 = v6 < 1;
  if ( v6 >= 1 )
  {
    v1 = v4[2];
    v7 = v1 < 1;
  }
  if ( v7 )
    return off_229AC();
  if ( (_DWORD *)dword_70130 == a1 )
  {
    v21 = dword_70194;
    v22 = dword_70198;
    goto LABEL_28;
  }
  v8 = a1;
  if ( dword_70130 )
  {
    off_22994(&unk_70134);
    off_22994(&unk_70164);
    a1 = v8;
    dword_70130 = 0;
  }
  v9 = a1[48];
  v26 = 0;
  v25 = 0;
  off_22974(&v26, "gamePlayNormal", &v25);
  v24 = off_229A4(v9, &v26);
  v10 = v26;
  __dmb(0xBu);
  v11 = (unsigned int *)(v10 - 4);
  do
    v12 = __ldrex(v11);
  while ( __strex(v12 - 1, v11) );
  __dmb(0xBu);
  if ( v12 <= 0 )
    off_22970(v26 - 12, &v25);
  v13 = v8[48];
  v28 = 0;
  v27 = 0;
  off_22974(&v28, "gamePlayFlying", &v27);
  v14 = off_229A4(v13, &v28);
  v15 = v28;
  __dmb(0xBu);
  v16 = (unsigned int *)(v15 - 4);
  do
    v17 = __ldrex(v16);
  while ( __strex(v17 - 1, v16) );
  __dmb(0xBu);
  v18 = v8;
  if ( v17 <= 0 )
  {
    off_22970(v28 - 12, &v27);
    v18 = v8;
  }
  v19 = v24 == 0;
  if ( v24 )
    v19 = v14 == 0;
  if ( v19 )
    return off_229AC();
  v20 = v18;
  off_22990(&unk_70134);
  off_22998(&unk_70134, v20[43], *v20, v20[42], v24);
  off_22990(&unk_70164);
  off_22998(&unk_70164, v20[43], *v20, v20[42], v14);
  v21 = 0;
  dword_70194 = 0;
  dword_70198 = 0;
  dword_70130 = (int)v20;
  v22 = 0;
LABEL_28:
  v23 = v22 == v6;
  if ( v22 == v6 )
    v23 = v21 == v1;
  if ( !v23 )
  {
    off_2299C(&unk_70134, v6, v1);
    off_2299C(&unk_70164, v6, v1);
    dword_70194 = v1;
    dword_70198 = v6;
  }
  off_229A0(&unk_70134);
  byte_7019C = 1;
  off_229A0(&unk_70164);
  byte_7019C = 0;
  return 0;
}


/* ===== sub_10BA4 @ 0x10ba4 size=42 ===== */
bool __fastcall sub_10BA4(int a1)
{
  return dword_70108 && a1 == dword_70110 || off_229B0() != 0;
}


/* ===== sub_10BDC @ 0x10bdc size=30 ===== */
int sub_10BDC()
{
  if ( dword_70108 )
    return 0;
  else
    return off_229B4();
}


/* ===== sub_10C04 @ 0x10c04 size=196 ===== */
int __fastcall sub_10C04(int a1, int a2)
{
  bool v2; // nf
  _BOOL4 v3; // r2
  int v4; // r6
  int v5; // r4
  int v6; // r8
  int v7; // r9
  int i; // r0
  int v9; // r3

  if ( byte_229C0 == 1 && dword_70110 )
  {
    v2 = *(float *)&dword_22668 < 0.5;
    v3 = *(float *)&dword_22668 >= 0.5;
    __dmb(0xBu);
    dword_70108 = v3;
    if ( !v2 )
    {
      v4 = a2;
      v5 = a1;
      sub_1FBA0((int)dword_701A0, 0x21Cu);
      a1 = v5;
      a2 = v4;
      goto LABEL_8;
    }
  }
  else
  {
    dword_70108 = 0;
  }
  if ( dword_70130 )
  {
    v6 = a1;
    v7 = a2;
    off_22994(&unk_70134);
    off_22994(&unk_70164);
    a1 = v6;
    a2 = v7;
    dword_70130 = 0;
  }
LABEL_8:
  off_229B8(a1, a2);
  if ( dword_70108 )
  {
    for ( i = 0; i != 135; ++i )
    {
      v9 = dword_701A0[i];
      __dmb(0xBu);
      zhenya_editor_glyphs[i] = v9;
    }
  }
  dword_70108 = 0;
  return 0;
}


/* ===== sub_10CF4 @ 0x10cf4 size=288 ===== */
int __fastcall sub_10CF4(int result, float *a2)
{
  float v2; // r5
  float v3; // r9
  float v4; // r8
  float v5; // s2
  float v6; // r6
  float v7; // s4
  float v8; // s10
  float v9; // s12
  float v10; // s14
  float v11; // s6
  float v12; // s0
  float v13; // s2
  float *v14; // r4

  if ( byte_7019C != 1 || (unsigned int)(dword_226EC - 13) >= 0xFFFFFFFE )
  {
    if ( dword_226EC >= 0 && (unsigned __int8)byte_226D0[dword_226EC] <= 2u )
    {
      v2 = *(float *)&dword_4B8B4;
      __dmb(0xBu);
      v3 = *(float *)&dword_4B8B8;
      __dmb(0xBu);
      v4 = *(float *)&dword_4B8BC;
      __dmb(0xBu);
      v5 = v3 - v2;
      v6 = *(float *)&dword_4B8C0;
      __dmb(0xBu);
      if ( (float)(v3 - v2) > 0.0 )
      {
        v7 = v6 - v4;
        v8 = a2[1];
        if ( v8 > *a2 )
        {
          v9 = a2[2];
          v10 = a2[3];
          if ( v10 > v9 )
          {
            v11 = (float)(v8 - v2) / v5;
            v12 = (float)(*a2 - v2) / v5;
            v13 = (float)((unsigned int)(unsigned __int8)byte_226D0[dword_226EC] + 1);
            v14 = (float *)&dword_701A0[5 * dword_226EC];
            *v14 = v12;
            v14[1] = v11;
            v14[2] = (float)(v9 - v4) / v7;
            v14[3] = (float)(v10 - v4) / v7;
            v14[4] = v13;
          }
        }
      }
    }
    return off_229BC(result, a2);
  }
  return result;
}


/* ===== sub_10E2C @ 0x10e2c size=118 ===== */
int __fastcall sub_10E2C(int a1, int a2, int a3, float a4, float a5)
{
  float v5; // s0
  float v6; // r4
  float v7; // s4

  v5 = 1.0;
  v6 = *(float *)zhenya_config;
  __dmb(0xBu);
  v7 = 1.0;
  if ( *(float *)&dword_22674 <= 1.0 )
    v7 = *(float *)&dword_22674;
  if ( *(float *)&dword_22674 >= 0.25 )
    v5 = v7;
  __dmb(0xBu);
  return off_229C8(a1, a2, a3, a4 * (float)(v5 * v6), a5 * (float)(v5 * v6));
}


/* ===== sub_10EB0 @ 0x10eb0 size=114 ===== */
int __fastcall sub_10EB0(int a1, int a2, int a3, float a4)
{
  float v4; // s0
  int (__fastcall *v5)(int, int, int, _DWORD); // r12
  float v6; // r5
  float v7; // s4

  v4 = 1.0;
  v5 = (int (__fastcall *)(int, int, int, _DWORD))off_229CC;
  v6 = *(float *)zhenya_config;
  __dmb(0xBu);
  v7 = 1.0;
  if ( *(float *)&dword_22674 <= 1.0 )
    v7 = *(float *)&dword_22674;
  if ( *(float *)&dword_22674 >= 0.25 )
    v4 = v7;
  __dmb(0xBu);
  return v5(a1, a2, a3, a4 * (float)(v4 * v6));
}


/* ===== sub_10F30 @ 0x10f30 size=180 ===== */
int __fastcall sub_10F30(int a1, int a2, int a3, int a4, float a5)
{
  float v5; // s0
  float v6; // r6
  float v7; // s4
  int v8; // r5
  int v9; // r8
  int v10; // r9
  int v11; // r4

  v5 = 1.0;
  v6 = *(float *)zhenya_config;
  __dmb(0xBu);
  v7 = 1.0;
  if ( *(float *)&dword_22674 <= 1.0 )
    v7 = *(float *)&dword_22674;
  if ( *(float *)&dword_22674 >= 0.25 )
    v5 = v7;
  __dmb(0xBu);
  if ( dword_703BC != a1 )
  {
    v8 = a2;
    v9 = a4;
    v10 = a3;
    v11 = a1;
    off_229C4();
    a1 = v11;
    a2 = v8;
    a3 = v10;
    a4 = v9;
    flt_703C0 = v5 * v6;
    dword_703BC = v11;
  }
  return off_229D0(a1, a2, a3, a4, LODWORD(a5));
}


/* ===== sub_10FFC @ 0x10ffc size=850 ===== */
int __fastcall sub_10FFC(int a1)
{
  int result; // r0
  int v3; // r2
  int v4; // r0
  float v5; // s2
  int v6; // r0
  float v7; // s4
  float v8; // s0
  float v9; // s6
  bool v10; // zf
  float v11; // s0
  _BOOL4 v12; // r2
  __int16 v13; // r0
  _BOOL4 v14; // r4
  int v15; // r10
  int v16; // r5
  int v17; // r8
  float v18; // r0
  float v19; // s18
  float v20; // s6
  float v21; // s3
  bool v22; // fcf
  bool v23; // fzf
  float v24; // s4
  float v25; // s6
  float v26; // s10
  float v27; // s16
  signed int v28; // r1
  int v29; // r8
  int v30; // r0
  _DWORD *v31; // r1
  bool v32; // zf
  int v33; // r1
  unsigned int v34; // r0
  unsigned int v35; // r2
  int v36; // [sp+4h] [bp-54h] BYREF
  float v37; // [sp+8h] [bp-50h] BYREF
  float v38; // [sp+Ch] [bp-4Ch]
  float v39; // [sp+10h] [bp-48h]
  float v40; // [sp+14h] [bp-44h]
  float v41; // [sp+18h] [bp-40h] BYREF
  float v42; // [sp+1Ch] [bp-3Ch]
  float v43; // [sp+20h] [bp-38h]
  float v44; // [sp+24h] [bp-34h]

  result = 0;
  if ( !a1 )
    return result;
  if ( !off_229F4 )
    return result;
  v3 = dword_22860;
  __dmb(0xBu);
  v4 = dword_225CC;
  __dmb(0xBu);
  v5 = *(float *)&v4;
  v6 = dword_225D0;
  __dmb(0xBu);
  v7 = fabsf(v5);
  v8 = *(float *)&v6;
  result = 0;
  v9 = fabsf(v8);
  v10 = v8 == 0.0;
  v11 = *(float *)&dword_225D4;
  __dmb(0xBu);
  if ( v11 != 1.0 && v11 >= 0.5 && v11 <= 2.0 )
    return result;
  v12 = v3 != 0;
  v13 = zhenya_flags;
  __dmb(0xBu);
  if ( (v13 & 0x1000) == 0 )
    return off_229F4(a1);
  v14 = (v5 != 0.0 || !v10) && v7 <= 1.0 && v9 <= 1.0;
  if ( !((v12 || v14) << 31) )
    return off_229F4(a1);
  if ( !*(_BYTE *)(a1 + 17) )
    return 0;
  v15 = *(_DWORD *)(a1 + 48);
  v16 = a1;
  v17 = *(_DWORD *)(a1 + 12);
  if ( !v15 )
  {
    v15 = dword_6D9D4;
    __dmb(0xBu);
  }
  v36 = 0;
  if ( !sub_18E28(v15, &v41) )
  {
    if ( !v14 )
      return off_229F4(v16);
    return 0;
  }
  v18 = *(float *)&dword_225D4;
  __dmb(0xBu);
  v19 = (float)(__int16)v17;
  v20 = v18;
  v21 = 1.0;
  v23 = v18 == 2.0;
  v22 = v18 >= 2.0;
  result = 0;
  if ( v23 || !v22 )
    v21 = v20;
  v24 = 1.0;
  if ( v20 >= 0.5 )
    v24 = v21;
  v25 = (float)(v43 + v44) * 0.5;
  v26 = (float)(v41 + v42) * 0.5;
  if ( v24 > 1.0 )
    v25 = v44;
  if ( (float)(v26 + (float)((float)(v41 - v26) * v24)) <= v19
    && (float)(v26 + (float)((float)(v42 - v26) * v24)) >= v19 )
  {
    v27 = (float)(v17 >> 16);
    if ( (float)(v25 + (float)((float)(v43 - v25) * v24)) <= v27
      && (float)(v25 + (float)((float)(v44 - v25) * v24)) >= v27 )
    {
      if ( !sub_18884(v15, &v36, &v37)
        || (v28 = *(_DWORD *)(v16 + 28), v29 = v28 - 1, (unsigned int)(v28 - 1) > 9)
        || v38 < v19
        || v39 > v27
        || v40 < v27 )
      {
        if ( !v14 )
          return off_229F4(v16);
        return 0;
      }
      if ( (float)(v38 - v37) <= 20.0 )
        v30 = -1;
      else
        v30 = (int)(float)((float)((float)(v19 - v37) * (float)(unsigned int)v28) / (float)(v38 - v37));
      if ( v30 != v28 )
        v29 = v30;
      result = 0;
      if ( v29 >= 0 && v29 < v28 )
      {
        if ( sub_1A794(v29) )
        {
          *(_BYTE *)(v16 + 17) = 0;
          return 0;
        }
        if ( v15 )
        {
          v31 = (_DWORD *)off_22888(v15);
          if ( !v31 )
            goto LABEL_49;
          v32 = dword_22A04 == 0;
          if ( dword_22A04 )
            v32 = *v31 == dword_22A04;
          if ( v32 )
          {
LABEL_49:
            result = 0;
            if ( v31 )
            {
              if ( off_229E0 )
              {
                v33 = off_229E0(v31);
                result = 0;
                if ( v33 )
                {
                  if ( off_229E4 )
                  {
                    off_229E4(v33, v29, 0);
                    return 1;
                  }
                }
              }
            }
          }
          else
          {
            do
            {
              v34 = __ldrex(zhenya_report);
              v35 = __strex(v34 + 1, zhenya_report);
              result = 0;
            }
            while ( v35 );
          }
          return result;
        }
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_11378 @ 0x11378 size=168 ===== */
int __fastcall sub_11378(int a1, int a2)
{
  __int16 v2; // r3
  int v3; // r3
  int result; // r0
  struct timespec v7; // [sp+0h] [bp-18h] BYREF

  v2 = zhenya_flags;
  __dmb(0xBu);
  if ( (v2 & 0x100) != 0 )
    return off_229F8();
  v3 = ui_blocked;
  __dmb(0xBu);
  if ( v3 )
    return off_229F8();
  if ( dword_22690 < 0 )
    return off_229F8();
  if ( a2 == dword_22690 )
    return off_229F8();
  clock_gettime(1, &v7);
  result = a1;
  if ( (unsigned __int64)(1000LL * v7.tv_sec + v7.tv_nsec / 1000000 - *(_QWORD *)&dword_6FEC0) > 0xF9
    || dword_22694 >= 0 && a2 != dword_22694 )
  {
    return off_229F8();
  }
  return result;
}


/* ===== sub_11438 @ 0x11438 size=246 ===== */
int sub_11438()
{
  int result; // r0
  __int16 v1; // r1
  int v2; // r1
  int v3; // r4
  int v4; // r1
  int v5; // r8
  _DWORD *v6; // r0
  unsigned int v7; // r2
  int v8; // r0
  int v9; // [sp+0h] [bp-18h] BYREF
  unsigned int v10; // [sp+4h] [bp-14h]

  result = off_229FC();
  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 0x100) != 0 || (v2 = ui_blocked, __dmb(0xBu), v2) )
  {
    dword_22698 = -1;
    __dmb(0xBu);
    byte_22764 = 0;
    return result;
  }
  __dmb(0xBu);
  do
    v3 = __ldrex((unsigned __int8 *)&byte_22764);
  while ( __strex(0, (unsigned __int8 *)&byte_22764) );
  __dmb(0xBu);
  if ( off_229E8 )
  {
    if ( off_229E0 )
    {
      v4 = dword_6D9D4;
      __dmb(0xBu);
      if ( v4 )
      {
        v5 = result;
        v6 = (_DWORD *)off_22888(v4);
        if ( v6 && dword_22A04 )
        {
          if ( *v6 != dword_22A04 )
          {
            result = v5;
            do
              v7 = __ldrex(zhenya_report);
            while ( __strex(v7 + 1, zhenya_report) );
            goto LABEL_22;
          }
        }
        else if ( !v6 )
        {
LABEL_21:
          result = v5;
          goto LABEL_22;
        }
        v8 = off_229E0(v6);
        if ( v8 )
        {
          v10 = -1;
          v9 = 0;
          off_229E8(&v9, v8);
          if ( v10 <= 8 )
          {
            result = v5;
            if ( v10 != dword_22698 )
            {
              dword_22698 = v10;
              v3 = 1;
            }
            goto LABEL_22;
          }
        }
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( v3 )
    return result | 1;
  return result;
}


/* ===== sub_11564 @ 0x11564 size=36 ===== */
int sub_11564()
{
  unsigned int v0; // r2

  do
    v0 = __ldrex(zhenya_report);
  while ( __strex(v0 + 1, &zhenya_report[2]) );
  return off_22A08();
}


/* ===== sub_11590 @ 0x11590 size=158 ===== */
unsigned int *__fastcall sub_11590(int a1)
{
  unsigned int *result; // r0
  unsigned int v3; // r1
  int *v4; // r5
  bool v5; // zf
  bool v6; // zf
  bool v7; // zf

  result = zhenya_report;
  do
    v3 = __ldrex(zhenya_report);
  while ( __strex(v3 + 1, &zhenya_report[1]) );
  if ( a1 )
  {
    result = (unsigned int *)dword_6D9D4;
    __dmb(0xBu);
    if ( result )
    {
      if ( off_22A1C )
      {
        result = (unsigned int *)off_22A1C(result);
        if ( result )
        {
          if ( !dword_4B8F8[0] )
          {
            v4 = dword_4B8F8;
LABEL_18:
            v4[5] = (int)result;
            v4[2] = 0;
            v4[3] = 0;
            result = (unsigned int *)pthread_self();
            v4[4] = (int)result;
            __dmb(0xBu);
            *v4 = a1;
            return result;
          }
          v4 = &dword_4B910;
          v5 = dword_4B910 == 0;
          if ( dword_4B910 )
          {
            v4 = (int *)&off_4B928;
            v5 = off_4B928 == 0;
          }
          if ( v5 )
            goto LABEL_18;
          v4 = &dword_4B940;
          v6 = dword_4B940 == 0;
          if ( dword_4B940 )
          {
            v4 = (int *)&off_4B958;
            v6 = off_4B958 == 0;
          }
          if ( v6 )
            goto LABEL_18;
          v4 = &dword_4B970;
          v7 = dword_4B970 == 0;
          if ( dword_4B970 )
          {
            v4 = (int *)&off_4B988;
            v7 = off_4B988 == 0;
          }
          if ( v7 )
            goto LABEL_18;
          v4 = (int *)&off_4B9A0;
          if ( !off_4B9A0 )
            goto LABEL_18;
        }
      }
    }
  }
  return result;
}


/* ===== sub_11640 @ 0x11640 size=110 ===== */
int __fastcall sub_11640(int a1)
{
  int result; // r0
  int v3; // r0
  _DWORD *v4; // r0
  unsigned int v5; // r1
  _DWORD *v6; // r5
  int v7; // r1

  result = off_22A18(a1);
  if ( !a1 || result || !off_22A10 )
    return result;
  v3 = dword_6D9D4;
  __dmb(0xBu);
  if ( !v3 )
    return 0;
  v4 = (_DWORD *)off_22888(v3);
  if ( v4 && dword_22A04 )
  {
    if ( *v4 != dword_22A04 )
    {
      do
        v5 = __ldrex(zhenya_report);
      while ( __strex(v5 + 1, zhenya_report) );
      return 0;
    }
    goto LABEL_11;
  }
  if ( !v4 )
    return 0;
LABEL_11:
  v6 = v4;
  v7 = off_22A10();
  result = (int)v6;
  if ( v7 != a1 )
    return 0;
  return result;
}


/* ===== sub_116C8 @ 0x116c8 size=24 ===== */
int __fastcall sub_116C8(int a1)
{
  sub_9B00();
  return off_22A20(a1);
}


/* ===== sub_116E4 @ 0x116e4 size=24 ===== */
int __fastcall sub_116E4(int a1)
{
  sub_9B00();
  return off_22A24(a1);
}


/* ===== sub_11700 @ 0x11700 size=24 ===== */
int __fastcall sub_11700(int a1)
{
  sub_9B00();
  return off_22A28(a1);
}


/* ===== sub_1171C @ 0x1171c size=66 ===== */
_DWORD *__fastcall sub_1171C(int a1)
{
  _DWORD *result; // r0
  bool v3; // zf
  unsigned int v4; // r1

  result = (_DWORD *)off_22A2C(a1);
  if ( !result )
    return 0;
  if ( result == *(_DWORD **)(a1 + 48) )
  {
    v3 = dword_22A04 == 0;
    if ( dword_22A04 )
      v3 = *result == dword_22A04;
    if ( !v3 )
    {
      do
        v4 = __ldrex(zhenya_report);
      while ( __strex(v4 + 1, zhenya_report) );
      return 0;
    }
  }
  return result;
}


/* ===== sub_1176C @ 0x1176c size=262 ===== */
int __fastcall sub_1176C(int a1, int a2, unsigned __int8 *a3)
{
  bool v3; // zf
  __int16 v4; // r3
  int v6; // r9
  unsigned __int8 *v7; // r4
  int v8; // r5
  float *v9; // r3
  float v10; // r8
  bool v11; // zf
  float v12; // s16
  float v13; // s20
  unsigned int v14; // r1
  float v15[18]; // [sp+0h] [bp-78h] BYREF

  v3 = a3 == 0;
  v4 = zhenya_flags;
  __dmb(0xBu);
  if ( a3 )
    v3 = (v4 & 0x800) == 0;
  if ( v3 )
    return off_22A30(a1, a2, a3);
  if ( (unsigned int)a3[48] - 1 > 1 )
    return off_22A30(a1, a2, a3);
  if ( !*(_DWORD *)(a1 + 44) )
    return off_22A30(a1, a2, a3);
  v6 = a1;
  v7 = a3;
  v8 = a2;
  v9 = (float *)off_22A00(*(_DWORD *)(a1 + 44), a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5));
  a3 = v7;
  a2 = v8;
  a1 = v6;
  if ( !v9 )
    return off_22A30(a1, a2, a3);
  if ( *(_DWORD *)v9 != dword_22A04 )
    return off_22A30(a1, a2, a3);
  v10 = v9[31];
  if ( ((_DWORD)v9[30] & 0x7FFFFFFFu) >= 0x7F800000 )
    return off_22A30(a1, a2, a3);
  v11 = (LODWORD(v10) & 0x7FFFFFFFu) < 0x7F800000;
  if ( (LODWORD(v10) & 0x7FFFFFFFu) < 0x7F800000 )
    v11 = ((_DWORD)v9[828] & 0x7FFFFFFFu) < 0x7F800000;
  if ( !v11 )
    return off_22A30(a1, a2, a3);
  v12 = v9[828];
  v13 = v9[30];
  j_memcpy(v15, v7, sizeof(v15));
  v15[11] = v12;
  v15[10] = v10;
  v15[9] = v13;
  do
    v14 = __ldrex(zhenya_report);
  while ( __strex(v14 + 1, &zhenya_report[6]) );
  return off_22A30(v6, v8, v15);
}


/* ===== sub_11890 @ 0x11890 size=152 ===== */
int __fastcall sub_11890(int a1, int a2, int a3)
{
  int v3; // r6
  int v4; // r3
  int v5; // r9
  int v6; // r12
  int v7; // r8
  int v8; // r10
  struct timespec tp; // [sp+8h] [bp-20h] BYREF

  if ( a3 && off_22A34 )
  {
    v3 = *(_DWORD *)(a3 + 12);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 - 12);
      v5 = a1;
      v6 = *(unsigned __int16 *)(a3 + 16);
      v7 = a2;
      v8 = a3;
      if ( (unsigned int)(v4 - 1) <= 0xFE )
      {
        off_22A34(4, "ZhenyaNet", "transfer to %.*s:%d", v4, *(_DWORD *)(a3 + 12), v6);
LABEL_8:
        clock_gettime(1, &tp);
        a3 = v8;
        a2 = v7;
        dbl_703C8 = (double)tp.tv_nsec / 1000000000.0 + (double)tp.tv_sec;
        a1 = v5;
        return off_22A38(a1, a2, a3);
      }
    }
    else
    {
      v5 = a1;
      v7 = a2;
      v8 = a3;
      v6 = *(unsigned __int16 *)(a3 + 16);
      v4 = 0;
    }
    ((void (__fastcall *)(int, const char *, const char *, int, int))off_22A34)(
      4,
      "ZhenyaNet",
      "transfer (address length %u) port %d",
      v4,
      v6);
    goto LABEL_8;
  }
  return off_22A38(a1, a2, a3);
}


/* ===== sub_11950 @ 0x11950 size=140 ===== */
int __fastcall sub_11950(int a1, int a2, int a3)
{
  void (__fastcall *v3)(int, const char *, const char *, int, _DWORD, _DWORD); // r6
  int v4; // r8
  int v5; // r4
  int v6; // r9
  int v7; // r10
  double v9; // [sp+0h] [bp-28h]
  struct timespec tp; // [sp+8h] [bp-20h] BYREF

  if ( a3 )
  {
    v3 = (void (__fastcall *)(int, const char *, const char *, int, _DWORD, _DWORD))off_22A34;
    if ( off_22A34 )
    {
      v4 = a1;
      v5 = *(_DWORD *)(a3 + 12);
      v6 = a2;
      v7 = a3;
      if ( dbl_703C8 <= 0.0 )
      {
        ((void (__fastcall *)(int, const char *, const char *, int))off_22A34)(4, "ZhenyaNet", "play status %d", v5);
      }
      else
      {
        clock_gettime(1, &tp);
        v9 = (double)tp.tv_nsec / 1000000000.0 + (double)tp.tv_sec - dbl_703C8;
        v3(4, "ZhenyaNet", "play status %d (%.1f s after the transfer)", v5, LODWORD(v9), HIDWORD(v9));
      }
      a3 = v7;
      a2 = v6;
      a1 = v4;
    }
  }
  return off_22A3C(a1, a2, a3);
}


/* ===== sub_11A04 @ 0x11a04 : decompile returned None ===== */

/* ===== sub_11A50 @ 0x11a50 size=298 ===== */
int sub_11A50()
{
  char v0; // r2
  float v1; // r2
  float v2; // s0
  unsigned int v3; // r2
  float v4; // s2
  bool v5; // zf
  float v6; // s2
  float v7; // s8
  float v8; // s12
  bool v9; // fnf
  float v10; // s2
  float v11; // s2
  float v12; // s2
  bool v13; // fnf
  int result; // r0

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    goto LABEL_20;
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x20) == 0;
    if ( v5 )
    {
LABEL_20:
      if ( *(float *)&zhenya_fog_sky <= 0.5 )
        return off_22A44();
      v6 = (float)(0.85 - flt_22760) / 0.65;
      v7 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
      v8 = v6;
      if ( v6 > 1.0 )
        v8 = 1.0;
      v9 = v6 < 0.0;
      v10 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
      if ( v7 > 1.0 )
        v10 = 1.0;
      if ( v9 )
        v8 = 0.0;
      v11 = v10 * 0.55;
      if ( v7 < 0.0 )
        v11 = 0.0;
      v12 = v11 + (float)((float)(v8 * v8) * 0.85);
      v13 = v12 < 0.0;
      if ( v12 > 1.0 )
        v12 = 1.0;
      if ( v13 || v12 < 0.45 )
        return off_22A44();
    }
  }
  return result;
}


/* ===== sub_11BA8 @ 0x11ba8 size=1086 ===== */
float *__fastcall sub_11BA8(int a1, _DWORD *a2, _DWORD *a3, int a4, float a5)
{
  _DWORD *v7; // r6
  char v8; // r0
  float v9; // r0
  float v10; // s0
  unsigned int v11; // r0
  float v12; // s2
  bool v13; // zf
  int v14; // r8
  float *v15; // r9
  float *result; // r0
  bool v17; // zf
  int v18; // r0
  bool v19; // zf
  int v20; // r0
  int v21; // r6
  int v22; // r10
  int v23; // r0
  char *v24; // r5
  unsigned int v25; // r1
  unsigned int v26; // lr
  char *v27; // r6
  unsigned int i; // r0
  int v29; // r4
  bool v30; // zf
  unsigned int v31; // r9
  __int16 v32; // r2
  char *v33; // r11
  int v34; // r3
  __int16 v35; // r5
  int v36; // r3
  bool v37; // zf
  int v38; // r1
  int v39; // r12
  unsigned int v40; // r5
  unsigned __int8 *v41; // r1
  unsigned int v42; // r0
  int v43; // r2
  bool v44; // zf
  _DWORD *v45; // r2
  int v46; // r6
  unsigned int v47; // r10
  _BOOL4 v48; // r11
  int v49; // r9
  size_t v50; // r4
  unsigned int v51; // r0
  bool v52; // cf
  _DWORD *v53; // r8
  _DWORD *v54; // r5
  size_t v55; // r11
  int v56; // r0
  float v57; // s4
  int v58; // [sp+4h] [bp-ECh]
  int v59; // [sp+10h] [bp-E0h]
  int v60; // [sp+14h] [bp-DCh]
  unsigned int v61; // [sp+18h] [bp-D8h]
  int v62; // [sp+1Ch] [bp-D4h]
  _DWORD *v63; // [sp+20h] [bp-D0h]
  _DWORD *v64; // [sp+24h] [bp-CCh]
  _BYTE dest[72]; // [sp+28h] [bp-C8h] BYREF
  _DWORD v66[22]; // [sp+70h] [bp-80h] BYREF

  v7 = a2;
  v8 = zhenya_flags;
  __dmb(0xBu);
  if ( (v8 & 4) == 0 )
    goto LABEL_14;
  v9 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v10 = v9;
  if ( v9 >= 0.0 && v9 <= 65535.0 )
  {
    v11 = (unsigned int)v9;
    v12 = (float)(unsigned int)v10;
    v13 = v10 == v12;
    if ( v10 == v12 )
      v13 = (v11 & 0x2000) == 0;
    if ( v13 )
      goto LABEL_14;
  }
  if ( !a2 || !off_22A48 || !off_22A4C )
    goto LABEL_14;
  v14 = a4;
  v15 = (float *)off_22A48();
  result = (float *)((int (__fastcall *)(_DWORD *))off_22A4C)(v7);
  v17 = v15 == 0;
  a4 = v14;
  if ( v15 )
    v17 = result == 0;
  if ( v17
    || (v57 = result[2] - v15[2],
        (float)((float)((float)((float)(result[1] - v15[1]) * (float)(result[1] - v15[1]))
                      + (float)((float)(*result - *v15) * (float)(*result - *v15)))
              + (float)(v57 * v57)) <= 576.0) )
  {
LABEL_14:
    v18 = zhenya_flags;
    __dmb(0xBu);
    if ( !a3 )
      return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
    v19 = v7 == 0;
    if ( v7 )
      v19 = (v18 & 0x40000) == 0;
    if ( v19 )
      return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
    v20 = *v7;
    if ( *v7 != dword_22A04 && v20 != dword_22A50 && v20 != dword_22A54 )
      return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
    v62 = a1;
    v63 = v7;
    v64 = a3;
    v21 = zhenya_badges_rev;
    __dmb(0xBu);
    if ( v21 != dword_703D8 && (v21 & 1) == 0 )
    {
      v22 = a4;
      j_memcpy(&unk_703E0, &zhenya_badges, 0x7FFFu);
      a4 = v22;
      byte_783DF = 0;
      v23 = zhenya_badges_rev;
      __dmb(0xBu);
      if ( v23 == v21 )
      {
        v24 = &byte_783E0;
        j_memcpy(&byte_783E0, &unk_703E0, 0x8000u);
        dword_703D8 = v21;
        sub_1FBA0((int)word_803E0, 0x4000u);
        a4 = v22;
        dword_843E0 = 0;
        if ( byte_783E0 )
        {
          v25 = 0;
          v26 = 0;
          do
          {
            v27 = &v24[v25];
            for ( i = 0; ; ++i )
            {
              v29 = (unsigned __int8)v27[i];
              v30 = v29 == 0;
              if ( v27[i] )
                v30 = v29 == 10;
              if ( v30 )
                break;
            }
            v31 = v25 + i;
            if ( v25 + i > v25 && i <= 0x20 )
            {
              v32 = -25147;
              v33 = v24;
              v34 = 0;
              do
              {
                v35 = (unsigned __int8)v27[v34++];
                v32 = 403 * (v32 ^ v35);
              }
              while ( i != v34 );
              do
              {
                v36 = v32 & 0x1FFF;
                v32 = v36 + 1;
              }
              while ( word_803E0[v36] );
              word_803E0[v36] = v25 + 1;
              ++v26;
              a4 = v22;
              v24 = v33;
              dword_843E0 = v26;
            }
            v37 = v29 == 0;
            if ( v29 )
            {
              v38 = (unsigned __int8)v24[v31 + 1];
              v27[i] = 0;
              v37 = v38 == 0;
            }
            if ( v37 )
              break;
            v25 = v31 + 1;
          }
          while ( v26 < 0x1000 );
        }
      }
    }
    a3 = v64;
    a1 = v62;
    v7 = v63;
    v39 = *v64;
    if ( !*v64 )
      return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
    v40 = *(_DWORD *)(v39 - 12);
    if ( v40 - 1 > 0x1F2 )
      return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
    v59 = v39 + 1;
    if ( v40 >= 3 )
    {
      v41 = (unsigned __int8 *)(v39 + 1);
      v42 = v40 - 2;
      do
      {
        v43 = *(v41 - 1);
        v44 = v43 == 226;
        if ( v43 == 226 )
          v44 = *v41 == 156;
        if ( v44 && v41[1] == 148 )
          return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
        ++v41;
        --v42;
      }
      while ( v42 );
    }
    v45 = v66;
    v66[0] = 0;
    v66[1] = 0;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v58 = a4;
    v60 = v39;
    v61 = v40;
    while ( 1 )
    {
      if ( v47 >= v40 )
      {
        v49 = 0;
      }
      else
      {
        v49 = *(unsigned __int8 *)(v39 + v47);
        if ( v49 == 194 )
        {
          if ( v47 + 2 < v40 && *(unsigned __int8 *)(v59 + v47) == 167 )
          {
            v47 += 2;
            goto LABEL_56;
          }
          v49 = 194;
        }
      }
      v50 = v45[v46];
      v51 = v49 - 65;
      if ( v49 == 95 )
        goto LABEL_68;
      v52 = (unsigned int)(v49 - 97) >= 0x1A;
      if ( (unsigned int)(v49 - 97) >= 0x1A )
        v52 = v51 >= 0x1A;
      if ( !v52 || (unsigned int)(v49 - 48) <= 9 )
      {
LABEL_68:
        if ( v50 <= 0x26 )
        {
          v45[v46] = v50 + 1;
          if ( v51 < 0x1A )
            LOBYTE(v49) = v49 + 32;
          *((_BYTE *)&v66[10 * v46 + 2] + v50) = v49;
        }
      }
      else if ( v50 )
      {
        v53 = v45;
        v54 = &v66[10 * v46 + 2];
        if ( sub_1A818(v54, v45[v46]) )
          goto LABEL_83;
        v46 ^= 1u;
        v45 = v53;
        if ( v48 )
        {
          v55 = v53[v46];
          if ( v50 + v55 + 1 <= 0x20 )
          {
            j_memcpy(dest, &v66[10 * v46 + 2], v55);
            dest[v55] = 32;
            j_memcpy(&dest[v55 + 1], v54, v50);
            v56 = sub_1A818(dest, v50 + v55 + 1);
            v45 = v53;
            if ( v56 )
            {
LABEL_83:
              a4 = v58;
              a3 = v64;
              a1 = v62;
              v7 = v63;
              if ( off_22A5C && off_22A60 )
              {
                byte_703D4 = 0;
                dword_703D0 = (int)v64;
                result = (float *)off_22A58(v62, v63, v64, v58, LODWORD(a5));
                byte_703D4 = 0;
                dword_703D0 = 0;
                return result;
              }
              return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
            }
          }
        }
        v39 = v60;
        v40 = v61;
        v45[v46] = 0;
        v48 = v49 == 32;
      }
      else
      {
        v48 = 0;
      }
LABEL_56:
      if ( ++v47 > v40 )
      {
        a4 = v58;
        a3 = v64;
        a1 = v62;
        v7 = v63;
        return (float *)off_22A58(a1, v7, a3, a4, LODWORD(a5));
      }
    }
  }
  return result;
}


/* ===== sub_1202C @ 0x1202c size=80 ===== */
int __fastcall sub_1202C(int a1, int a2, float a3)
{
  int result; // r0
  int v6; // r1

  result = off_22A5C(a1, a2);
  if ( a2 == dword_703D0 && dword_703D0 && !byte_703D4 )
  {
    v6 = (int)(float)((float)(a3 * 9.0) + 0.5);
    if ( v6 <= 0 )
      v6 = 9;
    result += v6;
  }
  return result;
}


/* ===== sub_12088 @ 0x12088 size=224 ===== */
int __fastcall sub_12088(int a1, int a2, float a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  void *v15; // [sp+34h] [bp-2Ch] BYREF

  if ( a2 != dword_703D0 || !dword_703D0 || byte_703D4 )
    return off_22A60(a1, a2, LODWORD(a3), a4);
  byte_703D4 = 1;
  v15 = &unk_1AA0;
  off_22A60(a1, &v15, LODWORD(a3), a4);
  ((void (__fastcall *)(int, int, _DWORD, int, int, int, int, int, int, int))off_22A60)(
    a1,
    a2,
    a3 + 9.0,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10);
  byte_703D4 = 0;
  return 0;
}


/* ===== sub_1217C @ 0x1217c size=1130 ===== */
int __fastcall sub_1217C(int result, int *a2, float *a3, int a4, float a5)
{
  char v6; // r1
  int v7; // r4
  float v8; // s0
  int v9; // r1
  int v10; // r6
  float *v11; // r8
  int v12; // r0
  float *v13; // r1
  float v14; // s4
  int v15; // r8
  float v16; // r2
  _BOOL4 v17; // r1
  int v18; // r0
  bool v19; // r9
  bool v20; // zf
  float *v21; // r4
  bool v22; // zf
  float v23; // s0
  float v24; // s2
  float v25; // s4
  float v26; // s4
  float v27; // s6
  float v28; // s10
  float v29; // s10
  float v30; // s12
  float v31; // s14
  unsigned __int8 *v32; // r3
  int v33; // r6
  int v34; // t1
  int v35; // r1
  float *v36; // r0
  int v37; // r4
  float v38; // s8
  float *v39; // r0
  float v40; // s14
  float v41; // s1
  float v42; // s4
  int v43; // [sp+8h] [bp-148h]
  _BYTE v45[288]; // [sp+14h] [bp-13Ch] BYREF

  v6 = zhenya_flags;
  __dmb(0xBu);
  if ( (v6 & 4) != 0 )
  {
    v7 = (int)a2;
    v8 = *(float *)&dword_225A4;
    if ( a2 )
      v7 = 1;
    __dmb(0xBu);
    if ( a2 )
    {
      if ( ((v8 != (float)(unsigned int)v8) | (((unsigned int)v8 & 0x4000) >> 14) | (v8 > 65535.0 || v8 < 0.0)) << 31 )
      {
        v7 = 1;
        v9 = *a2;
        if ( *a2 != dword_22A04 && v9 != dword_22A50 && v9 != dword_22A54 && off_22A48 && off_22A4C )
        {
          v43 = result;
          v10 = a4;
          v11 = (float *)off_22A48(result);
          v12 = off_22A4C(a2);
          if ( v11 )
          {
            v13 = (float *)v12;
            v20 = v12 == 0;
            result = v43;
            a4 = v10;
            if ( !v20 )
            {
              v14 = v13[2] - v11[2];
              if ( (float)((float)((float)((float)(v13[1] - v11[1]) * (float)(v13[1] - v11[1]))
                                 + (float)((float)(*v13 - *v11) * (float)(*v13 - *v11)))
                         + (float)(v14 * v14)) > 1600.0 )
                return result;
            }
          }
          else
          {
            a4 = v10;
            result = v43;
          }
        }
      }
    }
  }
  else
  {
    v7 = (int)a2;
    if ( a2 )
      v7 = 1;
  }
  v15 = dword_843E4;
  v16 = *(float *)&dword_22664;
  v17 = 0;
  __dmb(0xBu);
  if ( v7 && v16 >= 0.5 && dword_22A50 )
  {
    if ( *a2 == dword_22A50 )
    {
      v17 = 0;
      if ( !*((_BYTE *)a2 + 214) )
        v17 = a2[831] > 0;
    }
    else
    {
      v17 = 0;
    }
  }
  dword_843E4 = v17;
  off_22A64(result, a2, a3, a4, LODWORD(a5));
  dword_843E4 = v15;
  v18 = zhenya_flags;
  v19 = a3 != 0;
  __dmb(0xBu);
  result = *(_DWORD *)&v19 & ((v18 & 0x80000u) >> 19) & v7;
  if ( result == 1 )
  {
    result = *a2 != dword_22A50;
    if ( *a2 != dword_22A04 )
    {
      result = (unsigned __int8)result & (*a2 != dword_22A04) & (*a2 != dword_22A54);
      if ( !result )
      {
        v20 = off_22A48 == 0;
        if ( off_22A48 )
          v20 = off_22A4C == 0;
        if ( v20 )
          goto LABEL_54;
        v21 = (float *)off_22A48(off_22A48);
        result = off_22A4C(a2);
        v22 = v21 == 0;
        if ( v21 )
          v22 = result == 0;
        if ( v22
          || (v42 = *(float *)(result + 8) - v21[2],
              (float)((float)((float)((float)(*(float *)(result + 4) - v21[1]) * (float)(*(float *)(result + 4) - v21[1]))
                            + (float)((float)(*(float *)result - *v21) * (float)(*(float *)result - *v21)))
                    + (float)(v42 * v42)) <= 1024.0) )
        {
LABEL_54:
          if ( !off_22A14 || (result = off_22A14(a2)) == 0 )
          {
            result = off_22A4C(a2);
            if ( result )
            {
              if ( (a2[65] & 0x7FFFFFFFu) < 0x7F800000 && (a2[68] & 0x7FFFFFFFu) < 0x7F800000 )
              {
                v23 = *(float *)result;
                if ( (*(_DWORD *)result & 0x7FFFFFFFu) < 0x7F800000 )
                {
                  v24 = *a3;
                  if ( (*(_DWORD *)a3 & 0x7FFFFFFFu) < 0x7F800000 )
                  {
                    v25 = *((float *)a2 + 68) - *((float *)a2 + 65);
                    if ( v25 > 0.0
                      && v25 <= 8.0
                      && (a2[66] & 0x7FFFFFFFu) < 0x7F800000
                      && (a2[69] & 0x7FFFFFFFu) < 0x7F800000 )
                    {
                      v26 = *(float *)(result + 4);
                      if ( (LODWORD(v26) & 0x7FFFFFFFu) < 0x7F800000 )
                      {
                        v27 = a3[1];
                        if ( (LODWORD(v27) & 0x7FFFFFFFu) < 0x7F800000 )
                        {
                          v28 = *((float *)a2 + 69) - *((float *)a2 + 66);
                          if ( v28 > 0.0
                            && v28 <= 8.0
                            && (a2[67] & 0x7FFFFFFFu) < 0x7F800000
                            && (a2[70] & 0x7FFFFFFFu) < 0x7F800000 )
                          {
                            v29 = *(float *)(result + 8);
                            result = LODWORD(v29) & 0x7FFFFFFF;
                            if ( (LODWORD(v29) & 0x7FFFFFFFu) < 0x7F800000 )
                            {
                              v30 = a3[2];
                              result = LODWORD(v30) & 0x7FFFFFFF;
                              if ( (LODWORD(v30) & 0x7FFFFFFFu) < 0x7F800000 )
                              {
                                v31 = *((float *)a2 + 70) - *((float *)a2 + 67);
                                if ( v31 > 0.0 && v31 <= 8.0 )
                                {
                                  v32 = (unsigned __int8 *)&unk_1AB0;
                                  v33 = 0;
                                  do
                                  {
                                    v34 = *v32++;
                                    v35 = v34 << 29;
                                    v36 = (float *)(a2 + 65);
                                    v37 = v34 << 30;
                                    if ( v34 << 31 )
                                      v36 = (float *)(a2 + 68);
                                    v38 = *v36;
                                    v39 = (float *)&v45[v33];
                                    v33 += 12;
                                    v40 = v27 + (float)(*(float *)((char *)a2 + ((v37 >> 31) & 0xC) + 264) - v26);
                                    v41 = v30 + (float)(*(float *)((char *)a2 + ((v35 >> 31) & 0xC) + 268) - v29);
                                    *v39 = v24 + (float)(v38 - v23);
                                    v39[1] = v40;
                                    v39[2] = v41;
                                  }
                                  while ( v33 != 288 );
                                  return j_zhenya_draw_hitbox(v45);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_1261C @ 0x1261c size=72 ===== */
int __fastcall sub_1261C(int a1)
{
  int result; // r0

  off_22A68(a1);
  result = dword_843E4;
  if ( dword_843E4 )
  {
    result = *(unsigned __int8 *)(a1 + 25);
    if ( !*(_BYTE *)(a1 + 25) )
    {
      result = a1 + 1232;
      if ( (*(_WORD *)(a1 + 4292) & 0x20C) == 0 )
      {
        *(_DWORD *)(a1 + 1452) = 0;
        *(_DWORD *)result = 0;
      }
    }
  }
  return result;
}


/* ===== sub_1266C @ 0x1266c size=104 ===== */
int sub_1266C()
{
  char v0; // r2
  float v1; // r2
  float v2; // s0
  unsigned int v3; // r2
  float v4; // s2
  bool v5; // zf
  int result; // r0

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22A6C();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x40) == 0;
    if ( v5 )
      return off_22A6C();
  }
  return result;
}


/* ===== sub_126E4 @ 0x126e4 size=104 ===== */
int sub_126E4()
{
  char v0; // r3
  float v1; // r3
  float v2; // s0
  unsigned int v3; // r3
  float v4; // s2
  bool v5; // zf
  int result; // r0

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22A70();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x80) == 0;
    if ( v5 )
      return off_22A70();
  }
  return result;
}


/* ===== sub_1275C @ 0x1275c size=112 ===== */
int __fastcall sub_1275C(int result)
{
  char v1; // r4
  float v2; // r4
  float v3; // s2
  bool v4; // zf

  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_22A74(result);
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v3 = (float)(unsigned int)v2;
    v4 = v2 == v3;
    if ( v2 == v3 )
      v4 = ((unsigned int)v2 & 0x100) == 0;
    if ( v4 )
      return off_22A74(result);
  }
  return result;
}


/* ===== sub_127DC @ 0x127dc size=178 ===== */
int __fastcall sub_127DC(int a1, int a2)
{
  char v3; // r6
  float v4; // s0
  unsigned int v5; // s4
  _BOOL4 v6; // r5
  _BOOL4 v7; // r6

  if ( (unsigned int)(a2 - 45) >= 0xFFFFFFD4
    && ((v3 = zhenya_flags, __dmb(0xBu), (v3 & 4) == 0)
     || (v4 = *(float *)&dword_225A4,
         v5 = (unsigned int)*(float *)&dword_225A4,
         v6 = *(float *)&dword_225A4 <= 65535.0,
         v7 = *(float *)&dword_225A4 >= 0.0,
         __dmb(0xBu),
         (a2 & 0x1F) == 2)
     || ((v4 == (float)v5) & (((unsigned __int16)(v5 & 0x200) >> 9) ^ 1) & (v7 && v6)) != 0) )
  {
    return off_22A78(a1);
  }
  else
  {
    return 0;
  }
}


/* ===== sub_128A0 @ 0x128a0 size=114 ===== */
int __fastcall sub_128A0(int a1)
{
  char v1; // r4
  float v2; // r4
  float v3; // s2
  bool v4; // zf

  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_22A7C(a1);
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  if ( v2 < 0.0 || v2 > 65535.0 )
    return 0;
  v3 = (float)(unsigned int)v2;
  v4 = v2 == v3;
  if ( v2 == v3 )
    v4 = ((unsigned int)v2 & 0x400) == 0;
  if ( v4 )
    return off_22A7C(a1);
  else
    return 0;
}


/* ===== sub_12924 @ 0x12924 size=258 ===== */
int __fastcall sub_12924(int a1, int a2)
{
  int v2; // r9
  int v3; // r5
  unsigned int v4; // r5
  unsigned int v5; // r6
  bool v6; // cf
  unsigned int v7; // r5
  char v8; // r6
  float v10; // s0
  unsigned int v11; // s4
  _BOOL4 v12; // r6
  _BOOL4 v13; // r4

  if ( !a1 || (unsigned int)(a2 - 45) < 0xFFFFFFD4 )
    return 0;
  if ( a1 != dword_22730 )
  {
    v2 = a2;
    v3 = a1;
    if ( !sub_19258(a1, 3584) )
      return 0;
    a2 = v2;
    a1 = v3;
    dword_22730 = v3;
  }
  v4 = *(_DWORD *)(a1 + 12 * a2);
  v5 = *(_DWORD *)(a1 + 12 * a2 + 4);
  if ( v5 == v4 )
    goto LABEL_16;
  v6 = v5 >= v4;
  v7 = v5 - v4;
  if ( v6 )
    v6 = v5 >= 0x10000;
  if ( v6 && (v5 & 3) == 0 && v7 <= 0x400000 )
  {
LABEL_16:
    v8 = zhenya_flags;
    __dmb(0xBu);
    if ( (v8 & 4) == 0 )
      return off_22A88(a1);
    v10 = *(float *)&dword_225A4;
    v11 = (unsigned int)*(float *)&dword_225A4;
    v12 = *(float *)&dword_225A4 <= 65535.0;
    v13 = *(float *)&dword_225A4 >= 0.0;
    __dmb(0xBu);
    if ( (a2 & 0x1F) == 2 || ((((unsigned __int16)(v11 & 0x200) >> 9) ^ 1) & (v10 == (float)v11) & (v13 && v12)) != 0 )
      return off_22A88(a1);
  }
  return 0;
}


/* ===== sub_12A3C @ 0x12a3c size=244 ===== */
int __fastcall sub_12A3C(int result, int a2, int a3)
{
  bool v3; // zf
  int v4; // r4
  int v5; // r6
  unsigned int v6; // r5
  unsigned int v7; // r3
  bool v8; // cf
  unsigned int v9; // r5
  char v10; // r3
  float v11; // s0
  unsigned int v12; // s4
  bool v13; // r5
  bool v14; // r4

  v3 = a2 == 0;
  if ( a2 )
    v3 = result == 0;
  if ( !v3 && (unsigned int)(a3 - 45) >= 0xFFFFFFD4 )
  {
    if ( result != dword_22730 )
    {
      v4 = result;
      v5 = a3;
      result = sub_19258(result, 3584);
      if ( !result )
        return result;
      a3 = v5;
      result = v4;
      dword_22730 = v4;
    }
    v6 = *(_DWORD *)(result + 12 * a3);
    v7 = *(_DWORD *)(result + 12 * a3 + 4);
    if ( v7 == v6 )
      goto LABEL_17;
    v8 = v7 >= v6;
    v9 = v7 - v6;
    if ( v8 )
      v8 = v7 >= 0x10000;
    if ( v8 && (v7 & 3) == 0 && v9 <= 0x400000 )
    {
LABEL_17:
      v10 = zhenya_flags;
      __dmb(0xBu);
      if ( (v10 & 4) == 0 )
        return off_22A8C();
      v11 = *(float *)&dword_225A4;
      v12 = (unsigned int)*(float *)&dword_225A4;
      v13 = *(float *)&dword_225A4 <= 65535.0;
      v14 = *(float *)&dword_225A4 >= 0.0;
      __dmb(0xBu);
      if ( (a3 & 0x1F) == 2 || ((v11 == (float)v12) & (((unsigned __int16)(v12 & 0x200) >> 9) ^ 1) & (v14 && v13)) != 0 )
        return off_22A8C();
    }
  }
  return result;
}


/* ===== sub_12B44 @ 0x12b44 size=110 ===== */
int __fastcall sub_12B44(int result)
{
  char v1; // r2
  float v2; // r2
  float v3; // s0
  unsigned int v4; // r2
  float v5; // s2
  bool v6; // zf

  dword_22730 = result;
  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_22A90();
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v3 = v2;
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v4 = (unsigned int)v2;
    v5 = (float)(unsigned int)v3;
    v6 = v3 == v5;
    if ( v3 == v5 )
      v6 = (v4 & 0x200) == 0;
    if ( v6 )
      return off_22A90();
  }
  return result;
}


/* ===== sub_12BC8 @ 0x12bc8 size=30 ===== */
int __fastcall sub_12BC8(int a1)
{
  if ( dword_22730 == a1 )
    dword_22730 = 0;
  return off_22A94();
}


/* ===== sub_12BF0 @ 0x12bf0 size=110 ===== */
int __fastcall sub_12BF0(int result)
{
  char v1; // r5
  float v2; // r5
  float v3; // s2
  bool v4; // zf

  dword_22730 = result;
  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 4) == 0 )
    return off_22A98();
  v2 = *(float *)&dword_225A4;
  __dmb(0xBu);
  if ( v2 >= 0.0 && v2 <= 65535.0 )
  {
    v3 = (float)(unsigned int)v2;
    v4 = v2 == v3;
    if ( v2 == v3 )
      v4 = ((unsigned int)v2 & 0x800) == 0;
    if ( v4 )
      return off_22A98();
  }
  return result;
}


/* ===== sub_12C74 @ 0x12c74 size=36 ===== */
int __fastcall sub_12C74(int a1)
{
  dword_22730 = a1;
  return off_22A9C();
}


/* ===== sub_12CA0 @ 0x12ca0 size=36 ===== */
int __fastcall sub_12CA0(int a1)
{
  dword_22730 = a1;
  return off_22AA0();
}


/* ===== sub_12CCC @ 0x12ccc size=178 ===== */
int sub_12CCC()
{
  int v0; // r0
  float v1; // lr
  char v2; // r2
  bool v3; // nf
  int v4; // r2
  float v5; // s0
  unsigned int v6; // s4
  _BOOL4 v7; // r1
  int v8; // r1

  v0 = off_22AA4();
  v1 = *(float *)&dword_225A8;
  __dmb(0xBu);
  v2 = zhenya_flags;
  __dmb(0xBu);
  v3 = (v2 & 4) != 0;
  v4 = 0;
  if ( v3 )
  {
    v5 = *(float *)&dword_225A4;
    v6 = (unsigned int)*(float *)&dword_225A4;
    v7 = *(float *)&dword_225A4 < 0.0 || *(float *)&dword_225A4 > 65535.0;
    __dmb(0xBu);
    v4 = (v5 != (float)v6) | ((unsigned __int8)(v6 & 0x10) >> 4) | v7;
  }
  v8 = 4;
  if ( v1 == 8.0 )
    v8 = 8;
  if ( v1 == 6.0 )
    v8 = 6;
  if ( v0 < v8 )
    v8 = v0;
  if ( !(v4 << 31) )
    return v0;
  return v8;
}


/* ===== sub_12D90 @ 0x12d90 size=104 ===== */
int sub_12D90()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22AA8();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 1) == 0;
  if ( v5 )
    return off_22AA8();
  else
    return 0;
}


/* ===== sub_12E08 @ 0x12e08 size=104 ===== */
int sub_12E08()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22AAC();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 2) == 0;
  if ( v5 )
    return off_22AAC();
  else
    return 0;
}


/* ===== sub_12E80 @ 0x12e80 size=104 ===== */
int sub_12E80()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22AB0();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 4) == 0;
  if ( v5 )
    return off_22AB0();
  else
    return 0;
}


/* ===== sub_12EF8 @ 0x12ef8 size=104 ===== */
int sub_12EF8()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22AB4();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 < 0.0 || v1 > 65535.0 )
    return 0;
  v3 = (unsigned int)v1;
  v4 = (float)(unsigned int)v2;
  v5 = v2 == v4;
  if ( v2 == v4 )
    v5 = (v3 & 8) == 0;
  if ( v5 )
    return off_22AB4();
  else
    return 0;
}


/* ===== sub_12F70 @ 0x12f70 size=208 ===== */
int __fastcall sub_12F70(int a1, int a2, int a3)
{
  int v6; // r2
  int v7; // r0
  char v8; // r3
  float v9; // r1
  float v10; // s0
  unsigned int v11; // r1
  float v12; // s2
  bool v13; // zf
  int v14; // r6
  int v15; // r1
  int v16; // r4
  int result; // r0

  dword_22738 = a1;
  sub_1AA10(a1);
  v6 = a3;
  v7 = 64;
  if ( *(float *)&dword_225A8 == 8.0 )
    v7 = 128;
  if ( *(float *)&dword_225A8 == 6.0 )
    v7 = 96;
  __dmb(0xBu);
  if ( !a3 )
    return off_22AB8(a1, a2, v6);
  v8 = zhenya_flags;
  __dmb(0xBu);
  if ( (v8 & 4) == 0 )
    return off_22AB8(a1, a2, v6);
  v9 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v10 = v9;
  if ( v9 >= 0.0 && v9 <= 65535.0 )
  {
    v11 = (unsigned int)v9;
    v12 = (float)(unsigned int)v10;
    v13 = v10 == v12;
    if ( v10 == v12 )
      v13 = (v11 & 0x10) == 0;
    if ( v13 )
      return off_22AB8(a1, a2, v6);
  }
  v14 = *(_DWORD *)(a3 + 32);
  if ( v14 <= v7 )
    return off_22AB8(a1, a2, v6);
  *(_DWORD *)(v6 + 32) = v7;
  v15 = a2;
  v16 = v6;
  result = off_22AB8(a1, v15, v6);
  *(_DWORD *)(v16 + 32) = v14;
  return result;
}


/* ===== sub_13058 @ 0x13058 size=104 ===== */
int sub_13058()
{
  char v0; // r1
  float v1; // r1
  float v2; // s0
  unsigned int v3; // r1
  float v4; // s2
  bool v5; // zf
  int result; // r0

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 4) == 0 )
    return off_22ABC();
  v1 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v2 = v1;
  if ( v1 >= 0.0 && v1 <= 65535.0 )
  {
    v3 = (unsigned int)v1;
    v4 = (float)(unsigned int)v2;
    v5 = v2 == v4;
    if ( v2 == v4 )
      v5 = (v3 & 0x8000) == 0;
    if ( v5 )
      return off_22ABC();
  }
  return result;
}


/* ===== sub_130D0 @ 0x130d0 size=184 ===== */
int *__fastcall sub_130D0(int a1)
{
  char v2; // r0
  float v3; // r0
  bool v4; // zf
  int *result; // r0

  v2 = zhenya_flags;
  __dmb(0xBu);
  if ( (v2 & 4) == 0 )
    goto LABEL_6;
  v3 = *(float *)&dword_225A4;
  __dmb(0xBu);
  v4 = a1 == 0;
  if ( a1 )
    v4 = ((v3 < 0.0 || v3 > 65535.0) | (v3 != (float)(unsigned int)v3) | ((unsigned __int16)(unsigned int)v3 >> 15)) << 31 == 0;
  if ( !v4 && dword_22740 == a1 )
  {
    if ( *(_BYTE *)(a1 + 112) )
    {
      *(_BYTE *)(a1 + 20) = 0;
      return 0;
    }
    off_22AC0(a1);
  }
  else
  {
LABEL_6:
    result = (int *)off_22AC0(a1);
    if ( !a1 )
      return result;
  }
  result = (int *)*(unsigned __int8 *)(a1 + 112);
  if ( *(_BYTE *)(a1 + 112) )
  {
    dword_22740 = a1;
    return &dword_22740;
  }
  return result;
}


/* ===== sub_131A4 @ 0x131a4 size=44 ===== */
int __fastcall sub_131A4(int result)
{
  __int16 v1; // r4

  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 0x8000) == 0 )
    return off_22AC4(result);
  return result;
}


/* ===== sub_131D8 @ 0x131d8 size=146 ===== */
int sub_131D8()
{
  __dmb(0xBu);
  return off_22AC8();
}


/* ===== sub_13278 @ 0x13278 size=52 ===== */
int sub_13278()
{
  float v0; // r2

  v0 = *(float *)&dword_2261C;
  __dmb(0xBu);
  if ( v0 < 0.5 )
    return off_22ACC();
  else
    return 0;
}


/* ===== sub_132B4 @ 0x132b4 size=52 ===== */
int sub_132B4()
{
  float v0; // r2

  v0 = *(float *)&dword_2261C;
  __dmb(0xBu);
  if ( v0 < 0.5 )
    return off_22AD0();
  else
    return 0;
}


/* ===== sub_132F0 @ 0x132f0 size=132 ===== */
unsigned int *__fastcall sub_132F0(int a1, int a2)
{
  int v2; // r2
  bool v3; // zf
  unsigned int *result; // r0
  int v6; // r4
  unsigned int v7; // r1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = v2 == 0;
  if ( v2 )
  {
    v2 = *(_DWORD *)(v2 + 12);
    v3 = v2 == 0;
  }
  if ( v3 )
    return (unsigned int *)off_22ADC();
  v6 = off_22AD4(v2);
  if ( !v6 || !off_22AD8(v6) || !*(_BYTE *)(v6 + 206) && sub_1ABC8(a2) )
    return (unsigned int *)off_22ADC();
  result = zhenya_report;
  do
    v7 = __ldrex(zhenya_report);
  while ( __strex(v7 + 1, &zhenya_report[3]) );
  return result;
}


/* ===== sub_13384 @ 0x13384 size=48 ===== */
int __fastcall sub_13384(int a1)
{
  int v3; // r0

  if ( off_22AE8(a1) )
    return 1;
  if ( !off_22AE4 )
    return 0;
  v3 = off_22AE4(a1);
  return sub_1ABC8(v3);
}


/* ===== sub_133BC @ 0x133bc size=40 ===== */
int __fastcall sub_133BC(int a1, int a2, int a3, int a4, int a5)
{
  return sub_1ADF8(0, 1, dword_22AEC, a1, a2, a3, a4, a5);
}


/* ===== sub_133E8 @ 0x133e8 size=40 ===== */
int __fastcall sub_133E8(int a1, int a2, int a3, int a4, int a5)
{
  return sub_1ADF8(1, 1, dword_22AF0, a1, a2, a3, a4, a5);
}


/* ===== sub_13414 @ 0x13414 size=40 ===== */
int __fastcall sub_13414(int a1, int a2, int a3, int a4, int a5)
{
  return sub_1ADF8(0, 0, dword_22AF4, a1, a2, a3, a4, a5);
}


/* ===== sub_13440 @ 0x13440 size=322 ===== */
int __fastcall sub_13440(int a1, int a2)
{
  int v4; // r0
  int result; // r0
  int v6; // r2
  int v7; // r6
  int v8; // r1
  int v9; // r6
  _DWORD *v10; // r0
  int v11; // r6
  _DWORD *v12; // r0
  int v13; // r6
  _DWORD *v14; // r0
  int v15; // r6
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  bool v18; // zf

  sub_1AA10(dword_22738);
  v4 = zhenya_flags;
  __dmb(0xBu);
  if ( (v4 & 0x10000000) == 0 )
    goto LABEL_3;
  if ( !a1 )
    goto LABEL_3;
  if ( !off_22B00 )
    goto LABEL_3;
  result = off_22B00(a1);
  if ( !result )
    goto LABEL_3;
  v6 = *(_DWORD *)(result + 12);
  if ( !v6
    || *(_DWORD *)(v6 - 12) != 15
    || (v7 = result, v8 = memcmp(*(const void **)(result + 12), "chat_background", 0xFu), result = v7, v8) )
  {
    v9 = *(_DWORD *)(result + 84);
    if ( !v9 )
      goto LABEL_3;
    v10 = *(_DWORD **)(v9 + 12);
    if ( !v10 || *(v10 - 3) != 15 || (result = memcmp(v10, "chat_background", 0xFu)) != 0 )
    {
      v11 = *(_DWORD *)(v9 + 84);
      if ( !v11 )
        goto LABEL_3;
      v12 = *(_DWORD **)(v11 + 12);
      if ( !v12 || *(v12 - 3) != 15 || (result = memcmp(v12, "chat_background", 0xFu)) != 0 )
      {
        v13 = *(_DWORD *)(v11 + 84);
        if ( !v13 )
          goto LABEL_3;
        v14 = *(_DWORD **)(v13 + 12);
        if ( !v14 || *(v14 - 3) != 15 || (result = memcmp(v14, "chat_background", 0xFu)) != 0 )
        {
          v15 = *(_DWORD *)(v13 + 84);
          if ( !v15 )
            goto LABEL_3;
          v16 = *(_DWORD **)(v15 + 12);
          if ( !v16 || *(v16 - 3) != 15 || (result = memcmp(v16, "chat_background", 0xFu)) != 0 )
          {
            v17 = *(_DWORD **)(v15 + 84);
            v18 = v17 == 0;
            if ( v17 )
            {
              v17 = (_DWORD *)v17[3];
              v18 = v17 == 0;
            }
            if ( v18 || *(v17 - 3) != 15 || (result = memcmp(v17, "chat_background", 0xFu)) != 0 )
            {
LABEL_3:
              if ( !byte_843F4 && off_22B18 )
              {
                if ( sub_1B4C4(a1) )
                  byte_843F8 = 1;
              }
              off_22B0C(a1, a2);
              result = 0;
              byte_843F8 = 0;
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_135B8 @ 0x135b8 size=60 ===== */
int __fastcall sub_135B8(int a1)
{
  if ( off_22B30 && sub_1B4C4(a1) )
    byte_8442C = 1;
  off_22B10();
  byte_8442C = 0;
  return 0;
}


/* ===== sub_13600 @ 0x13600 size=150 ===== */
int __fastcall sub_13600(int a1, int a2, int a3, int a4)
{
  int v8; // r0

  if ( qword_22B28 || !sub_1B4C4(a1) || !j_zhenya_hud_begin(dword_8440C, dword_84410, 0, 0, *(float *)&dword_84414) )
    return off_22B14(a1, a2, a3, a4);
  byte_84430 = 1;
  v8 = off_22B14(a1, a2, a3, a4);
  byte_84430 = 0;
  return j_j_zhenya_hud_end(v8);
}


/* ===== sub_136B8 @ 0x136b8 size=382 ===== */
int __fastcall sub_136B8(int a1, int a2, float *a3, float *a4)
{
  bool v4; // zf
  float v6; // s0
  float v7; // s6
  float v8; // s8
  float v9; // s2
  float v10; // s2
  float v11; // r4
  float v12; // s6
  float v13; // s10
  int v14; // r4

  v4 = a3 == 0;
  if ( a3 )
    v4 = a4 == 0;
  if ( !v4 )
  {
    if ( byte_843F8 == 1 )
    {
      v6 = *a3;
      v7 = a3[1];
LABEL_8:
      v8 = *(float *)&dword_84414;
      v9 = (float)(*(float *)&dword_8440C + 0.0)
         + (float)((float)(v6 - *(float *)&dword_8440C) * *(float *)&dword_84414);
      a3[1] = (float)(*(float *)&dword_84410 + 0.0)
            + (float)((float)(v7 - *(float *)&dword_84410) * *(float *)&dword_84414);
      *a3 = v9;
      v10 = v8 * a4[1];
      *a4 = v8 * *a4;
      a4[1] = v10;
      return off_22B18(a1, a2);
    }
    if ( !byte_84430 )
    {
      if ( byte_84408 )
      {
        if ( dword_70108 || (v14 = ui_blocked, __dmb(0xBu), !v14) )
        {
          v11 = *(float *)&dword_225D4;
          __dmb(0xBu);
          if ( v11 != 1.0 && v11 >= 0.5 && v11 <= 2.0 )
          {
            v6 = *a3;
            v12 = *a3 + (float)(*a4 * 0.5);
            if ( v12 >= (float)(flt_84418 + -2.0) && v12 <= (float)(flt_84420 + 2.0) )
            {
              v7 = a3[1];
              v13 = v7 + (float)(a4[1] * 0.5);
              if ( v13 >= (float)(flt_8441C + -2.0) && v13 <= (float)(flt_84424 + 2.0) )
                goto LABEL_8;
            }
          }
        }
      }
    }
  }
  return off_22B18(a1, a2);
}


/* ===== sub_13874 @ 0x13874 size=1380 ===== */
int __fastcall sub_13874(int a1, int a2, float *a3)
{
  float v3; // s0
  float v4; // s17
  float v5; // s2
  float v6; // s19
  float v7; // s18
  float v8; // s20
  float v9; // s22
  float v10; // s26
  float v11; // s24
  float v12; // s28
  float v13; // s30
  float v14; // r5
  float v15; // r6
  float v16; // s21
  float v17; // s23
  float v18; // s25
  float v19; // s27
  float v20; // r0
  float v21; // s30
  float v22; // r5
  float v23; // s17
  float v24; // r10
  float v25; // r6
  float v26; // s2
  float v27; // s0
  float v28; // s23
  float v29; // r0
  float v30; // s25
  float v31; // s21
  float v32; // r11
  float v33; // r0
  float v34; // s2
  float v35; // s29
  float v36; // s27
  float v37; // r5
  float v38; // r0
  float v39; // s14
  float v40; // s0
  float v41; // s2
  float v42; // s4
  float v43; // s10
  float v44; // s8
  float v45; // s28
  float v46; // s30
  float v47; // s17
  float v48; // s19
  float v49; // r10
  float v50; // s24
  float v51; // r6
  float v52; // s22
  float v53; // r0
  float v54; // s0
  float v55; // s2
  float v56; // s20
  int v57; // r10
  float v58; // s18
  float v59; // s24
  float v60; // s22
  float v61; // s26
  int v62; // r0
  float *v63; // r5
  unsigned int v64; // r9
  float v65; // s28
  float v66; // s30
  float v67; // s17
  float v68; // s19
  float v69; // r11
  float v70; // r6
  float v71; // s17
  float v72; // r0
  float v73; // s0
  float v74; // s4
  float v75; // r0
  float v76; // s10
  float v77; // s10
  int v78; // r0
  float v80; // [sp+4h] [bp-74h]

  if ( !a3 )
    return off_22B1C(a1, a2, a3);
  if ( byte_843F8 == 1 )
  {
    v3 = *a3;
    v4 = a3[1];
    v5 = a3[2];
    v6 = a3[3];
  }
  else
  {
    if ( byte_84430 )
      return off_22B1C(a1, a2, a3);
    if ( !byte_84408 )
      return off_22B1C(a1, a2, a3);
    if ( !dword_70108 )
    {
      v78 = ui_blocked;
      __dmb(0xBu);
      if ( v78 )
        return off_22B1C(a1, a2, a3);
    }
    v75 = *(float *)&dword_225D4;
    __dmb(0xBu);
    if ( v75 == 1.0 )
      return off_22B1C(a1, a2, a3);
    if ( v75 < 0.5 )
      return off_22B1C(a1, a2, a3);
    if ( v75 > 2.0 )
      return off_22B1C(a1, a2, a3);
    v3 = *a3;
    v5 = a3[2];
    v76 = *a3 + (float)(v5 * 0.5);
    if ( v76 < (float)(flt_84418 + -2.0) )
      return off_22B1C(a1, a2, a3);
    if ( v76 > (float)(flt_84420 + 2.0) )
      return off_22B1C(a1, a2, a3);
    v4 = a3[1];
    v6 = a3[3];
    v77 = v4 + (float)(v6 * 0.5);
    if ( v77 < (float)(flt_8441C + -2.0) || v77 > (float)(flt_84424 + 2.0) )
      return off_22B1C(a1, a2, a3);
  }
  v7 = *(float *)&dword_84410;
  v8 = *(float *)&dword_84410 + 0.0;
  v9 = *(float *)&dword_84414;
  v10 = *(float *)&dword_8440C;
  v11 = *(float *)&dword_8440C + 0.0;
  v12 = (float)(*(float *)&dword_8440C + 0.0) + (float)((float)(v3 - *(float *)&dword_8440C) * *(float *)&dword_84414);
  v13 = (float)(*(float *)&dword_8440C + 0.0)
      + (float)((float)((float)(v3 + v5) - *(float *)&dword_8440C) * *(float *)&dword_84414);
  v14 = floorf((float)(*(float *)&dword_84410 + 0.0) + (float)((float)(v4 - *(float *)&dword_84410)
                                                             * *(float *)&dword_84414));
  v15 = v13;
  v16 = a3[8];
  v17 = a3[9];
  v18 = a3[10];
  v19 = a3[11];
  a3[1] = v14;
  v20 = floorf(v12);
  *a3 = v20;
  v21 = v20;
  v80 = v14;
  v22 = floorf(v15);
  v23 = floorf(v8 + (float)((float)((float)(v4 + v6) - v7) * v9));
  v24 = floorf(v11 + (float)((float)(v16 - v10) * v9));
  v25 = floorf(v11 + (float)((float)((float)(v16 + v18) - v10) * v9));
  v26 = v8 + (float)((float)((float)(v17 + v19) - v7) * v9);
  v27 = v17 - v7;
  v28 = v22;
  v29 = floorf(v26);
  v30 = a3[16];
  v31 = v29;
  v32 = floorf(v8 + (float)(v27 * v9));
  v33 = floorf(v11 + (float)((float)((float)(v30 + a3[18]) - v10) * v9));
  v34 = a3[17];
  v35 = v33;
  v36 = floorf(v8 + (float)((float)((float)(v34 + a3[19]) - v7) * v9));
  v37 = floorf(v11 + (float)((float)(v30 - v10) * v9));
  v38 = floorf(v8 + (float)((float)(v34 - v7) * v9));
  a3[8] = v24;
  v39 = 0.0;
  if ( v28 > v21 )
    v39 = v28 - v21;
  v40 = 0.0;
  if ( v23 > v80 )
    v40 = v23 - v80;
  v41 = 0.0;
  if ( v36 > v38 )
    v41 = v36 - v38;
  v42 = 0.0;
  if ( v31 > v32 )
    v42 = v31 - v32;
  v43 = 0.0;
  if ( v25 > v24 )
    v43 = v25 - v24;
  v44 = 0.0;
  if ( v35 > v37 )
    v44 = v35 - v37;
  v45 = a3[24];
  a3[3] = v40;
  a3[19] = v41;
  a3[16] = v37;
  a3[17] = v38;
  a3[9] = v32;
  a3[2] = v39;
  a3[10] = v43;
  a3[11] = v42;
  a3[18] = v44;
  v46 = a3[25];
  v47 = a3[26];
  v48 = a3[27];
  v49 = floorf(v11 + (float)((float)(v45 - v10) * v9));
  v51 = floorf(v8 + (float)((float)(v46 - v7) * v9));
  v50 = v11 + (float)((float)((float)(v45 + v47) - v10) * v9);
  v52 = floorf(v8 + (float)((float)((float)(v46 + v48) - v7) * v9));
  v53 = floorf(v50);
  v54 = 0.0;
  if ( v52 > v51 )
    v54 = v52 - v51;
  v55 = 0.0;
  if ( v53 > v49 )
    v55 = v53 - v49;
  v56 = *(float *)&dword_8440C;
  a3[24] = v49;
  a3[25] = v51;
  v57 = 0;
  v58 = *(float *)&dword_84410;
  v59 = v56 + 0.0;
  a3[26] = v55;
  v60 = v58 + 0.0;
  a3[27] = v54;
  v61 = *(float *)&dword_84414;
  do
  {
    v62 = dword_1AC8[v57];
    v63 = *(float **)((char *)a3 + v62);
    if ( v63 )
    {
      v64 = *(_DWORD *)((char *)a3 + v62 + 4);
      if ( v64 >= (unsigned int)v63 && (int)(v64 - (_DWORD)v63) <= 2048 )
      {
        while ( (unsigned int)v63 < v64 )
        {
          v65 = *v63;
          v66 = v63[1];
          v67 = v63[2];
          v68 = v63[3];
          v69 = floorf(v59 + (float)((float)(*v63 - v56) * v61));
          v70 = floorf(v60 + (float)((float)(v66 - v58) * v61));
          v71 = floorf(v59 + (float)((float)((float)(v65 + v67) - v56) * v61));
          v72 = floorf(v60 + (float)((float)((float)(v66 + v68) - v58) * v61));
          v73 = 0.0;
          if ( v72 > v70 )
            v73 = v72 - v70;
          v74 = 0.0;
          if ( v71 > v69 )
            v74 = v71 - v69;
          *v63 = v69;
          v63[1] = v70;
          v63[2] = v74;
          v63[3] = v73;
          v63 += 8;
        }
      }
    }
    ++v57;
  }
  while ( v57 != 5 );
  return off_22B1C(a1, a2, a3);
}


/* ===== sub_13E04 @ 0x13e04 size=680 ===== */
int __fastcall sub_13E04(int a1, unsigned int a2, int a3, float a4, float a5, int a6, int a7)
{
  float v8; // s2
  float v9; // s22
  float v10; // s16
  __int16 v11; // r3
  int v12; // r3
  int v13; // r3
  float *v14; // r8
  unsigned int v15; // r5
  int v16; // r9
  int v17; // r0
  float v18; // s0
  float v19; // s26
  float v20; // s28
  int v21; // r0
  float v22; // s0
  int v24; // r0
  unsigned __int8 v25; // r2
  int v26; // r4
  int v27; // r3
  float v28; // s4
  int v29; // [sp+4h] [bp-84h]
  int v30; // [sp+8h] [bp-80h]
  _BYTE v31[4]; // [sp+Ch] [bp-7Ch] BYREF
  float v32[4]; // [sp+10h] [bp-78h] BYREF
  float v33; // [sp+20h] [bp-68h] BYREF
  float v34; // [sp+24h] [bp-64h]
  float v35; // [sp+28h] [bp-60h]
  float v36; // [sp+2Ch] [bp-5Ch]

  v8 = 1.0;
  v9 = 1.0;
  if ( *(float *)&dword_225D4 <= 2.0 )
    v8 = *(float *)&dword_225D4;
  if ( *(float *)&dword_225D4 >= 0.5 )
    v9 = v8;
  v10 = a5;
  __dmb(0xBu);
  if ( a2 > 0x1F || v9 == 1.0 )
  {
    if ( a2 > 0x1F )
      return off_22B20(a1, a2, a3, LODWORD(a4), LODWORD(v10), a6, a7);
LABEL_23:
    dword_6DB58[a2] = 0;
    return off_22B20(a1, a2, a3, LODWORD(a4), LODWORD(v10), a6, a7);
  }
  v11 = zhenya_flags;
  __dmb(0xBu);
  if ( (v11 & 0x100) != 0 )
    goto LABEL_23;
  v12 = ui_blocked;
  __dmb(0xBu);
  if ( v12 )
    goto LABEL_23;
  v13 = zhenya_epochs[a2];
  __dmb(0xBu);
  v14 = (float *)((char *)&unk_6FEC8 + 12 * a2);
  if ( v13 != dword_6DB58[a2] )
  {
    v29 = a3;
    v30 = a1;
    v15 = a2;
    dword_6DB58[a2] = v13;
    byte_6DBD8[a2] = 0;
    v16 = dword_6D9D4;
    __dmb(0xBu);
    v17 = sub_18E28(v16, &v33);
    a2 = v15;
    if ( v17 )
    {
      v18 = v35;
      v19 = (float)(v34 + v33) * 0.5;
      v20 = (float)(v35 + v36) * 0.5;
      if ( v9 > 1.0 )
        v20 = v36;
      if ( a4 >= (float)(v19 + (float)((float)(v33 - v19) * v9))
        && a4 <= (float)(v19 + (float)((float)(v34 - v19) * v9))
        && a5 >= (float)(v20 + (float)((float)(v35 - v20) * v9))
        && a5 <= (float)(v20 + (float)((float)(v36 - v20) * v9)) )
      {
        v24 = sub_18884(v16, v31, v32);
        v25 = 1;
        if ( v24 )
        {
          if ( a5 > v32[3] )
            v25 = 2;
          if ( a5 < v32[2] )
            v25 = 2;
          if ( a4 > v32[1] )
            v25 = 2;
          if ( a4 < v32[0] )
            v25 = 2;
        }
        a2 = v15;
        v22 = 1.0 / v9;
        byte_6DBD8[v15] = v25;
        v21 = 2;
        *v14 = v19;
        v14[1] = v20;
      }
      else
      {
        if ( a4 < v33 || a4 > v34 || a5 < v35 || a5 > v36 )
          goto LABEL_36;
        byte_6DBD8[v15] = 3;
        v21 = 1;
        v22 = (float)(a5 - v18) + 2.0;
      }
      v14[v21] = v22;
    }
LABEL_36:
    v13 = dword_6DB58[a2];
    a3 = v29;
    a1 = v30;
  }
  if ( v13 )
  {
    v26 = zhenya_epochs[a2];
    __dmb(0xBu);
    if ( v13 == v26 )
    {
      v27 = byte_6DBD8[a2];
      if ( (unsigned int)(v27 - 1) > 1 )
      {
        if ( v27 == 3 )
          v10 = a5 - v14[1];
      }
      else
      {
        v28 = v14[2];
        a4 = *v14 + (float)((float)(a4 - *v14) * v28);
        v10 = v14[1] + (float)((float)(a5 - v14[1]) * v28);
      }
    }
  }
  return off_22B20(a1, a2, a3, LODWORD(a4), LODWORD(v10), a6, a7);
}


/* ===== sub_140D8 @ 0x140d8 size=636 ===== */
int __fastcall sub_140D8(int result, int a2, int a3, int a4, float *a5)
{
  float *v5; // r8
  int v6; // r6
  int v7; // r9
  int v8; // r10
  int v9; // r11
  int v10; // r5
  int v11; // r12
  int v12; // r4
  int v13; // r6
  int v14; // r4
  int v15; // r5
  int v16; // r6
  int v17; // r4
  int v18; // r5
  int v19; // r6
  int v20; // r4
  int v21; // r5
  int v22; // r6
  _DWORD *v23; // r4
  int v24; // r5
  int v25; // r6
  bool v26; // zf
  bool v27; // zf
  int v28; // r9
  int v29; // r10
  int v30; // r11
  int v31; // r8
  int v32; // r4
  _DWORD *v33; // r4
  float v34; // r5
  int v35; // r9
  int v36; // r6
  int v37; // r5
  int v38; // r4
  int v39; // r0
  int v40; // r5
  float v41; // r5
  int v42; // r5
  int v43; // [sp+4h] [bp-24h]
  float v44; // [sp+8h] [bp-20h] BYREF

  v5 = a5;
  if ( !a3 )
    return off_22B24(result, a2, a3, a4, v5);
  v6 = zhenya_flags;
  __dmb(0xBu);
  if ( (v6 & 0x10000000) == 0 )
    goto LABEL_28;
  if ( !off_22B00 )
    goto LABEL_28;
  v43 = result;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = off_22B00(a3);
  result = v43;
  a2 = v9;
  a3 = v8;
  a4 = v7;
  if ( !v10 )
    goto LABEL_28;
  v11 = *(_DWORD *)(v10 + 12);
  if ( !v11
    || *(_DWORD *)(v11 - 12) != 15
    || (v12 = memcmp(*(const void **)(v10 + 12), "chat_background", 0xFu), result = v43, a2 = v9, a3 = v8, a4 = v7, v12) )
  {
    v13 = *(_DWORD *)(v10 + 84);
    if ( !v13 )
      goto LABEL_28;
    v14 = *(_DWORD *)(v13 + 12);
    if ( !v14
      || *(_DWORD *)(v14 - 12) != 15
      || (v15 = memcmp(*(const void **)(v13 + 12), "chat_background", 0xFu), result = v43,
                                                                             a2 = v9,
                                                                             a3 = v8,
                                                                             a4 = v7,
                                                                             v15) )
    {
      v16 = *(_DWORD *)(v13 + 84);
      if ( !v16 )
        goto LABEL_28;
      v17 = *(_DWORD *)(v16 + 12);
      if ( !v17
        || *(_DWORD *)(v17 - 12) != 15
        || (v18 = memcmp(*(const void **)(v16 + 12), "chat_background", 0xFu),
            result = v43,
            a2 = v9,
            a3 = v8,
            a4 = v7,
            v18) )
      {
        v19 = *(_DWORD *)(v16 + 84);
        if ( !v19 )
          goto LABEL_28;
        v20 = *(_DWORD *)(v19 + 12);
        if ( !v20
          || *(_DWORD *)(v20 - 12) != 15
          || (v21 = memcmp(*(const void **)(v19 + 12), "chat_background", 0xFu),
              result = v43,
              a2 = v9,
              a3 = v8,
              a4 = v7,
              v21) )
        {
          v22 = *(_DWORD *)(v19 + 84);
          if ( !v22 )
            goto LABEL_28;
          v23 = *(_DWORD **)(v22 + 12);
          if ( !v23
            || *(v23 - 3) != 15
            || (v24 = memcmp(*(const void **)(v22 + 12), "chat_background", 0xFu),
                result = v43,
                a2 = v9,
                a3 = v8,
                a4 = v7,
                v24) )
          {
            v25 = *(_DWORD *)(v22 + 84);
            v26 = v25 == 0;
            if ( v25 )
            {
              v23 = *(_DWORD **)(v25 + 12);
              v26 = v23 == 0;
            }
            if ( v26
              || *(v23 - 3) != 15
              || (v42 = memcmp(v23, "chat_background", 0xFu), result = v43, a2 = v9, a3 = v8, a4 = v7, v42) )
            {
LABEL_28:
              v27 = a5 == 0;
              if ( a5 )
                v27 = dword_7011C == 0;
              if ( v27 )
              {
                if ( !dword_7011C )
                {
LABEL_43:
                  v35 = result;
                  v36 = a2;
                  v37 = a4;
                  v38 = a3;
                  if ( off_22B00 )
                    v39 = off_22B00(a3);
                  else
                    v39 = 0;
                  v26 = sub_1BD6C(v39) == 0;
                  a2 = v36;
                  a4 = v37;
                  a3 = v38;
                  result = v35;
                  if ( !v26 )
                    a2 = v36 + 0x40000;
                }
              }
              else
              {
                if ( !off_22B00 )
                  goto LABEL_37;
                v28 = result;
                v29 = a4;
                v30 = a3;
                v31 = a2;
                v32 = off_22B00(a3);
                a2 = v31;
                a3 = v30;
                a4 = v29;
                result = v28;
                if ( !v32 )
                  goto LABEL_37;
                v33 = *(_DWORD **)(v32 + 12);
                if ( v33
                  && *(v33 - 3) == 27
                  && (v40 = memcmp(v33, "bg_no_safezone_screen_panel", 0x1Bu),
                      a2 = v31,
                      a3 = v30,
                      a4 = v29,
                      result = v28,
                      !v40) )
                {
                  v5 = a5;
                  v41 = *(float *)&dword_22660;
                  __dmb(0xBu);
                  if ( v41 >= 0.5 )
                    return result;
                }
                else
                {
LABEL_37:
                  v34 = *(float *)&dword_2265C;
                  __dmb(0xBu);
                  if ( v34 < 0.0 )
                  {
                    v5 = a5;
                  }
                  else
                  {
                    v5 = a5;
                    if ( v34 < 1.0 )
                    {
                      if ( v34 == 0.0 )
                        return result;
                      v5 = &v44;
                      v44 = *a5 * v34;
                    }
                  }
                }
                if ( !dword_7011C )
                  goto LABEL_43;
              }
              return off_22B24(result, a2, a3, a4, v5);
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_14390 @ 0x14390 size=144 ===== */
int __fastcall sub_14390(int a1, int a2, int a3, int a4)
{
  int v5; // r5
  int v6; // r9
  int v7; // r10
  int v8; // r6
  int v9; // r4
  int v10; // r4
  int v11; // r0

  if ( *(&qword_22B28 + 1) )
    return qword_22B28(a1, a2, a3, a4);
  v5 = a1;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = sub_1B4C4(a1);
  a2 = v8;
  a3 = v7;
  a4 = v6;
  a1 = v5;
  if ( !v9 )
    return qword_22B28(a1, a2, a3, a4);
  v10 = j_zhenya_hud_proj_begin(dword_8440C, dword_84410, 0, 0, *(float *)&dword_84414);
  a2 = v8;
  a3 = v7;
  a4 = v6;
  a1 = v5;
  if ( !v10 )
    return qword_22B28(a1, a2, a3, a4);
  byte_84430 = 1;
  v11 = qword_22B28(v5, v8, v7, v6);
  byte_84430 = 0;
  return j_j_zhenya_hud_proj_end(v11);
}


/* ===== sub_1443C @ 0x1443c size=318 ===== */
int __fastcall sub_1443C(int a1, int a2, int a3, int a4, int a5)
{
  float *v9; // r0
  float v10; // s16
  float v11; // s18
  float v12; // s20
  float v13; // s22
  void (__fastcall *v15)(int, int, int, int, int); // r12
  float v16; // s4
  float v17; // s6
  float v18; // s0
  float *v19; // r6

  if ( !a3 )
    return ((int (__fastcall *)(int, int, int, int, int))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  if ( !sub_1BD6C(a3) )
    return ((int (__fastcall *)(int, int, int, int, int))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  if ( !sub_1BB24() )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  if ( !off_22B04 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  v9 = (float *)off_22B04(a3);
  if ( !v9 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  v10 = *v9;
  if ( (*(_DWORD *)v9 & 0x7FFFFFFFu) >= 0x7F800000 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  v11 = v9[1];
  if ( (LODWORD(v11) & 0x7FFFFFFFu) >= 0x7F800000 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  v12 = *(float *)(a3 + 24);
  if ( (LODWORD(v12) & 0x7FFFFFFFu) >= 0x7F800000 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  v13 = *(float *)(a3 + 28);
  if ( (LODWORD(v13) & 0x7FFFFFFFu) >= 0x7F800000 )
    return ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&qword_22B28 + 1))(a1, a2, a3, a4, a5);
  v15 = (void (__fastcall *)(int, int, int, int, int))*(&qword_22B28 + 1);
  v16 = v13 * *(float *)&dword_84414;
  v17 = v12 * *(float *)&dword_84414;
  v18 = (float)(*(float *)&dword_8440C
              + (float)((float)((float)((float)(v12 * 0.5) + v10) - *(float *)&dword_8440C) * *(float *)&dword_84414))
      - (float)(v12 * 0.5);
  v9[1] = (float)(*(float *)&dword_84410
                + (float)((float)((float)((float)(v13 * 0.5) + v11) - *(float *)&dword_84410) * *(float *)&dword_84414))
        - (float)(v13 * 0.5);
  *v9 = v18;
  byte_84430 = 1;
  *(float *)(a3 + 24) = v17;
  *(float *)(a3 + 28) = v16;
  v19 = v9;
  v15(a1, a2, a3, a4, a5);
  v19[1] = v11;
  byte_84430 = 0;
  *v19 = v10;
  *(float *)(a3 + 24) = v12;
  *(float *)(a3 + 28) = v13;
  return 0;
}


/* ===== sub_14598 @ 0x14598 size=234 ===== */
int __fastcall sub_14598(
        int a1,
        float *a2,
        int a3,
        int a4,
        float a5,
        int a6,
        int a7,
        int a8,
        int a9,
        float a10,
        int a11)
{
  float v11; // s10
  float v12; // s12
  float v13; // s6
  float v15[4]; // [sp+20h] [bp-28h] BYREF

  if ( !a2 || !byte_8442C )
    return off_22B30(a1, a2, a3, a4);
  v11 = *a2 - *(float *)&dword_8440C;
  v12 = a2[2] - *(float *)&dword_84410;
  v13 = a2[3] - *(float *)&dword_84410;
  v15[1] = (float)(*(float *)&dword_8440C + 0.0)
         + (float)((float)(a2[1] - *(float *)&dword_8440C) * *(float *)&dword_84414);
  v15[3] = (float)(*(float *)&dword_84410 + 0.0) + (float)(v13 * *(float *)&dword_84414);
  v15[0] = (float)(*(float *)&dword_8440C + 0.0) + (float)(v11 * *(float *)&dword_84414);
  v15[2] = (float)(*(float *)&dword_84410 + 0.0) + (float)(v12 * *(float *)&dword_84414);
  return off_22B30(a1, v15, a3, a4);
}


/* ===== sub_146A0 @ 0x146a0 size=698 ===== */
int __fastcall sub_146A0(int *a1, int a2)
{
  unsigned int v2; // r5
  int v5; // r0
  _BOOL4 v6; // r11
  int v7; // r0
  int *v8; // r9
  bool v9; // cc
  float v10; // s4
  int v11; // s2
  bool v12; // fnf
  float v13; // s0
  int v14; // s10
  int v15; // r2
  int v16; // s12
  unsigned int v17; // r1
  float v18; // s2
  float v19; // s14
  float v20; // s4
  bool v21; // zf
  int v22; // r5
  int v23; // r1
  int v25; // r0
  bool v26; // zf
  _DWORD *v27; // r0
  bool v28; // zf
  int v29; // r11
  int v30; // r6
  int v31; // r0
  _DWORD *v32; // [sp+4h] [bp-24h]

  if ( !dword_70108 )
  {
    v5 = ui_blocked;
    __dmb(0xBu);
    if ( v5 )
      dword_22700 = -1082130432;
  }
  v6 = 1;
  if ( a1 )
  {
    if ( off_22B38 )
    {
      v7 = *a1;
      if ( *a1 == 1 )
      {
        v8 = (int *)a1[25];
        v9 = v8 != 0;
        if ( v8 )
        {
          v2 = a1[26];
          v7 = v2 - (_DWORD)v8;
          v9 = v2 > (unsigned int)v8;
        }
        if ( v9 && v7 <= 1024 )
        {
          if ( dword_7011C )
          {
            v25 = dword_70128;
            v26 = dword_70128 == 0;
            if ( dword_70128 )
            {
              v25 = *v8;
              v26 = *v8 == 0;
            }
            if ( !v26 && off_22B00 )
            {
              v27 = (_DWORD *)off_22B00(v25);
              v28 = v27 == 0;
              if ( v27 )
              {
                v27 = (_DWORD *)v27[3];
                v28 = v27 == 0;
              }
              if ( !v28 && *(v27 - 3) == 27 && !memcmp(v27, "bg_no_safezone_screen_panel", 0x1Bu) )
              {
                byte_7012C = 1;
                j_zhenya_hud_proj_end();
              }
            }
            return off_22B34(a1, a2);
          }
          v29 = 0;
          v30 = 1;
          v32 = (_DWORD *)a1[25];
          do
          {
            if ( *v8 && (!off_22B00 ? (v31 = 0) : (v31 = ((int (*)(void))off_22B00)()), sub_1BD6C(v31)) )
            {
              if ( !v29 )
                v29 = *v8;
            }
            else
            {
              v30 = 0;
            }
            ++v8;
          }
          while ( (unsigned int)v8 < v2 );
          if ( v30 )
          {
            if ( sub_1B4C4(*v32) )
            {
              v6 = j_zhenya_hud_begin(dword_8440C, dword_84410, 0, 0, *(float *)&dword_84414) == 0;
              goto LABEL_10;
            }
          }
          else if ( v29 )
          {
            sub_1B4C4(v29);
          }
          v6 = 1;
        }
      }
    }
  }
LABEL_10:
  if ( a2 )
  {
    if ( off_22B08 )
    {
      if ( dword_70108 || (v23 = ui_blocked, __dmb(0xBu), !v23) )
      {
        v10 = 1.0;
        v11 = dword_225D4;
        v9 = *(float *)&dword_225D4 > 2.0;
        v12 = *(float *)&dword_225D4 < 0.5;
        __dmb(0xBu);
        v13 = 1.0;
        if ( !v9 )
          v10 = *(float *)&v11;
        if ( !v12 )
          v13 = v10;
        v14 = dword_8440C;
        v15 = (unsigned __int8)byte_84408;
        v16 = dword_84410;
        v17 = zhenya_flags;
        __dmb(0xBu);
        v18 = 0.0;
        v19 = fabsf(v13 - *(float *)&dword_22700);
        v20 = 0.0;
        if ( v15 )
        {
          v20 = *(float *)&v16;
          v18 = *(float *)&v14;
        }
        if ( v19 > 0.001 )
          goto LABEL_20;
        v21 = v13 == 1.0;
        if ( v13 != 1.0 )
          v21 = byte_84408 == 0;
        if ( v21 || fabsf(v18 - flt_84434) <= 0.5 && fabsf(v20 - flt_84438) <= 0.5 )
        {
          v22 = dword_226A4;
          dword_226A4 = (v17 >> 28) & 1;
          if ( v22 < 0 || v22 == ((v17 >> 28) & 1) )
            goto LABEL_29;
        }
        else
        {
LABEL_20:
          dword_226A4 = (v17 >> 28) & 1;
        }
        flt_84434 = v18;
        dword_22700 = LODWORD(v13);
        flt_84438 = v20;
        ((void (__fastcall *)(int))off_22B08)(a2);
      }
    }
  }
LABEL_29:
  if ( !v6 )
  {
    byte_84430 = 1;
    byte_843F4 = 1;
  }
  return off_22B34(a1, a2);
}


/* ===== sub_149D8 @ 0x149d8 size=122 ===== */
char *sub_149D8()
{
  char *result; // r0

  off_22B38();
  if ( byte_7012C == 1 )
  {
    byte_7012C = 0;
    dword_70128 = j_zhenya_hud_proj_begin(
                    COERCE_INT(flt_70120 * 0.5),
                    COERCE_INT(flt_70124 * 0.5),
                    0,
                    0,
                    *(float *)&dword_226F4);
  }
  result = &byte_843F4;
  if ( byte_843F4 == 1 )
  {
    byte_843F4 = 0;
    byte_84430 = 0;
    return (char *)j_j_zhenya_hud_end(&byte_843F4);
  }
  return result;
}


/* ===== sub_14A74 @ 0x14a74 size=198 ===== */
int __fastcall sub_14A74(int a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r4
  int v5; // r5
  int v6; // r6
  int v7; // r3
  float v8; // s0
  float v9; // s16
  float v10; // s18
  int (*v11)(void); // r3
  int result; // r0

  v3 = zhenya_flags;
  __dmb(0xBu);
  if ( (v3 & 0x100000) == 0 )
    return off_22B40(a1, a2, a3);
  if ( !off_22B3C )
    return off_22B40(a1, a2, a3);
  v4 = a1;
  v5 = a3;
  v6 = a2;
  v7 = off_22B3C();
  a2 = v6;
  a3 = v5;
  a1 = v4;
  if ( !v7 )
    return off_22B40(a1, a2, a3);
  v8 = *(float *)(v7 + 264);
  if ( (LODWORD(v8) & 0x7FFFFFFFu) >= 0x7F800000 )
    return off_22B40(a1, a2, a3);
  v9 = *(float *)(v4 + 164);
  if ( v9 <= (float)(v8 + -1.0) || v9 >= (float)(v8 + 4.0) )
    return off_22B40(a1, a2, a3);
  v10 = *(float *)(v4 + 176);
  v11 = (int (*)(void))off_22B40;
  *(float *)(v4 + 164) = v8 + (float)((float)(v9 - v8) * 0.4);
  *(float *)(v4 + 176) = v8 + (float)((float)(v10 - v8) * 0.4);
  result = v11();
  *(float *)(v4 + 176) = v10;
  *(float *)(v4 + 164) = v9;
  return result;
}


/* ===== sub_14B50 @ 0x14b50 size=438 ===== */
int __fastcall sub_14B50(int a1, int a2, float a3, int a4, float a5, float a6)
{
  _DWORD *v7; // r2
  int *v8; // r5
  unsigned int v9; // r4
  unsigned int v10; // r4
  unsigned int v11; // r4
  unsigned int v12; // r4
  unsigned int v13; // r4
  unsigned int v14; // r4
  unsigned int v15; // r4
  unsigned int v16; // r4
  unsigned int v17; // r4
  unsigned int v18; // r4
  unsigned int v19; // r4
  unsigned int v20; // r4
  unsigned int v21; // r4
  unsigned int v22; // r4
  unsigned int v23; // r4
  unsigned int v24; // r4
  float v25; // s6
  _DWORD savedregs[4]; // [sp+0h] [bp-8h] BYREF

  if ( dword_8443C < 1 )
    goto LABEL_52;
  v7 = &savedregs[2];
  v8 = &dword_84440;
  v9 = dword_84440;
  if ( (_DWORD *)((char *)&savedregs[1] + 3) == 0 || &savedregs[2] == 0 )
    v7 = &dword_0 + 1;
  __dmb(0xBu);
  if ( v9 > (unsigned int)v7 && v9 - (unsigned int)&savedregs[2] < 0x10000 )
    goto LABEL_51;
  v10 = dword_84448;
  __dmb(0xBu);
  if ( v10 <= (unsigned int)v7 || v10 - (unsigned int)&savedregs[2] >= 0x10000 )
  {
    v11 = dword_84450;
    __dmb(0xBu);
    if ( v11 > (unsigned int)v7 && v11 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84450;
      goto LABEL_51;
    }
    v12 = dword_84458;
    __dmb(0xBu);
    if ( v12 > (unsigned int)v7 && v12 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84458;
      goto LABEL_51;
    }
    v13 = dword_84460;
    __dmb(0xBu);
    if ( v13 > (unsigned int)v7 && v13 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84460;
      goto LABEL_51;
    }
    v14 = dword_84468;
    __dmb(0xBu);
    if ( v14 > (unsigned int)v7 && v14 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84468;
      goto LABEL_51;
    }
    v15 = dword_84470;
    __dmb(0xBu);
    if ( v15 > (unsigned int)v7 && v15 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84470;
      goto LABEL_51;
    }
    v16 = dword_84478;
    __dmb(0xBu);
    if ( v16 > (unsigned int)v7 && v16 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84478;
      goto LABEL_51;
    }
    v17 = dword_84480;
    __dmb(0xBu);
    if ( v17 > (unsigned int)v7 && v17 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84480;
      goto LABEL_51;
    }
    v18 = dword_84488;
    __dmb(0xBu);
    if ( v18 > (unsigned int)v7 && v18 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84488;
      goto LABEL_51;
    }
    v19 = dword_84490;
    __dmb(0xBu);
    if ( v19 > (unsigned int)v7 && v19 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84490;
      goto LABEL_51;
    }
    v20 = dword_84498;
    __dmb(0xBu);
    if ( v20 > (unsigned int)v7 && v20 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_84498;
      goto LABEL_51;
    }
    v21 = dword_844A0;
    __dmb(0xBu);
    if ( v21 > (unsigned int)v7 && v21 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_844A0;
      goto LABEL_51;
    }
    v22 = dword_844A8;
    __dmb(0xBu);
    if ( v22 > (unsigned int)v7 && v22 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_844A8;
      goto LABEL_51;
    }
    v23 = dword_844B0;
    __dmb(0xBu);
    if ( v23 > (unsigned int)v7 && v23 - (unsigned int)&savedregs[2] < 0x10000 )
    {
      v8 = &dword_844B0;
      goto LABEL_51;
    }
    v24 = dword_844B8;
    __dmb(0xBu);
    if ( v24 > (unsigned int)v7 && !((v24 - (unsigned int)&savedregs[2]) >> 16) )
    {
      v8 = &dword_844B8;
      goto LABEL_51;
    }
LABEL_52:
    v25 = a3;
    return off_22B44(a1, a2, LODWORD(v25), a4, LODWORD(a5), LODWORD(a6));
  }
  v8 = &dword_84448;
LABEL_51:
  v25 = *((float *)v8 + 1) + (float)((float)(a3 - *((float *)v8 + 1)) * 0.4);
  return off_22B44(a1, a2, LODWORD(v25), a4, LODWORD(a5), LODWORD(a6));
}


/* ===== sub_14D18 @ 0x14d18 size=738 ===== */
int __fastcall sub_14D18(int a1, int a2, int a3)
{
  bool v3; // zf
  int v4; // r3
  int result; // r0
  int v9; // r3
  int *v39; // r6
  unsigned int v40; // r3
  unsigned int v41; // r1
  _DWORD savedregs[6]; // [sp+0h] [bp-10h] BYREF

  v3 = a3 == 0;
  v4 = zhenya_flags;
  __dmb(0xBu);
  if ( a3 )
    v3 = (v4 & 0x100000) == 0;
  if ( v3 )
    return off_22B48();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)dword_84440) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_10;
    }
    v9 = 0;
    goto LABEL_86;
  }
LABEL_10:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    do
    {
      v9 = 1;
      if ( !__strex(1u, (unsigned int *)&dword_84448) )
        goto LABEL_86;
    }
    while ( !__ldrex((unsigned int *)dword_84440) );
  }
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84450) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_18;
    }
    v9 = 2;
    goto LABEL_86;
  }
LABEL_18:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84458) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_22;
    }
    v9 = 3;
    goto LABEL_86;
  }
LABEL_22:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84460) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_26;
    }
    v9 = 4;
    goto LABEL_86;
  }
LABEL_26:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84468) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_30;
    }
    v9 = 5;
    goto LABEL_86;
  }
LABEL_30:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84470) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_34;
    }
    v9 = 6;
    goto LABEL_86;
  }
LABEL_34:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84478) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_38;
    }
    v9 = 7;
    goto LABEL_86;
  }
LABEL_38:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84480) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_42;
    }
    v9 = 8;
    goto LABEL_86;
  }
LABEL_42:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84488) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_46;
    }
    v9 = 9;
    goto LABEL_86;
  }
LABEL_46:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84490) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_50;
    }
    v9 = 10;
    goto LABEL_86;
  }
LABEL_50:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_84498) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_54;
    }
    v9 = 11;
    goto LABEL_86;
  }
LABEL_54:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_844A0) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_58;
    }
    v9 = 12;
    goto LABEL_86;
  }
LABEL_58:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_844A8) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_62;
    }
    v9 = 13;
    goto LABEL_86;
  }
LABEL_62:
  __clrex();
  if ( !__ldrex((unsigned int *)dword_84440) )
  {
    __dmb(0xBu);
    while ( __strex(1u, (unsigned int *)&dword_844B0) )
    {
      if ( __ldrex((unsigned int *)dword_84440) )
        goto LABEL_66;
    }
    v9 = 14;
    goto LABEL_86;
  }
LABEL_66:
  __clrex();
  if ( __ldrex((unsigned int *)dword_84440) )
  {
LABEL_70:
    __clrex();
    return off_22B48();
  }
  __dmb(0xBu);
  while ( __strex(1u, (unsigned int *)&dword_844B8) )
  {
    if ( __ldrex((unsigned int *)dword_84440) )
      goto LABEL_70;
  }
  v9 = 15;
LABEL_86:
  __dmb(0xBu);
  v39 = &dword_84440[2 * v9];
  *((float *)v39 + 1) = (float)*(int *)(a3 + 4);
  __dmb(0xBu);
  *v39 = (int)&savedregs[4];
  __dmb(0xBu);
  do
    v40 = __ldrex((unsigned int *)&dword_8443C);
  while ( __strex(v40 + 1, (unsigned int *)&dword_8443C) );
  __dmb(0xBu);
  result = off_22B48();
  __dmb(0xBu);
  do
    v41 = __ldrex((unsigned int *)&dword_8443C);
  while ( __strex(v41 - 1, (unsigned int *)&dword_8443C) );
  __dmb(0xBu);
  __dmb(0xBu);
  *v39 = 0;
  return result;
}


/* ===== sub_15014 @ 0x15014 size=138 ===== */
int __fastcall sub_15014(int a1, int a2, int a3, int a4)
{
  bool v8; // zf
  int v9; // r0
  int result; // r0
  int v11; // r9

  v8 = a3 == 0;
  v9 = zhenya_flags;
  __dmb(0xBu);
  if ( a3 )
    v8 = (v9 & 0x100000) == 0;
  if ( v8 || !off_22B4C || !off_22B4C(a3) )
    return off_22B50(a1, a2, a3, a4);
  v11 = j_zhenya_screen_squeeze(1055203000);
  result = off_22B50(a1, a2, a3, a4);
  if ( v11 )
    return j_j_zhenya_screen_squeeze_end(result);
  return result;
}


/* ===== sub_150B0 @ 0x150b0 size=40 ===== */
int sub_150B0()
{
  int v0; // r1

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 0x800000) != 0 )
    return 1103626240;
  else
    return off_22B54();
}


/* ===== sub_150E0 @ 0x150e0 size=128 ===== */
__int128 *sub_150E0()
{
  int v0; // r1
  float32x4_t v2; // q9
  int v3; // r1
  int v4; // r2
  int v5; // r3
  float32x4_t v6; // q8
  float32x4_t v7; // q10
  int64x2_t v8; // q11

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 0x1000000) == 0 )
    return (__int128 *)off_22B58();
  v2.n128_f32[0] = 1.0;
  v2.n128_f32[1] = 1.0;
  v2.n128_f32[2] = 1.0;
  v2.n128_f32[3] = 1.0;
  v3 = dword_225E4;
  __dmb(0xBu);
  v4 = dword_225E8;
  __dmb(0xBu);
  v5 = dword_225EC;
  __dmb(0xBu);
  v6.n128_u64[0] = __PAIR64__(v4, v3);
  v6.n128_u64[1] = __PAIR64__(dword_225F0, v5);
  v7.n128_u64[0] = 0;
  v7.n128_u64[1] = 0x3D4CCCCD00000000LL;
  v8.n128_u64[0] = 1065353216;
  v8.n128_u64[1] = 0x3F19999A00000000LL;
  __dmb(0xBu);
  xmmword_22710 = (__int128)vbslq_s64(vandq_s64(vcgeq_f32(v6, v7), vcgeq_f32(v2, v6)), v6, v8);
  return &xmmword_22710;
}


/* ===== sub_15190 @ 0x15190 size=410 ===== */
int __fastcall sub_15190(void *a1, unsigned int a2, char *name, int a4, char **a5)
{
  char *v8; // r1
  bool v9; // zf
  int result; // r0
  int v11; // r1
  char *v12; // r11
  _DWORD *v13; // r2
  unsigned int v14; // r0
  int v15; // r3
  unsigned int v16; // r12
  unsigned int v17; // r8
  unsigned int v18; // r9
  unsigned int v19; // lr
  bool v20; // zf
  unsigned int v21; // r10
  _DWORD *v22; // r8
  _DWORD *v23; // r9
  unsigned int v24; // r1
  unsigned int v25; // t1
  _DWORD *v26; // r1
  int v27; // r11
  int v28; // r9
  signed int v29; // r0
  unsigned int v30; // r9
  unsigned int v31; // [sp+4h] [bp-2Ch]
  unsigned int v32; // [sp+Ch] [bp-24h]
  char *v33; // [sp+10h] [bp-20h]

  v8 = (char *)dlsym(a1, name);
  v9 = a2 == 0;
  result = 0;
  if ( a2 )
    v9 = v8 == 0;
  if ( !v9 && a2 < (unsigned int)v8 )
  {
    v33 = v8;
    if ( memcmp((const void *)a2, &unk_9022, 6u) )
      return 0;
    v11 = *(unsigned __int16 *)(a2 + 44);
    if ( !*(_WORD *)(a2 + 44) )
      return 0;
    v12 = &v33[-a2];
    v13 = (_DWORD *)(*(_DWORD *)(a2 + 28) + a2 + 8);
    v14 = 0;
    do
    {
      if ( *(v13 - 2) == 2 )
        v14 = *v13 + a2;
      v13 += 8;
      --v11;
    }
    while ( v11 );
    if ( v14 )
    {
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      while ( 2 )
      {
        switch ( *(_DWORD *)(v14 + 8 * v15) )
        {
          case 0:
            goto LABEL_22;
          case 5:
            v17 = *(_DWORD *)(v14 + 8 * v15 + 4) + a2;
            goto LABEL_16;
          case 6:
            v18 = *(_DWORD *)(v14 + 8 * v15 + 4) + a2;
            goto LABEL_16;
          case 0x11:
            v19 = *(_DWORD *)(v14 + 8 * v15 + 4) + a2;
            goto LABEL_16;
          case 0x12:
            v16 = *(_DWORD *)(v14 + 8 * v15 + 4);
            goto LABEL_16;
          default:
LABEL_16:
            if ( ++v15 != 0x2000 )
              continue;
LABEL_22:
            result = 0;
            if ( v19 )
            {
              v20 = v18 == 0;
              if ( v18 )
                v20 = v17 == 0;
              if ( !v20 && v16 <= 0x800000 )
              {
                v21 = v16 >> 3;
                if ( v16 >> 3 )
                {
                  v31 = v17;
                  v22 = (_DWORD *)(v19 + 4);
                  v32 = v18;
                  do
                  {
                    v23 = v22;
                    v25 = *v22;
                    v22 += 2;
                    v24 = v25;
                    if ( (unsigned __int8)v25 == 2 )
                    {
                      v26 = (_DWORD *)(((v24 >> 4) & 0xFFFFFFF0) + v32);
                      if ( (char *)v26[1] == v12 )
                      {
                        v27 = result;
                        if ( !strcmp((const char *)(*v26 + v31), name)
                          && (v28 = *(v23 - 1), *(char **)(v28 + a2) == v33)
                          && (v29 = sysconf(39), v29 >= 1)
                          && (v30 = v28 + a2, !mprotect((void *)(-v29 & v30), v29, 3)) )
                        {
                          *a5 = v33;
                          result = v27 + 1;
                          __dmb(0xBu);
                          *(_DWORD *)v30 = a4;
                        }
                        else
                        {
                          result = v27;
                        }
                        v12 = &v33[-a2];
                      }
                    }
                    --v21;
                  }
                  while ( v21 );
                  result = result != 0;
                }
              }
            }
            break;
        }
        break;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== sub_15330 @ 0x15330 size=220 ===== */
int __fastcall sub_15330(_QWORD *a1, int a2, _DWORD *a3)
{
  bool v5; // zf
  int result; // r0
  bool v7; // cc
  int v8; // r0
  float32x4_t v9; // q9
  int v10; // r1
  int v11; // r2
  int v12; // r3
  float32x4_t v13; // q8
  float32x4_t v14; // q10
  int64x2_t v15; // q11
  __int64 v16; // d17

  off_22B60(a1);
  v5 = a3 == 0;
  result = zhenya_flags;
  __dmb(0xBu);
  if ( a3 )
  {
    result &= 0x1000000u;
    v5 = result == 0;
  }
  if ( !v5 )
  {
    result = a3[96];
    if ( result >= 0 )
    {
      result = off_22B5C(a3, 2);
      if ( result )
      {
        result = a3[831];
        v7 = result < 0;
        if ( result <= 0 )
        {
          result = a3[835];
          v7 = result < 1;
        }
        if ( !v7 )
        {
          v8 = zhenya_flags;
          __dmb(0xBu);
          if ( (v8 & 0x1000000) != 0 )
          {
            v9.n128_f32[0] = 1.0;
            v9.n128_f32[1] = 1.0;
            v9.n128_f32[2] = 1.0;
            v9.n128_f32[3] = 1.0;
            v10 = dword_225E4;
            __dmb(0xBu);
            v11 = dword_225E8;
            __dmb(0xBu);
            v12 = dword_225EC;
            __dmb(0xBu);
            v13.n128_u64[0] = __PAIR64__(v11, v10);
            v13.n128_u64[1] = __PAIR64__(dword_225F0, v12);
            v14.n128_u64[0] = 0;
            v14.n128_u64[1] = 0x3D4CCCCD00000000LL;
            v15.n128_u64[0] = 1065353216;
            v15.n128_u64[1] = 0x3F19999A00000000LL;
            result = (int)&xmmword_22710;
            __dmb(0xBu);
            xmmword_22710 = (__int128)vbslq_s64(vandq_s64(vcgeq_f32(v13, v14), vcgeq_f32(v9, v13)), v13, v15);
          }
          else
          {
            result = off_22B58(a3);
          }
          v16 = *(_QWORD *)(result + 8);
          *a1 = *(_QWORD *)result;
          a1[1] = v16;
        }
      }
    }
  }
  return result;
}


/* ===== sub_15448 @ 0x15448 size=546 ===== */
int __fastcall sub_15448(int a1, int a2)
{
  int v2; // r10
  int v3; // r2
  __int16 v4; // r0
  int v5; // r0
  char v6; // r0
  int v8; // r0
  _BOOL4 v9; // r1
  int *v10; // r1
  int v11; // r5
  int v12; // r12
  void (__fastcall *v13)(int, _BOOL4); // r4
  int v14; // r0
  int v15; // r11
  int v16; // r0
  __int16 *v17; // r5
  int v18; // r0
  unsigned int v19; // r6
  int v20; // t1
  int v22; // [sp+10h] [bp-40h]
  int v24; // [sp+20h] [bp-30h]
  int v25; // [sp+24h] [bp-2Ch]

  v2 = a2;
  v3 = zhenya_mouse[0];
  __dmb(0xBu);
  v24 = v3;
  if ( v3 != dword_844C0 )
  {
    if ( (unsigned int)(v3 - dword_844C0) >= 0x41 )
      dword_844C0 = v3 - 64;
    v4 = zhenya_flags;
    __dmb(0xBu);
    if ( (v4 & 0x100) != 0 )
    {
      v25 = 1;
    }
    else
    {
      v5 = ui_blocked;
      if ( ui_blocked )
        v5 = 1;
      v25 = v5;
      __dmb(0xBu);
    }
    v6 = dword_844C0;
    if ( dword_844C0 != v3 )
    {
      do
      {
        v10 = &zhenya_mouse[6 * (v6 & 0x3F)];
        v11 = v10[1];
        __dmb(0xBu);
        v12 = v10[2];
        __dmb(0xBu);
        __dmb(0xBu);
        __dmb(0xBu);
        __dmb(0xBu);
        __dmb(0xBu);
        ++dword_844C0;
        v13 = (void (__fastcall *)(int, _BOOL4))off_22B64;
        if ( !v11 && off_22B64 )
        {
          v8 = 0;
          v9 = 0;
        }
        else
        {
          if ( (unsigned int)(v11 - 1) > 2 || !off_22B64 )
          {
            if ( v2 && v11 == 4 && v12 )
            {
              v14 = (int)off_22B64;
              if ( off_22B64 )
                v14 = 1;
              v15 = v12;
              if ( (v14 & v25) == 1 )
                off_22B64(0, 0);
              if ( a1 && off_2287C )
              {
                v16 = 60;
                if ( v15 > 0 )
                  v16 = 48;
                v17 = *(__int16 **)(a1 + v16);
                v18 = 64;
                if ( v15 > 0 )
                  v18 = 52;
                if ( v17 )
                {
                  v19 = *(_DWORD *)(a1 + v18);
                  if ( v19 >= (unsigned int)v17 && (int)(v19 - (_DWORD)v17) <= 32 )
                  {
                    while ( (unsigned int)v17 < v19 )
                    {
                      v20 = *v17++;
                      off_2287C(v2, v20, 2);
                    }
                  }
                }
              }
              if ( off_22B68 )
                off_22B68(v2, 2, 0, (float)v15 / 255.0, 2, -1);
            }
            goto LABEL_14;
          }
          if ( v25 )
          {
            v22 = v12;
            off_22B64(0, 0);
            v12 = v22;
            v2 = a2;
            v13 = (void (__fastcall *)(int, _BOOL4))off_22B64;
          }
          v8 = v11;
          v9 = v12 != 0;
        }
        v13(v8, v9);
LABEL_14:
        v6 = dword_844C0;
      }
      while ( dword_844C0 != v24 );
    }
  }
  return off_22B6C(a1, v2);
}


/* ===== sub_15690 @ 0x15690 size=196 ===== */
int __fastcall sub_15690(int result, int a2)
{
  __int16 v2; // r3
  int v3; // r3
  int v4; // r4
  __time_t tv_sec; // r9
  unsigned int v6; // r0
  unsigned int v7; // r0
  struct timespec v8; // [sp+0h] [bp-28h] BYREF

  if ( !dword_844C4 )
  {
    if ( byte_6DCF8 == 1 )
    {
      v2 = zhenya_flags;
      __dmb(0xBu);
      if ( (v2 & 0x100) == 0 )
      {
        v3 = ui_blocked;
        __dmb(0xBu);
        if ( !v3 && (dword_226A8 == a2 || dword_226AC == a2) )
        {
          v4 = 1;
          if ( !clock_gettime(1, &v8) )
          {
            tv_sec = v8.tv_sec;
            v6 = sub_1FBAC(v8.tv_nsec, v8.tv_nsec >> 31, 1000000, 0) + 1000 * tv_sec;
            if ( v6 > 1 )
              v4 = v6;
            do
              v7 = __ldrex(&dword_7007C);
            while ( __strex(v7 + 1, &dword_7007C) );
            __dmb(0xBu);
            zhenya_cps_ms[v7 & 0x3F] = v4;
          }
        }
      }
    }
    return off_22B70();
  }
  return result;
}


/* ===== sub_15778 @ 0x15778 size=234 ===== */
int __fastcall sub_15778(int result, int a2, int a3)
{
  unsigned int v3; // r12
  int v4; // lr
  __int16 v5; // r6
  int v6; // r6
  bool v7; // cc
  __int16 v8; // r12
  int v9; // r10
  int v10; // r12
  int v11; // r6
  int v12; // r8
  int v13; // r10

  if ( !a3 || !dword_844C4 )
  {
    if ( a3 == 1 && !byte_6DCF8 )
    {
      v5 = zhenya_flags;
      __dmb(0xBu);
      if ( (v5 & 0x100) == 0 )
      {
        v6 = ui_blocked;
        __dmb(0xBu);
        if ( !v6 )
        {
          v7 = dword_228A4 != 0;
          if ( dword_228A4 )
          {
            v3 = v4 & 0xFFFFFFFE;
            v7 = (v4 & 0xFFFFFFFE) > dword_228A4;
          }
          if ( v7 && (v3 - dword_228A4 - 19800868) >> 2 <= 0x7A )
          {
            v8 = word_22720;
            if ( (unsigned __int16)word_22720 == 65534 )
            {
              v9 = a2;
              v10 = dword_6D9D4;
              v11 = result;
              __dmb(0xBu);
              v8 = sub_1BE9C(v10);
              a2 = v9;
              result = v11;
              word_22720 = v8;
            }
            if ( v8 < 0 || (unsigned __int16)a2 == (unsigned __int16)v8 )
            {
              v12 = a2;
              v13 = result;
              sub_19398(result);
              result = v13;
              a2 = v12;
            }
          }
        }
      }
    }
    return off_22B74(result, a2);
  }
  return result;
}


/* ===== sub_15884 @ 0x15884 size=222 ===== */
int __fastcall sub_15884(int a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r0
  float v7; // r1
  _DWORD *v8; // r0
  bool v9; // zf
  unsigned int v10; // r1
  bool v11; // zf
  struct timespec v13; // [sp+0h] [bp-18h] BYREF

  v6 = dword_6D9D4;
  __dmb(0xBu);
  v7 = *(float *)&dword_2266C;
  __dmb(0xBu);
  if ( a2 && v7 >= 0.5 && v6 )
  {
    v8 = (_DWORD *)off_22888(v6);
    if ( v8 )
    {
      v9 = dword_22A04 == 0;
      if ( dword_22A04 )
        v9 = *v8 == dword_22A04;
      if ( !v9 )
      {
        do
          v10 = __ldrex(zhenya_report);
        while ( __strex(v10 + 1, zhenya_report) );
        v8 = 0;
      }
    }
    v11 = a3 == a2;
    if ( a3 != a2 )
      v11 = a3 == 0;
    if ( !v11 && v8 == a2 && off_22B78(a3, 319) )
    {
      clock_gettime(1, &v13);
      *(_QWORD *)&dword_22770 = 1000LL * v13.tv_sec + v13.tv_nsec / 1000000 + 5000;
    }
  }
  return off_22B7C(a1, a2, a3);
}


/* ===== sub_15984 @ 0x15984 size=134 ===== */
int __fastcall sub_15984(int a1, int a2, int a3)
{
  float v3; // r3
  int v4; // r4
  int v5; // r6
  __int64 v6; // r4
  struct timespec v8; // [sp+0h] [bp-18h] BYREF

  if ( a2 == 2 )
  {
    v3 = *(float *)&dword_2266C;
    __dmb(0xBu);
    if ( v3 >= 0.5 )
    {
      v4 = a1;
      v5 = a3;
      clock_gettime(1, &v8);
      a2 = 2;
      a3 = v5;
      a1 = v4;
      HIDWORD(v6) = (unsigned __int64)(1000LL * v8.tv_sec + v8.tv_nsec / 1000000) >> 32;
      LODWORD(v6) = 5000;
      *(_QWORD *)&dword_22770 = v6 + (unsigned int)(1000 * v8.tv_sec + v8.tv_nsec / 1000000);
    }
  }
  return off_22B80(a1, a2, a3);
}


/* ===== sub_15A18 @ 0x15a18 size=218 ===== */
int sub_15A18()
{
  int v0; // r6
  float v1; // s2
  _BOOL4 v2; // r6
  __int16 v3; // r6
  int v4; // r4
  int result; // r0
  struct timespec tp; // [sp+4h] [bp-24h] BYREF

  v0 = dword_2266C;
  __dmb(0xBu);
  v1 = *(float *)&v0;
  v2 = 0;
  if ( v1 >= 0.5 )
  {
    v3 = zhenya_flags;
    __dmb(0xBu);
    if ( (v3 & 0x100) != 0 )
    {
      v2 = 0;
    }
    else
    {
      v4 = ui_blocked;
      v2 = 0;
      __dmb(0xBu);
      if ( !v4 && qword_22770 && sub_1A5D8() == 14 )
      {
        clock_gettime(1, &tp);
        v2 = 1000LL * tp.tv_sec + tp.tv_nsec / 1000000 < (unsigned __int64)qword_22770;
      }
    }
  }
  dword_844C4 = v2;
  result = off_22B84();
  dword_844C4 = 0;
  return result;
}


/* ===== sub_15B0C @ 0x15b0c size=66 ===== */
int __fastcall sub_15B0C(int a1, _DWORD *a2)
{
  char v2; // r5
  __int16 v3; // r2
  int v4; // r2
  int result; // r0

  v2 = byte_844C8;
  if ( a2 )
  {
    if ( *a2 == 68 )
    {
      v3 = zhenya_flags;
      __dmb(0xBu);
      if ( (v3 & 0x100) == 0 )
      {
        v4 = ui_blocked;
        __dmb(0xBu);
        if ( !v4 )
          byte_844C8 = 1;
      }
    }
  }
  result = off_22B8C();
  byte_844C8 = v2;
  return result;
}


/* ===== sub_15B60 @ 0x15b60 size=30 ===== */
int sub_15B60()
{
  if ( byte_844C8 )
    return 0;
  else
    return off_22B90();
}


/* ===== sub_15B88 @ 0x15b88 size=402 ===== */
unsigned int __fastcall sub_15B88(unsigned int result, int a2, int *a3, int a4, int a5, _WORD *a6, _WORD *a7)
{
  int v7; // r4
  bool v8; // zf
  unsigned int v10; // r11
  int v12; // r0
  unsigned int v13; // r3
  unsigned int *v14; // r6
  unsigned int v15; // r0
  int v16; // r0
  int v17; // r6
  unsigned int v18; // r6
  unsigned int v19; // r5
  unsigned int v20; // r5
  unsigned int v21; // r1

  if ( result )
  {
    v8 = a2 == 0;
    if ( a2 )
    {
      v7 = a4;
      v8 = a4 == 0;
    }
    if ( !v8 )
    {
      v10 = result;
      result = sub_19258(v7, 32);
      if ( result )
      {
        if ( a3 && sub_19258(a3, 4) )
        {
          v12 = *a3;
          v13 = 0;
          if ( *a3 && (v12 & 3) == 0 )
          {
            v14 = (unsigned int *)(v12 + 776);
            if ( sub_19258(v12 + 776, 4) )
              v13 = *v14;
            else
              v13 = 0;
          }
          v15 = v13 & 0xFFFFFFFE;
          if ( (v13 & 0xFFFFFFFE) != 0 && (!dword_228A4 || v15 >= dword_228A4 && v15 < dword_228A4 + 37748736) )
          {
            v16 = ((int (__fastcall *)(int *, int, _DWORD))v13)(a3, v7, 0);
            if ( v16 )
            {
              v17 = v16;
              if ( (v16 & 3) == 0 )
              {
                if ( sub_19258(v16, 32) )
                {
                  v18 = *(_DWORD *)(v17 + 24);
                  if ( v18 >= 0x10000
                    && sub_19258(v18 - 12, 13)
                    && !((*(_DWORD *)(v18 - 12) > 0x200u
                       || *(_DWORD *)(v18 - 8) < *(_DWORD *)(v18 - 12)
                       || *(_DWORD *)(v18 - 8) > 0x1000u) << 31) )
                  {
                    return off_22B98(v10, a2, a3, v7, a5, a6, a7);
                  }
                }
              }
            }
          }
        }
        if ( !off_22B94 )
          goto LABEL_40;
        result = off_22B94(v7, a5, 0);
        if ( result )
        {
          v19 = result;
          result &= 3u;
          if ( !result )
          {
            result = sub_19258(v19, 32);
            if ( result )
            {
              v20 = *(_DWORD *)(v19 + 24);
              if ( v20 >= 0x10000 )
              {
                result = sub_19258(v20 - 12, 13);
                if ( result )
                {
                  result = *(_DWORD *)(v20 - 12);
                  if ( result <= 0x200 )
                  {
                    v21 = *(_DWORD *)(v20 - 8);
                    if ( v21 >= result && v21 <= 0x1000 )
                    {
LABEL_40:
                      a3 = 0;
                      return off_22B98(v10, a2, a3, v7, a5, a6, a7);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( a6 )
  {
    result = 16;
    *a6 = 16;
  }
  if ( a7 )
  {
    result = 16;
    *a7 = 16;
  }
  return result;
}


/* ===== sub_15D28 @ 0x15d28 size=336 ===== */
void *__fastcall sub_15D28(void *result, const void **a2, int a3)
{
  _DWORD *v3; // r9
  void *v6; // r4
  unsigned int *v7; // r8
  unsigned int v8; // r0
  unsigned int v9; // r1
  const void **v10; // r8
  unsigned int v11; // r0
  bool v12; // zf
  size_t v13; // r10
  int v14; // r0
  _BOOL4 v15; // r0
  _DWORD v16[3]; // [sp+0h] [bp-48h] BYREF
  bool v17; // [sp+Fh] [bp-39h]
  _DWORD v18[4]; // [sp+10h] [bp-38h] BYREF
  _DWORD v19[8]; // [sp+20h] [bp-28h] BYREF

  if ( result )
  {
    v19[2] = v3;
    v6 = result;
    result = (void *)sub_19258(result, 36);
    if ( result )
    {
      result = off_22B9C;
      if ( off_22B9C )
      {
        v19[0] = &unk_1AE8;
        if ( a2
          && sub_19258(a2, 4)
          && (v3 = *a2, (unsigned int)*a2 >= 0x10000)
          && (v7 = v3 - 3, sub_19258(v3 - 3, 13))
          && (v8 = *v7, *v7 <= 0x200) )
        {
          v9 = *(v3 - 2);
          v10 = (const void **)v19;
          if ( v9 >= v8 && v9 <= 0x1000 && sub_19258(v3, v8 + 1) )
            v10 = a2;
        }
        else
        {
          v10 = (const void **)v19;
        }
        memset(v18, 0, 12);
        if ( !a3 )
          return (void *)((int (__fastcall *)(void *, const void **, _DWORD *))off_22B9C)(v6, v10, v18);
        v11 = sub_19258(a3, 12);
        v12 = v11 == 0;
        if ( v11 )
        {
          v11 = *(_DWORD *)(a3 + 4);
          v3 = *(_DWORD **)a3;
          v12 = *(_QWORD *)a3 == 0;
        }
        if ( v12 )
          return (void *)((int (__fastcall *)(void *, const void **, _DWORD *))off_22B9C)(v6, v10, v18);
        v13 = v11 - (_DWORD)v3;
        if ( v11 < (unsigned int)v3 )
          v13 = -1;
        if ( !v3 )
          v13 = -1;
        if ( v13 - 262145 >= 0xFFFC0000 && sub_19258(v3, v13) )
        {
          if ( v13 > 0x10000 )
            return (void *)((int (__fastcall *)(void *, const void **, int))off_22B9C)(v6, v10, a3);
          do
            v14 = __ldrex((unsigned __int8 *)&byte_944D0);
          while ( __strex(1u, (unsigned __int8 *)&byte_944D0) );
          v15 = v14 != 0;
          __dmb(0xBu);
          v17 = v15;
          if ( v15 )
          {
            return (void *)((int (__fastcall *)(void *, const void **, int))off_22B9C)(v6, v10, a3);
          }
          else
          {
            j_memcpy(&unk_844D0, v3, v13);
            v16[2] = (char *)&unk_844D0 + v13;
            v16[0] = &unk_844D0;
            v16[1] = (char *)&unk_844D0 + v13;
            ((void (__fastcall *)(void *, const void **, _DWORD *))off_22B9C)(v6, v10, v16);
            __dmb(0xBu);
            byte_944D0 = 0;
            return 0;
          }
        }
        else
        {
          return (void *)((int (__fastcall *)(_DWORD, _DWORD, _DWORD))off_22B9C)(v6, v10, v18);
        }
      }
    }
  }
  return result;
}


/* ===== sub_15E88 @ 0x15e88 size=58 ===== */
bool __fastcall sub_15E88(int a1, int a2, int a3)
{
  return sub_1BF1C(a2, a3) || off_22BA4(a1, a2, a3) != 0;
}


/* ===== sub_15EC8 @ 0x15ec8 size=64 ===== */
bool __fastcall sub_15EC8(int a1, int a2, int a3, int a4)
{
  return sub_1BF1C(a2, a3) || off_22BA8(a1, a2, a3, a4) != 0;
}


/* ===== sub_15F0C @ 0x15f0c size=74 ===== */
int __fastcall sub_15F0C(int a1, int a2, int a3)
{
  if ( sub_1BF1C(a2, a3) )
    return 1;
  if ( sub_1C080(a1, 36, 0) )
    return off_22BAC(a1, a2, a3);
  return 0;
}


/* ===== sub_15F5C @ 0x15f5c size=136 ===== */
int __fastcall sub_15F5C(int a1, int *a2)
{
  int v4; // r0
  int v5; // r6
  unsigned int v6; // r8
  unsigned int v7; // r0
  bool v8; // cc

  v4 = sub_1C080(a1, 28, 0);
  if ( (_DWORD)a2 << 30 )
    return 0;
  if ( !v4 )
    return 0;
  if ( !sub_19258(a2, 4) )
    return 0;
  v5 = *a2;
  if ( (unsigned int)*a2 < 0x1000 )
    return 0;
  if ( (v5 & 3) != 0 )
    return 0;
  if ( !sub_19258(v5 - 12, 13) )
    return 0;
  v6 = *(_DWORD *)(v5 - 12);
  if ( v6 > 0x1000 )
    return 0;
  v7 = *(_DWORD *)(v5 - 8);
  v8 = v7 > 0x1000;
  if ( v7 <= 0x1000 )
    v8 = v6 > v7;
  if ( v8 || !sub_19258(v5, v6 + 1) || *(_BYTE *)(v5 + v6) )
    return 0;
  else
    return off_22BB0(a1, a2);
}


/* ===== sub_15FE8 @ 0x15fe8 size=284 ===== */
int __fastcall sub_15FE8(int result, unsigned int a2, int *a3)
{
  int v5; // r6
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r8
  int v10; // r1
  unsigned int v11; // r9
  unsigned int v12; // r1
  int v13; // r1
  __int64 v14; // kr00_8
  int v15; // r1

  if ( result )
  {
    if ( (result & 3) == 0 )
    {
      v5 = result;
      v6 = sub_19258(result, 12);
      result = v5;
      if ( v6 )
      {
        if ( a2 < 0x10000 )
          goto LABEL_23;
        if ( (a2 & 3) != 0 )
          goto LABEL_23;
        v7 = sub_19258(a2, 12);
        result = v5;
        if ( (_DWORD)a3 << 30 )
          goto LABEL_23;
        if ( !a3 )
          goto LABEL_23;
        if ( !v7 )
          goto LABEL_23;
        v8 = sub_19258(a3, 4);
        result = v5;
        if ( !v8 )
          goto LABEL_23;
        v9 = *a3;
        if ( (unsigned int)*a3 < 0x1000 )
          goto LABEL_23;
        if ( (v9 & 3) != 0 )
          goto LABEL_23;
        v10 = sub_19258(v9 - 12, 13);
        result = v5;
        if ( !v10 )
          goto LABEL_23;
        v11 = *(_DWORD *)(v9 - 12);
        if ( v11 <= 0x1000
          && (v12 = *(_DWORD *)(v9 - 8), v12 <= 0x1000)
          && v11 <= v12
          && (v13 = sub_19258(v9, v11 + 1), result = v5, v13)
          && !*(_BYTE *)(v9 + v11)
          && ((v14 = *(_QWORD *)(a2 + 4), HIDWORD(v14) == (_DWORD)v14)
           || HIDWORD(v14) >= (unsigned int)v14
           && (unsigned int)v14 >= 0x10000
           && (v14 & 3) == 0
           && (unsigned int)(HIDWORD(v14) - v14) <= 0x6867
           && !((HIDWORD(v14) - (int)v14) % 0x68u)
           && (v15 = sub_19258(v14, HIDWORD(v14)), result = v5, v15)) )
        {
          return off_22BB4(result, a2, a3);
        }
        else
        {
LABEL_23:
          *(_DWORD *)(result + 4) = 0;
          *(_DWORD *)result = 0;
          *(_DWORD *)(result + 8) = 0;
        }
      }
    }
  }
  return result;
}


/* ===== sub_16108 @ 0x16108 size=892 ===== */
int *__fastcall sub_16108(int a1)
{
  int v2; // r0
  float v3; // s18
  bool v4; // fzf
  _BOOL4 v5; // r0
  bool v6; // zf
  int *result; // r0
  float v8; // s2
  float v9; // s0
  float v10; // r0
  bool v11; // zf
  int v12; // r3
  int v13; // r6
  bool v14; // r3
  int v15; // r0
  float v16; // r1
  float v17; // r2
  float v18; // s6
  float v19; // s8
  float v20; // r0
  int v21; // s3
  bool v22; // nf
  float v23; // s8
  int v24; // s7
  float v25; // s2
  float v26; // s10
  int v27; // s14
  float v28; // s4
  bool v29; // r5
  int v30; // s14
  int v31; // s14
  int v32; // r2
  bool v33; // zf

  zhenya_fog_sky = 0;
  off_22BB8(a1);
  v2 = zhenya_flags;
  __dmb(0xBu);
  if ( (v2 & 0x8000000) == 0 )
    goto LABEL_6;
  v3 = *(float *)&dword_225F4;
  v4 = *(float *)&dword_225F4 == 2.0;
  v5 = *(float *)&dword_225F4 == 1.0;
  v6 = a1 == 0;
  __dmb(0xBu);
  if ( a1 )
    v6 = !v5 && !v4;
  if ( v6 )
  {
LABEL_6:
    result = &dword_22748;
    dword_22748 = 0;
    return result;
  }
  if ( a1 != dword_2273C )
  {
    result = (int *)sub_19258(a1, 816);
    if ( !result )
      return result;
    dword_2273C = a1;
  }
  v8 = *(float *)(a1 + 464);
  v9 = 64.0;
  v10 = v8;
  if ( v8 < 1.0 )
    v8 = 64.0;
  if ( (LODWORD(v10) & 0x7FFFFFFFu) < 0x7F800000 )
    v9 = v8;
  v11 = *(_BYTE *)(a1 + 808) == 0;
  if ( !*(_BYTE *)(a1 + 808) )
    v11 = *(_BYTE *)(a1 + 810) == 0;
  if ( v11 && ((*(_DWORD *)(a1 + 416) & 0x7FFFFFFFu) >= 0x7F800000 || *(float *)(a1 + 416) > 5.5 || v9 <= 10.0) )
  {
    *(float *)(a1 + 408) = v9;
    if ( v3 == 1.0 )
    {
      result = &dword_22748;
      v12 = dword_22748;
      v13 = dword_22744;
      *(_DWORD *)(a1 + 384) = 1120403456;
      *(_DWORD *)(a1 + 388) = 1120534528;
      *(float *)(a1 + 416) = v9 * 101.0;
      *(float *)(a1 + 412) = v9 * 100.0;
      if ( a1 == v13 )
      {
        v6 = v12 == 1;
        v14 = 1;
        if ( v6 )
          v14 = fabsf(v9 - flt_944D4) > 0.05;
      }
      else
      {
        v14 = 1;
      }
      *(_BYTE *)(a1 + 812) = v14;
      dword_22744 = a1;
      dword_22748 = 1;
      flt_944D4 = v9;
    }
    else
    {
      v15 = dword_225F8;
      __dmb(0xBu);
      v16 = *(float *)&dword_225FC;
      __dmb(0xBu);
      v17 = *(float *)&dword_22600;
      __dmb(0xBu);
      v18 = 0.55;
      v19 = *(float *)&v15;
      v20 = *(float *)&dword_22604;
      __dmb(0xBu);
      *(float *)&v21 = 0.55;
      if ( v19 <= 1.0 )
        *(float *)&v21 = v19;
      v22 = v19 < 0.0;
      v23 = 0.55;
      if ( !v22 )
        v23 = *(float *)&v21;
      *(float *)&v24 = 0.55;
      v25 = 0.15;
      if ( v16 <= 1.0 )
        *(float *)&v24 = v16;
      v26 = 0.55;
      if ( v16 >= 0.0 )
        v26 = *(float *)&v24;
      *(float *)&v27 = 0.15;
      if ( v20 <= 0.98 )
        *(float *)&v27 = v20;
      if ( v20 >= 0.0 )
        v25 = *(float *)&v27;
      v28 = 0.85;
      v29 = 1;
      *(float *)&v30 = 0.85;
      if ( *(float *)&dword_22614 <= 1.0 )
        v30 = dword_22614;
      if ( *(float *)&dword_22614 >= 0.02 )
        v28 = *(float *)&v30;
      *(float *)&v31 = 0.55;
      if ( v17 <= 1.0 )
        *(float *)&v31 = v17;
      if ( v28 < (float)(v25 + 0.02) )
        v28 = v25 + 0.02;
      if ( v17 >= 0.0 )
        v18 = *(float *)&v31;
      __dmb(0xBu);
      v32 = dword_22744;
      *(_DWORD *)(a1 + 380) = 1065353216;
      *(float *)(a1 + 368) = v23;
      v33 = a1 == v32;
      *(float *)(a1 + 372) = v26;
      *(float *)(a1 + 376) = v18;
      *(float *)(a1 + 384) = v25;
      *(float *)(a1 + 388) = v28;
      *(float *)(a1 + 412) = v9 * v25;
      *(float *)(a1 + 416) = v9 * v28;
      if ( a1 == v32 )
        v33 = dword_22748 == 2;
      if ( v33 && fabsf(v9 - flt_944D4) <= 0.05 && fabsf(v25 - flt_944D8) <= 0.005 )
        v29 = fabsf(v28 - flt_944DC) > 0.005;
      *(_BYTE *)(a1 + 812) = v29;
      dword_22744 = a1;
      dword_22748 = 2;
      flt_944D4 = v9;
      flt_944D8 = v25;
      flt_944DC = v28;
      flt_22750 = v23;
      flt_22754 = v26;
      flt_22758 = v18;
      flt_2275C = v25;
      flt_22760 = v28;
      zhenya_fog_sky = 1065353216;
      return &dword_0 + 2;
    }
  }
  else
  {
    dword_22748 = 0;
    return &dword_22748;
  }
  return result;
}


/* ===== sub_164EC @ 0x164ec size=68 ===== */
int sub_164EC()
{
  int v0; // r2
  float v1; // r2

  v0 = zhenya_flags;
  __dmb(0xBu);
  if ( (v0 & 0x8000000) != 0 && (v1 = *(float *)&dword_225F4, __dmb(0xBu), v1 == 2.0) )
    return 1;
  else
    return off_22BBC();
}


/* ===== sub_1653C @ 0x1653c size=298 ===== */
float *__fastcall sub_1653C(float *a1)
{
  float v2; // s2
  float v3; // s6
  float v4; // s10
  bool v5; // fnf
  float v6; // s2
  float v7; // s2
  float v8; // s2
  bool v9; // fnf
  float v10; // s8
  float v11; // s10

  off_22BC0(a1);
  if ( a1 && *(float *)&zhenya_fog_sky > 0.5 )
  {
    v2 = (float)(0.85 - flt_22760) / 0.65;
    v3 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    v4 = v2;
    if ( v2 > 1.0 )
      v4 = 1.0;
    v5 = v2 < 0.0;
    v6 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    if ( v3 > 1.0 )
      v6 = 1.0;
    if ( v5 )
      v4 = 0.0;
    v7 = v6 * 0.55;
    if ( v3 < 0.0 )
      v7 = 0.0;
    v8 = v7 + (float)((float)(v4 * v4) * 0.85);
    v9 = v8 < 0.0;
    if ( v8 > 1.0 )
      v8 = 1.0;
    if ( v9 )
      v8 = 0.0;
    if ( v8 > 0.0 )
    {
      v10 = a1[1];
      v11 = a1[2];
      *a1 = (float)(v8 * flt_22750) + (float)(*a1 * (float)(1.0 - v8));
      a1[1] = (float)(v8 * flt_22754) + (float)(v10 * (float)(1.0 - v8));
      a1[2] = (float)(v8 * flt_22758) + (float)(v11 * (float)(1.0 - v8));
    }
  }
  return a1;
}


/* ===== sub_16688 @ 0x16688 size=296 ===== */
float *__fastcall sub_16688(float *a1)
{
  float v2; // s4
  float v3; // s10
  float v4; // s14
  bool v5; // fnf
  float v6; // s4
  float v7; // s4
  float v8; // s4
  bool v9; // fnf
  float v10; // s4
  float v11; // s8
  float v12; // s10

  off_22BC4(a1);
  if ( a1 && *(float *)&zhenya_fog_sky > 0.5 )
  {
    v2 = (float)(0.85 - flt_22760) / 0.65;
    v3 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    v4 = v2;
    if ( v2 > 1.0 )
      v4 = 1.0;
    v5 = v2 < 0.0;
    v6 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    if ( v3 > 1.0 )
      v6 = 1.0;
    if ( v5 )
      v4 = 0.0;
    v7 = v6 * 0.55;
    if ( v3 < 0.0 )
      v7 = 0.0;
    v8 = v7 + (float)((float)(v4 * v4) * 0.85);
    v9 = v8 < 0.0;
    if ( v8 > 1.0 )
      v8 = 1.0;
    v10 = v8 + 0.45;
    if ( v9 )
      v10 = 0.45;
    if ( v10 > 1.0 )
      v10 = 1.0;
    v11 = a1[1];
    v12 = a1[2];
    *a1 = (float)(v10 * flt_22750) + (float)(*a1 * (float)(1.0 - v10));
    a1[1] = (float)(v10 * flt_22754) + (float)(v11 * (float)(1.0 - v10));
    a1[2] = (float)(v10 * flt_22758) + (float)(v12 * (float)(1.0 - v10));
  }
  return a1;
}


/* ===== sub_167D0 @ 0x167d0 size=30 ===== */
int __fastcall sub_167D0(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    result = eglGetCurrentContext();
    if ( result )
      return off_22BD0(v1);
  }
  return result;
}


/* ===== sub_167F4 @ 0x167f4 size=30 ===== */
int __fastcall sub_167F4(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    result = eglGetCurrentContext();
    if ( result )
      return off_22BD4(v1);
  }
  return result;
}


/* ===== sub_16818 @ 0x16818 size=68 ===== */
void *__fastcall sub_16818(unsigned int a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int v4; // r2
  bool v5; // cc

  if ( a1 < 0x10000 || (a1 & 3) != 0 )
    return &unk_5C48;
  v4 = *(_DWORD *)(a1 + 72);
  v5 = v4 != 0;
  if ( v4 )
  {
    a4 = *(_DWORD *)(a1 + 76);
    v5 = a4 > v4;
  }
  if ( !v5 || a2 >= (a4 - v4) / 0xC )
    return &unk_5C48;
  else
    return (void *)off_22BD8();
}


/* ===== sub_16864 @ 0x16864 size=612 ===== */
int __fastcall sub_16864(int a1, const void **a2, unsigned int a3)
{
  int result; // r0
  int v6; // r1
  _DWORD *v7; // r9
  size_t v8; // r11
  unsigned int v9; // r1
  bool v10; // cc
  unsigned int v11; // r1
  size_t v12; // r4
  bool v13; // cf
  char *v14; // r0
  int v15; // r1
  char v16; // t1
  size_t v17; // r2
  int v18; // r3
  int v19; // r6
  unsigned int v20; // r8
  int v21; // r4
  const void **v22; // r5
  _DWORD *v23; // r10
  unsigned int v24; // r5
  unsigned int v25; // r1
  bool v26; // cc
  int v27; // r1
  bool v28; // zf
  int v29; // r4
  int v30; // r1
  int v31; // r2
  int v32; // [sp+0h] [bp-E8h]
  size_t v33; // [sp+4h] [bp-E4h]
  size_t n; // [sp+8h] [bp-E0h]
  int v35; // [sp+Ch] [bp-DCh]
  _BYTE src[16]; // [sp+10h] [bp-D8h] BYREF
  _BYTE s2[80]; // [sp+20h] [bp-C8h] BYREF
  _BYTE dest[112]; // [sp+70h] [bp-78h] BYREF

  result = 0;
  if ( !a2 )
    return result;
  if ( !dword_22BCC )
    return result;
  v6 = sub_19258(dword_22BCC, 16);
  result = 0;
  if ( (_DWORD)a2 << 30 || !v6 )
    return result;
  if ( !sub_19258(a2, 4) )
    return 0;
  v7 = *a2;
  result = 0;
  if ( (unsigned int)*a2 < 0x1000 || ((unsigned __int8)v7 & 3) != 0 )
    return result;
  if ( !sub_19258(v7 - 3, 13) )
    return 0;
  v8 = *(v7 - 3);
  result = 0;
  if ( v8 > 0x40 )
    return result;
  v9 = *(v7 - 2);
  v10 = v9 > 0x40;
  if ( v9 <= 0x40 )
    v10 = v8 > v9;
  if ( v10 )
    return result;
  if ( !sub_19258(v7, v8 + 1) )
    return 0;
  result = 0;
  if ( !v8 || *((_BYTE *)v7 + v8) )
    return result;
  if ( v8 > 0x3B )
  {
    v17 = 0;
    v18 = 0;
  }
  else
  {
    v11 = 0;
    do
    {
      v12 = v11 + 1;
      dest[v11] = (a3 % 0xA) | 0x30;
      if ( a3 < 0xA )
        break;
      v13 = v11 >= 0xB;
      a3 /= 0xAu;
      ++v11;
    }
    while ( !v13 );
    v14 = &dest[v12 - 1];
    v15 = 0;
    do
    {
      v16 = *v14--;
      src[v15++] = v16;
    }
    while ( v12 != v15 );
    j_memcpy(dest, v7, v8);
    dest[v8] = 95;
    j_memcpy(&dest[v8 + 1], src, v12);
    j_memcpy(s2, v7, v8);
    j_memcpy(&s2[v8], src, v12);
    v17 = v8 + v12;
    v18 = v8 + v12 + 1;
  }
  v19 = *(_DWORD *)(dword_22BCC + 8);
  result = 0;
  if ( !v19 || (v19 & 3) != 0 )
    return result;
  result = -1;
  v20 = 0;
  v33 = v17;
  n = v18;
  v35 = -1;
  while ( 1 )
  {
    v21 = result;
    if ( !sub_19258(v19, 12) )
      break;
    v22 = (const void **)(v19 + 4);
    if ( sub_19258(v19 + 4, 4) )
    {
      v23 = *v22;
      result = v21;
      if ( (unsigned int)*v22 < 0x1000 || ((unsigned __int8)v23 & 3) != 0 )
        goto LABEL_50;
      if ( sub_19258(v23 - 3, 13) )
      {
        v24 = *(v23 - 3);
        result = v21;
        if ( v24 > 0x40 )
          goto LABEL_50;
        v25 = *(v23 - 2);
        v26 = v25 > 0x40;
        if ( v25 <= 0x40 )
          v26 = v24 > v25;
        if ( v26 )
          goto LABEL_50;
        if ( sub_19258(v23, v24 + 1) )
        {
          result = v21;
          if ( !*((_BYTE *)v23 + v24) )
          {
            v32 = *(unsigned __int8 *)(v19 + 8);
            if ( v24 == v8 )
            {
              v27 = memcmp(v23, v7, v8);
              result = v21;
              if ( !v27 )
                return v32;
            }
            if ( result <= -1 && n )
            {
              if ( v24 == n )
              {
                v28 = memcmp(v23, dest, n) == 0;
                result = -1;
                if ( v28 )
                  result = v32;
              }
              else
              {
                result = -1;
              }
            }
            if ( v35 <= -1 && v33 )
            {
              if ( v24 == v33 )
              {
                v29 = result;
                v30 = memcmp(v23, s2, v33);
                result = v29;
                v31 = v32;
                if ( v30 )
                  v31 = -1;
                v35 = v31;
              }
              else
              {
                v35 = -1;
              }
            }
          }
          goto LABEL_50;
        }
      }
    }
    result = v21;
LABEL_50:
    if ( v20 <= 0xFE )
    {
      v19 = *(_DWORD *)v19;
      if ( v19 )
      {
        ++v20;
        if ( (v19 & 3) == 0 )
          continue;
      }
    }
    goto LABEL_63;
  }
  result = v21;
LABEL_63:
  if ( result < 0 )
    return v35 & ~(v35 >> 31);
  return result;
}


/* ===== sub_16ACC @ 0x16acc size=64 ===== */
int __fastcall sub_16ACC(int result)
{
  int v1; // r4
  bool v2; // zf

  if ( result )
  {
    v1 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_19258(v1, 8);
      v2 = result == 0;
      if ( result )
      {
        result = *(_DWORD *)(v1 + 4);
        v2 = result == 0;
      }
      if ( !v2 && (result & 3) == 0 )
      {
        result = sub_19258(result, 16);
        if ( result )
          return off_22BE0(v1);
      }
    }
  }
  return result;
}


/* ===== sub_16B10 @ 0x16b10 size=42 ===== */
int __fastcall sub_16B10(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_19258(v1, 384);
      if ( result )
        return off_22BE4(v1);
    }
  }
  return result;
}


/* ===== sub_16B40 @ 0x16b40 size=104 ===== */
int __fastcall sub_16B40(int result)
{
  int v1; // r4
  bool v2; // zf
  unsigned int v3; // r1

  if ( result )
  {
    v1 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_19258(v1, 20);
      v2 = result == 0;
      if ( result )
      {
        result = *(_DWORD *)(v1 + 16);
        v2 = result == 0;
      }
      if ( !v2 && (result & 3) == 0 )
      {
        result = off_22888(result);
        if ( result && dword_22A04 )
        {
          if ( *(_DWORD *)result != dword_22A04 )
          {
            result = (int)zhenya_report;
            do
              v3 = __ldrex(zhenya_report);
            while ( __strex(v3 + 1, zhenya_report) );
            return result;
          }
        }
        else if ( !result )
        {
          return result;
        }
        return off_22BE8(v1);
      }
    }
  }
  return result;
}


/* ===== sub_16BB8 @ 0x16bb8 size=44 ===== */
int __fastcall sub_16BB8(int result, int a2)
{
  int v2; // r5

  if ( result )
  {
    v2 = result;
    result &= 3u;
    if ( !result )
    {
      result = sub_19258(v2, 44);
      if ( result )
        return off_22BEC(v2, a2);
    }
  }
  return result;
}


/* ===== sub_16BE8 @ 0x16be8 size=228 ===== */
void *__fastcall sub_16BE8(int *a1, __int64 *a2)
{
  __int64 *v2; // r4
  bool v3; // zf
  int v6; // r6
  unsigned int v7; // r8
  unsigned int v8; // r0
  bool v9; // cc
  unsigned int v10; // r2
  unsigned int v11; // r1
  bool v12; // cc
  __int64 v13; // kr00_8
  unsigned int v14; // r1
  unsigned int v15; // r1

  v3 = a1 == 0;
  if ( a1 )
  {
    v2 = a2;
    v3 = a2 == 0;
  }
  if ( v3 )
    return &unk_5C54;
  if ( (((unsigned __int8)a1 | (unsigned __int8)v2) & 3) != 0 )
    return &unk_5C54;
  if ( !sub_19258(a1, 8) )
    return &unk_5C54;
  if ( !sub_19258(v2, 40) )
    return &unk_5C54;
  if ( !sub_19258(a1, 4) )
    return &unk_5C54;
  v6 = *a1;
  if ( (unsigned int)*a1 < 0x1000 )
    return &unk_5C54;
  if ( (v6 & 3) != 0 )
    return &unk_5C54;
  if ( !sub_19258(v6 - 12, 13) )
    return &unk_5C54;
  v7 = *(_DWORD *)(v6 - 12);
  if ( v7 > 0x1000 )
    return &unk_5C54;
  v8 = *(_DWORD *)(v6 - 8);
  v9 = v8 > 0x1000;
  if ( v8 <= 0x1000 )
    v9 = v7 > v8;
  if ( v9 || !sub_19258(v6, v7 + 1) || *(_BYTE *)(v6 + v7) )
    return &unk_5C54;
  v11 = *((_DWORD *)v2 + 5);
  v12 = v11 > 0x4000;
  if ( v11 <= 0x4000 )
  {
    v10 = *((_DWORD *)v2 + 6);
    v12 = v10 > 0x4000;
  }
  if ( v12 )
    return &unk_5C54;
  if ( v11
    && *((_DWORD *)v2 + 7) == 28
    && v10
    && ((v13 = *v2, (unsigned int)(*(_DWORD *)v2 - 1) >= *((_DWORD *)v2 + 1))
     || (v14 = v11 * v10, v14 > 0x1000000)
     || (v15 = 4 * v14, HIDWORD(v13) - (int)v13 < v15)
     || !sub_19258(v13, v15)) )
  {
    return &unk_5C54;
  }
  else
  {
    return (void *)off_22BF0(a1, v2);
  }
}


/* ===== sub_16CD4 @ 0x16cd4 size=86 ===== */
int __fastcall sub_16CD4(int result)
{
  int v1; // r4
  int v2; // r1
  pthread_t v3; // r1

  if ( result )
  {
    if ( !(result << 30) )
    {
      v1 = result;
      result = sub_19258(result, 56);
      if ( result )
      {
        result = v1;
        v2 = dword_944E0;
        __dmb(0xBu);
        if ( v2 == v1 )
        {
          v3 = pthread_self();
          result = v1;
          if ( v3 == dword_944E4 )
          {
            if ( byte_944E8 )
              return result;
            byte_944E8 = 1;
          }
        }
        return off_22BF4(result);
      }
    }
  }
  return result;
}


/* ===== sub_16D3C @ 0x16d3c size=192 ===== */
int __fastcall sub_16D3C(int result, int a2, int a3)
{
  int v3; // r4
  pthread_t v5; // r5
  int v6; // r0
  bool v7; // zf
  int v8; // r0

  if ( !result )
    return result;
  v3 = result;
  result <<= 30;
  if ( result )
    return result;
  result = sub_19258(v3, 56);
  if ( !result )
    return result;
  v5 = pthread_self();
  dword_944E4 = v5;
  byte_944E8 = 0;
  __dmb(0xBu);
  dword_944E0 = v3;
  if ( off_22BF4 && sub_19258(v3, 56) )
  {
    v6 = dword_944E0;
    __dmb(0xBu);
    v7 = v6 == v3;
    if ( v6 == v3 )
      v7 = v5 == dword_944E4;
    if ( !v7 )
      goto LABEL_9;
    if ( !byte_944E8 )
    {
      byte_944E8 = 1;
LABEL_9:
      off_22BF4(v3);
    }
  }
  v8 = *(_DWORD *)(v3 + 8);
  if ( v8 && (v8 & 3) == 0 )
  {
    if ( sub_19258(v8, 4) )
      off_22BF8(v3, a2, a3);
  }
  result = 0;
  __dmb(0xBu);
  dword_944E0 = 0;
  byte_944E8 = 0;
  return result;
}


/* ===== sub_16E10 @ 0x16e10 size=52 ===== */
unsigned int __fastcall sub_16E10(unsigned int result, unsigned int a2)
{
  bool v2; // zf
  bool v3; // cf

  v2 = result == 0;
  if ( result )
    v2 = a2 == 0;
  if ( !v2 )
  {
    v3 = a2 >= 0x10000;
    if ( a2 >= 0x10000 )
      v3 = result >= 0x10000;
    if ( v3 && (result & 1) == 0 && *(unsigned __int16 *)(result + 8) <= 7u )
      return off_22BFC();
  }
  return result;
}


/* ===== sub_16E48 @ 0x16e48 size=6 ===== */
void sub_16E48()
{
  ;
}


/* ===== sub_16E4E @ 0x16e4e size=6 ===== */
void sub_16E4E()
{
  ;
}


/* ===== sub_16E54 @ 0x16e54 size=6 ===== */
void sub_16E54()
{
  ;
}


/* ===== sub_16E5C @ 0x16e5c size=60 ===== */
void *__fastcall sub_16E5C(int a1, int a2)
{
  int v2; // lr
  bool v3; // zf
  void *result; // r0

  v3 = a1 == 0;
  if ( a1 )
    v3 = a2 == 0;
  if ( v3 || (result = (void *)off_22C04()) == 0 )
  {
    result = &unk_5C60;
    if ( (v2 & 0xFFFFFFFE) != dword_22BC8 + 19866836 )
      return 0;
  }
  return result;
}


/* ===== sub_16EA4 @ 0x16ea4 size=130 ===== */
int __fastcall sub_16EA4(int a1, int *a2)
{
  int v4; // r6
  unsigned int v5; // r8
  unsigned int v6; // r0
  bool v7; // cc

  if ( !a1 )
    return 0;
  if ( ((unsigned __int8)a2 & 3) != 0 )
    return 0;
  if ( !sub_19258(a2, 4) )
    return 0;
  v4 = *a2;
  if ( (unsigned int)*a2 < 0x1000 )
    return 0;
  if ( (v4 & 3) != 0 )
    return 0;
  if ( !sub_19258(v4 - 12, 13) )
    return 0;
  v5 = *(_DWORD *)(v4 - 12);
  if ( v5 > 0x1000 )
    return 0;
  v6 = *(_DWORD *)(v4 - 8);
  v7 = v6 > 0x1000;
  if ( v6 <= 0x1000 )
    v7 = v5 > v6;
  if ( v7 || !sub_19258(v4, v5 + 1) || *(_BYTE *)(v4 + v5) )
    return 0;
  else
    return off_22C08(a1, a2);
}


/* ===== sub_16F2C @ 0x16f2c size=36 ===== */
int __fastcall sub_16F2C(int result, void *a2)
{
  bool v2; // zf

  v2 = a2 == &unk_5C60;
  if ( a2 != &unk_5C60 )
    v2 = result == 0;
  if ( !v2 )
  {
    if ( a2 )
      return off_22C0C();
  }
  return result;
}


/* ===== sub_16F58 @ 0x16f58 size=26 ===== */
int __fastcall sub_16F58(int result)
{
  bool v1; // zf

  v1 = result == 0;
  if ( result )
    v1 = *(_DWORD *)(result + 16) == 0;
  if ( !v1 )
    return off_22C10();
  return result;
}


/* ===== sub_16F78 @ 0x16f78 size=74 ===== */
int *sub_16F78()
{
  int *result; // r0
  int v1; // lr
  bool v2; // zf
  void *v3; // r1

  result = (int *)off_22C14();
  v2 = (v1 & 0xFFFFFFFE) == dword_22BC8 + 18923128;
  if ( (v1 & 0xFFFFFFFE) != dword_22BC8 + 18923128 )
    v2 = (v1 & 0xFFFFFFFE) == dword_22BC8 + 18923140;
  if ( v2 )
  {
    if ( result )
    {
      v3 = &unk_5C70;
      if ( *result >= 1 && result[1] >= *result )
        return result;
      return (int *)v3;
    }
    else
    {
      return (int *)&unk_5C70;
    }
  }
  return result;
}


/* ===== sub_16FD4 @ 0x16fd4 size=210 ===== */
int __fastcall sub_16FD4(int result, unsigned int a2)
{
  _DWORD *v2; // r4
  int v3; // r3
  _DWORD *v4; // r0
  int v5; // r2
  int v6; // r2
  _DWORD *v7; // r5
  unsigned int v8; // r8
  int v9; // r2
  unsigned int v10; // r2

  if ( result )
  {
    if ( a2 <= 0x100000 && (result & 3) == 0 )
    {
      v2 = (_DWORD *)result;
      result = sub_19258(result, 28);
      if ( result )
      {
        v3 = v2[1];
        v4 = v2;
        if ( (unsigned int)(v3 - 4097) >= 0xFFFFF000 && v2[3] <= 0x1000u && !(*v2 << 30) )
        {
          v5 = sub_19258(*v2, 4 * v3);
          v4 = v2;
          if ( v5 )
          {
            v6 = v2[3];
            v7 = (_DWORD *)v2[2];
            if ( v7 )
            {
              if ( v6 && ((unsigned __int8)v7 & 3) == 0 )
              {
                v8 = 1;
                while ( 1 )
                {
                  v9 = sub_19258(v7, 8);
                  v4 = v2;
                  if ( !v9 )
                    break;
                  v7 = (_DWORD *)*v7;
                  v10 = v2[3];
                  if ( !v7 )
                  {
                    if ( v8 == v10 && v2[2] )
                      return off_22C18();
                    break;
                  }
                  if ( v8 < v10 )
                  {
                    ++v8;
                    if ( ((unsigned __int8)v7 & 3) == 0 )
                      continue;
                  }
                  break;
                }
              }
            }
            else if ( !v6 )
            {
              return off_22C18();
            }
          }
        }
        v4[6] = 0;
        *v4 = v4 + 6;
        v4[1] = 1;
        v4[2] = 0;
        v4[3] = 0;
        v4[4] = 1065353216;
        v4[5] = 0;
        return off_22C18();
      }
    }
  }
  return result;
}


/* ===== sub_170AC @ 0x170ac size=202 ===== */
int __fastcall sub_170AC(int result)
{
  int v1; // r4
  unsigned int v2; // r5
  unsigned int v3; // r6
  bool v4; // zf
  _DWORD *v5; // r8
  bool v6; // zf
  unsigned int v7; // r1
  unsigned int v8; // r1

  if ( !result )
    return result;
  v1 = result;
  result &= 3u;
  if ( result )
    return result;
  result = sub_19258(v1, 192);
  if ( !result )
    return result;
  v3 = *(_DWORD *)(v1 + 184);
  v2 = *(_DWORD *)(v1 + 180);
  if ( v2 == v3 )
    return off_22C1C(v1);
  v4 = v2 == 0;
  if ( v2 )
    v4 = v3 == 0;
  if ( v4 )
    return result;
  result = v2 << 30;
  if ( v2 << 30 )
    return result;
  if ( v3 < v2 )
    return result;
  result = *(_DWORD *)(v1 + 184) & 3;
  if ( (v3 & 3) != 0 )
    return result;
  if ( v3 - v2 > 0x80 )
    return result;
  result = sub_19258(v2, v3 - v2);
  if ( !result )
    return result;
  if ( v2 >= v3 )
    return off_22C1C(v1);
  result = (int)&dword_22BC8;
  while ( 1 )
  {
    v5 = *(_DWORD **)v2;
    if ( !*(_DWORD *)v2 )
      break;
    result = *(_DWORD *)v2 & 3;
    if ( ((unsigned __int8)v5 & 3) != 0 )
      break;
    result = sub_19258(*(_DWORD *)v2, 4);
    v6 = result == 0;
    if ( result )
    {
      v5 = (_DWORD *)*v5;
      v6 = v5 == 0;
    }
    if ( v6 )
      break;
    result = (unsigned __int8)v5 & 3;
    if ( ((unsigned __int8)v5 & 3) != 0 )
      break;
    result = sub_19258(v5, 16);
    if ( !result )
      break;
    v7 = v5[3];
    if ( v7 < 0x10000 )
      break;
    result = dword_22BC8;
    if ( dword_22BC8 )
    {
      v8 = v7 & 0xFFFFFFFE;
      if ( v8 < dword_22BC8 )
        break;
      result = dword_22BC8 + 39845888;
      if ( v8 >= dword_22BC8 + 39845888 )
        break;
    }
    v2 += 4;
    if ( v2 >= v3 )
      return off_22C1C(v1);
  }
  return result;
}


/* ===== sub_17180 @ 0x17180 size=86 ===== */
int __fastcall sub_17180(int result, int a2, int a3)
{
  bool v3; // zf
  int v4; // r4
  int v5; // r3

  v3 = result == 0;
  if ( result )
    v3 = a3 == 0;
  if ( !v3 )
  {
    if ( *(_DWORD *)(a3 + 24) != 4 )
      return off_22C20();
    if ( *(_DWORD *)(result + 36) )
    {
      if ( off_22AF8 )
      {
        v4 = result;
        v5 = off_22AF8(*(_DWORD *)(result + 36));
        result = v4;
        if ( v5 )
          return off_22C20();
      }
    }
  }
  return result;
}


/* ===== sub_171E0 @ 0x171e0 size=366 ===== */
int __fastcall sub_171E0(int a1, int a2)
{
  int v2; // r9
  int v5; // r0
  unsigned int v7; // r10
  unsigned int v8; // r6
  unsigned int v9; // r8
  bool v10; // zf
  unsigned int v11; // r2
  bool v12; // zf
  _BOOL4 v13; // r12
  int v14; // r6
  int v15; // r11
  unsigned int v16; // r4
  int v17; // r0
  _BOOL4 v18; // [sp+0h] [bp-28h]
  unsigned int v19; // [sp+4h] [bp-24h]
  int v20; // [sp+8h] [bp-20h]

  v5 = dword_944EC;
  __dmb(0xBu);
  if ( v5 != a1 && !sub_19258(a1, 576) || *(_BYTE *)(a1 + 8) )
    return 0;
  v7 = *(_DWORD *)(a1 + 564);
  v20 = a2;
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 12);
    if ( v8 - 65537 < 0xFFFF0000 || v7 > v8 )
      goto LABEL_12;
    v9 = *(_DWORD *)(a1 + 556);
    v10 = v9 == 0;
    if ( v9 )
    {
      v2 = *(_DWORD *)(a1 + 560);
      v10 = v2 == 0;
    }
    if ( v10 || !sub_19258(v2, 4 * v7) )
    {
LABEL_12:
      *(_DWORD *)(a1 + 564) = 0;
    }
    else
    {
      v11 = v9 + 7288 * v8;
      v12 = dword_944EC == a1;
      v13 = 0;
      if ( dword_944EC == a1 )
        v12 = v9 == dword_944F0;
      if ( v12 )
        v13 = v11 == dword_944F4;
      v19 = v9 + 7288 * v8;
      if ( !v13 && v11 > v9 )
      {
        if ( sub_19258(v9, 7288 * v8) )
        {
          v13 = 1;
          v11 = v9 + 7288 * v8;
          dword_944F0 = v9;
          dword_944F4 = v11;
          __dmb(0xBu);
          dword_944EC = a1;
        }
        else
        {
          v13 = 0;
          v11 = v9 + 7288 * v8;
        }
      }
      v14 = 0;
      v15 = 0;
      v18 = v13;
      do
      {
        v16 = *(_DWORD *)(v2 + 4 * v14);
        if ( v16 >= v9 && v16 < v11 && __ROR4__(-1513374865 * (v16 - v9), 3) <= (unsigned int)&unk_8FE08 )
        {
          if ( v13 || (v17 = sub_19258(*(_DWORD *)(v2 + 4 * v14), 7288), v13 = v18, v11 = v19, v17) )
            *(_DWORD *)(v2 + 4 * v15++) = v16;
        }
        ++v14;
      }
      while ( v7 != v14 );
      if ( v15 != v7 )
        *(_DWORD *)(a1 + 564) = v15;
    }
  }
  return off_22C24(a1, v20);
}


/* ===== sub_1744C @ 0x1744c size=746 ===== */
_DWORD *__fastcall sub_1744C(_DWORD *result, int a2, int a3)
{
  _DWORD *v5; // r6
  pthread_t v6; // r0
  int v7; // r2
  int v8; // r2
  int v9; // r2
  unsigned int v10; // r2
  int v11; // r3
  int v12; // r2
  unsigned int v13; // r2
  int v14; // r3
  int v15; // r2
  unsigned int v16; // r2
  int v17; // r3
  int v18; // r2
  unsigned int v19; // r2
  int v20; // r3
  int v21; // r2
  unsigned int v22; // r2
  int v23; // r3
  int v24; // r2
  unsigned int v25; // r2
  int v26; // r3
  int v27; // r2
  unsigned int v28; // r2
  int v29; // r3
  unsigned int v30; // r3
  int v31; // r5
  int *v32; // r4
  unsigned int v33; // r5
  int v34; // r1

  if ( !result )
    return result;
  v5 = result;
  v6 = pthread_self();
  v7 = dword_944F8[0];
  __dmb(0xBu);
  if ( v7 == v6 )
    goto LABEL_3;
  if ( !v7 )
  {
    v10 = __ldrex((unsigned int *)dword_944F8);
    if ( v10 )
    {
LABEL_11:
      v11 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, (unsigned int *)dword_944F8) )
      {
        v10 = __ldrex((unsigned int *)dword_944F8);
        if ( v10 )
          goto LABEL_11;
      }
      v11 = 1;
    }
    __dmb(0xBu);
    if ( v11 )
    {
LABEL_3:
      v8 = 0;
      goto LABEL_98;
    }
    if ( v10 == v6 )
    {
      v8 = 0;
      goto LABEL_97;
    }
  }
  v9 = dword_94800[0];
  __dmb(0xBu);
  if ( v9 == v6 )
    goto LABEL_6;
  if ( !v9 )
  {
    v13 = __ldrex((unsigned int *)dword_944F8);
    if ( v13 )
    {
LABEL_22:
      v14 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, dword_94800) )
      {
        v13 = __ldrex((unsigned int *)dword_944F8);
        if ( v13 )
          goto LABEL_22;
      }
      v14 = 1;
    }
    __dmb(0xBu);
    if ( v14 )
    {
LABEL_6:
      v8 = 1;
      goto LABEL_98;
    }
    if ( v13 == v6 )
    {
      v8 = 1;
      goto LABEL_97;
    }
  }
  v12 = dword_94B08[0];
  __dmb(0xBu);
  if ( v12 == v6 )
    goto LABEL_17;
  if ( !v12 )
  {
    v16 = __ldrex(dword_94B08);
    if ( v16 )
    {
LABEL_34:
      v17 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, dword_94B08) )
      {
        v16 = __ldrex(dword_94B08);
        if ( v16 )
          goto LABEL_34;
      }
      v17 = 1;
    }
    __dmb(0xBu);
    if ( v17 )
    {
LABEL_17:
      v8 = 2;
      goto LABEL_98;
    }
    if ( v16 == v6 )
    {
      v8 = 2;
      goto LABEL_97;
    }
  }
  v15 = dword_94E10[0];
  __dmb(0xBu);
  if ( v15 == v6 )
    goto LABEL_28;
  if ( !v15 )
  {
    v19 = __ldrex(dword_94E10);
    if ( v19 )
    {
LABEL_46:
      v20 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, dword_94E10) )
      {
        v19 = __ldrex(dword_94E10);
        if ( v19 )
          goto LABEL_46;
      }
      v20 = 1;
    }
    __dmb(0xBu);
    if ( v20 )
    {
LABEL_28:
      v8 = 3;
      goto LABEL_98;
    }
    if ( v19 == v6 )
    {
      v8 = 3;
      goto LABEL_97;
    }
  }
  v18 = dword_95118[0];
  __dmb(0xBu);
  if ( v18 == v6 )
    goto LABEL_40;
  if ( !v18 )
  {
    v22 = __ldrex(dword_95118);
    if ( v22 )
    {
LABEL_58:
      v23 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, dword_95118) )
      {
        v22 = __ldrex(dword_95118);
        if ( v22 )
          goto LABEL_58;
      }
      v23 = 1;
    }
    __dmb(0xBu);
    if ( v23 )
    {
LABEL_40:
      v8 = 4;
      goto LABEL_98;
    }
    if ( v22 == v6 )
    {
      v8 = 4;
      goto LABEL_97;
    }
  }
  v21 = dword_95420[0];
  __dmb(0xBu);
  if ( v21 == v6 )
    goto LABEL_52;
  if ( !v21 )
  {
    v25 = __ldrex(dword_95420);
    if ( v25 )
    {
LABEL_70:
      v26 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, dword_95420) )
      {
        v25 = __ldrex(dword_95420);
        if ( v25 )
          goto LABEL_70;
      }
      v26 = 1;
    }
    __dmb(0xBu);
    if ( v26 )
    {
LABEL_52:
      v8 = 5;
      goto LABEL_98;
    }
    if ( v25 == v6 )
    {
      v8 = 5;
      goto LABEL_97;
    }
  }
  v24 = dword_95728[0];
  __dmb(0xBu);
  if ( v24 == v6 )
    goto LABEL_64;
  if ( !v24 )
  {
    v28 = __ldrex(dword_95728);
    if ( v28 )
    {
LABEL_82:
      v29 = 0;
      __clrex();
    }
    else
    {
      __dmb(0xBu);
      while ( __strex(v6, dword_95728) )
      {
        v28 = __ldrex(dword_95728);
        if ( v28 )
          goto LABEL_82;
      }
      v29 = 1;
    }
    __dmb(0xBu);
    if ( v29 )
    {
LABEL_64:
      v8 = 6;
      goto LABEL_98;
    }
    if ( v28 == v6 )
    {
      v8 = 6;
      goto LABEL_97;
    }
  }
  v27 = dword_95A30[0];
  __dmb(0xBu);
  if ( v27 != v6 )
  {
    if ( v27 )
    {
      v8 = -1;
    }
    else
    {
      v30 = __ldrex(dword_95A30);
      if ( v30 )
      {
LABEL_93:
        v31 = 0;
        __clrex();
      }
      else
      {
        __dmb(0xBu);
        while ( __strex(v6, dword_95A30) )
        {
          v30 = __ldrex(dword_95A30);
          if ( v30 )
            goto LABEL_93;
        }
        v31 = 1;
      }
      v8 = 7;
      __dmb(0xBu);
      if ( v31 )
        goto LABEL_98;
      if ( v30 != v6 )
        v8 = -1;
    }
LABEL_97:
    if ( v8 <= -1 )
      return (_DWORD *)off_22C2C(v5, a2, a3);
    goto LABEL_98;
  }
  v8 = 7;
LABEL_98:
  result = (_DWORD *)(&stru_2FC + 12);
  v32 = &dword_944F8[194 * v8];
  v33 = v32[1];
  if ( v33 <= 0xBF )
  {
    result = v32 + 2;
    if ( v33 )
    {
      v34 = 0;
      while ( (_DWORD *)result[v34] != v5 )
      {
        if ( v33 == ++v34 )
        {
          v32[1] = v33 + 1;
          v32[v33 + 2] = (int)v5;
          result = (_DWORD *)off_22C2C(v5, a2, a3);
          v32[1] = v33;
          return result;
        }
      }
    }
    else
    {
      *result = v5;
      v32[1] = 1;
      off_22C2C(v5, a2, a3);
      v32[1] = 0;
      result = 0;
      __dmb(0xBu);
      *v32 = 0;
    }
  }
  return result;
}


/* ===== sub_17748 @ 0x17748 size=78 ===== */
int __fastcall sub_17748(int a1)
{
  int v2; // r0
  _DWORD v4[4]; // [sp+4h] [bp-1Ch] BYREF
  const char *v5; // [sp+14h] [bp-Ch] BYREF

  off_22C40(a1);
  v5 = "button.zhenya_chat_copy";
  v2 = off_22C30(a1, &v5);
  v4[2] = sub_1C11A;
  v4[3] = sub_1C13C;
  v4[0] = a1;
  v4[1] = 0;
  return off_22C3C(a1, v2, v4);
}


/* ===== sub_177B0 @ 0x177b0 size=568 ===== */
int __fastcall sub_177B0(int a1)
{
  int v2; // r1
  int v3; // r0
  int v4; // r0
  int v5; // r0
  bool v6; // zf
  int v7; // r1
  int v9; // [sp+0h] [bp-A8h] BYREF
  _DWORD v10[5]; // [sp+4h] [bp-A4h] BYREF
  __int64 v11; // [sp+18h] [bp-90h]
  __int64 v12; // [sp+20h] [bp-88h]
  __int64 v13; // [sp+28h] [bp-80h]
  __int64 v14; // [sp+30h] [bp-78h]
  __int64 v15; // [sp+38h] [bp-70h]
  __int64 v16; // [sp+40h] [bp-68h]
  __int64 v17; // [sp+48h] [bp-60h]
  __int64 v18; // [sp+50h] [bp-58h]
  __int64 v19; // [sp+58h] [bp-50h]
  __int64 v20; // [sp+60h] [bp-48h]
  __int64 v21; // [sp+68h] [bp-40h]
  __int64 v22; // [sp+70h] [bp-38h]
  __int64 v23; // [sp+78h] [bp-30h]
  int v24; // [sp+80h] [bp-28h]
  int v25; // [sp+88h] [bp-20h] BYREF
  int v26; // [sp+8Ch] [bp-1Ch] BYREF

  if ( !a1 || a1 == dword_95D38 )
    goto LABEL_17;
  v2 = dword_95D40;
  if ( dword_95D40 )
  {
    if ( dword_95D44 )
    {
      if ( off_22C54() )
      {
        if ( off_22C5C )
          off_22C5C(dword_95D40, 0);
        goto LABEL_10;
      }
      v2 = dword_95D40;
      dword_95D44 = 0;
    }
    off_22C58(v2);
  }
LABEL_10:
  dword_95D44 = 0;
  dword_95D40 = 0;
  dword_95D38 = 0;
  byte_95D3C = 0;
  __dmb(0xBu);
  zhenya_audio_rate = 0;
  dword_95D38 = a1;
  v9 = 48000;
  v25 = 0;
  v26 = 0;
  if ( !off_22C44 || off_22C44(a1, &v9, &v26, &v25) )
  {
    v3 = 48000;
  }
  else
  {
    v3 = v9;
    if ( (unsigned int)(v9 - 8000) >= 0x157C1 )
      v3 = 48000;
  }
  __dmb(0xBu);
  zhenya_audio_rate = v3;
LABEL_17:
  v4 = zhenya_audio_active;
  __dmb(0xBu);
  if ( v4 )
  {
    if ( a1 && !byte_95D3C )
    {
      byte_95D3C = 1;
      v5 = dword_95D40;
      if ( dword_95D40 && !dword_95D44 )
      {
        if ( off_22C58(dword_95D40) )
        {
          v5 = dword_95D40;
        }
        else
        {
          v5 = 0;
          dword_95D40 = 0;
        }
      }
      v26 = 0;
      v6 = dword_95D44 == 0;
      if ( dword_95D44 )
        v6 = off_22C5C == 0;
      if ( v6 )
      {
        if ( v5 )
          return off_22C60(a1);
      }
      else
      {
        off_22C5C(v5, 1);
        if ( dword_95D40 )
          return off_22C60(a1);
      }
      if ( !off_22C48(a1, &v26) )
      {
        if ( v26 )
        {
          *(_QWORD *)&v10[3] = 0;
          v11 = 0;
          v12 = 0x1000000000000LL;
          v13 = 0x100000001LL;
          v14 = 0;
          v15 = 0x1C22D00000000LL;
          v16 = 0;
          v17 = 0;
          v18 = 0;
          v19 = 0;
          v20 = 0;
          v21 = 0;
          v22 = 0;
          v23 = 0;
          v9 = 110;
          v24 = 0;
          strcpy((char *)v10, "ZhenyaRecTap");
          v25 = 0;
          if ( !off_22C4C(a1) )
          {
            if ( v25 )
            {
              dword_95D40 = v25;
              if ( off_22C50(v26, 0) )
              {
                sub_1C1CC();
              }
              else
              {
                dword_95D44 = v26;
                if ( off_22C5C )
                  off_22C5C(v25, 1);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    byte_95D3C = 0;
    v7 = dword_95D40;
    if ( !dword_95D40 )
      return off_22C60(a1);
    if ( dword_95D44 )
    {
      if ( off_22C54() )
      {
        if ( off_22C5C )
          off_22C5C(dword_95D40, 0);
        return off_22C60(a1);
      }
      v7 = dword_95D40;
      dword_95D44 = 0;
    }
    if ( !off_22C58(v7) )
      dword_95D40 = 0;
  }
  return off_22C60(a1);
}


/* ===== sub_17A4C @ 0x17a4c size=124 ===== */
int __fastcall sub_17A4C(int a1)
{
  int v1; // r1
  int v2; // r8

  if ( a1 == dword_95D38 )
  {
    v1 = dword_95D40;
    if ( !dword_95D40 )
      goto LABEL_10;
    v2 = a1;
    if ( dword_95D44 )
    {
      if ( off_22C54() )
      {
        a1 = v2;
        if ( off_22C5C )
        {
          off_22C5C(dword_95D40, 0);
LABEL_9:
          a1 = v2;
        }
LABEL_10:
        dword_95D44 = 0;
        dword_95D40 = 0;
        dword_95D38 = 0;
        byte_95D3C = 0;
        __dmb(0xBu);
        zhenya_audio_rate = 0;
        return off_22C64(a1);
      }
      v1 = dword_95D40;
      dword_95D44 = 0;
    }
    off_22C58(v1);
    goto LABEL_9;
  }
  return off_22C64(a1);
}


/* ===== sub_17AEC @ 0x17aec size=124 ===== */
int __fastcall sub_17AEC(int a1)
{
  int v1; // r1
  int v2; // r8

  if ( a1 == dword_95D38 )
  {
    v1 = dword_95D40;
    if ( !dword_95D40 )
      goto LABEL_10;
    v2 = a1;
    if ( dword_95D44 )
    {
      if ( off_22C54() )
      {
        a1 = v2;
        if ( off_22C5C )
        {
          off_22C5C(dword_95D40, 0);
LABEL_9:
          a1 = v2;
        }
LABEL_10:
        dword_95D44 = 0;
        dword_95D40 = 0;
        dword_95D38 = 0;
        byte_95D3C = 0;
        __dmb(0xBu);
        zhenya_audio_rate = 0;
        return off_22C68(a1);
      }
      v1 = dword_95D40;
      dword_95D44 = 0;
    }
    off_22C58(v1);
    goto LABEL_9;
  }
  return off_22C68(a1);
}


/* ===== sub_17B8C @ 0x17b8c size=1448 ===== */
int __fastcall sub_17B8C(int result, float **a2)
{
  float *v2; // r6
  __int64 v3; // d8
  __int64 v4; // d9
  __int64 v5; // d10
  __int64 v6; // d11
  __int64 v7; // d12
  __int64 v8; // d13
  __int64 v9; // d14
  __int64 v10; // d15
  __int16 v11; // r3
  float v12; // r3
  __int16 v13; // r2
  int v14; // r2
  bool v15; // zf
  unsigned int v16; // r9
  unsigned int v17; // r1
  bool v18; // cf
  float v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  float v23; // r2
  float *v24; // lr
  float v25; // s17
  float *v26; // r3
  float v27; // s0
  float *v28; // r1
  float v29; // s6
  int v30; // r1
  int v31; // r2
  int v32; // r5
  unsigned int v33; // r2
  float *v34; // r4
  float v35; // r10
  float v36; // r8
  float v37; // r12
  float v38; // r1
  int v39; // r1
  int v40; // r1
  _BOOL4 v41; // r1
  unsigned int v42; // r1
  unsigned int v43; // r5
  float v44; // s19
  float v45; // s2
  float v46; // r0
  float v47; // r1
  float v48; // s0
  int v49; // r0
  _DWORD *v50; // r1
  unsigned int *v51; // r1
  int v52; // r8
  unsigned int v53; // r2
  int v54; // [sp+4h] [bp-9Ch]
  unsigned int v55; // [sp+10h] [bp-90h]
  int v56; // [sp+14h] [bp-8Ch]
  _BYTE v57[4]; // [sp+1Ch] [bp-84h] BYREF
  float v58; // [sp+20h] [bp-80h] BYREF
  int v59; // [sp+24h] [bp-7Ch] BYREF
  float v60; // [sp+28h] [bp-78h] BYREF
  float v61; // [sp+2Ch] [bp-74h]
  float v62; // [sp+30h] [bp-70h]
  float v63; // [sp+34h] [bp-6Ch]
  __int64 v64; // [sp+38h] [bp-68h]
  __int64 v65; // [sp+40h] [bp-60h]
  __int64 v66; // [sp+48h] [bp-58h]
  __int64 v67; // [sp+50h] [bp-50h]
  __int64 v68; // [sp+58h] [bp-48h]
  __int64 v69; // [sp+60h] [bp-40h]
  __int64 v70; // [sp+68h] [bp-38h]
  __int64 v71; // [sp+70h] [bp-30h]
  float *v72; // [sp+94h] [bp-Ch]

  if ( byte_229F0 == 1 )
  {
    v11 = zhenya_flags;
    __dmb(0xBu);
    if ( (v11 & 0x1000) != 0 )
    {
      if ( !result )
        return result;
    }
    else
    {
      v12 = *(float *)&dword_225D4;
      __dmb(0xBu);
      if ( !result || v12 < 0.5 || v12 > 2.0 )
        return result;
    }
    v13 = zhenya_flags;
    __dmb(0xBu);
    if ( (v13 & 0x100) == 0 )
    {
      v14 = ui_blocked;
      __dmb(0xBu);
      if ( !v14 )
      {
        v72 = v2;
        v64 = v3;
        v65 = v4;
        v66 = v5;
        v67 = v6;
        v68 = v7;
        v69 = v8;
        v70 = v9;
        v71 = v10;
        v15 = a2 == 0;
        v59 = 0;
        if ( a2 )
        {
          v2 = *a2;
          v15 = *a2 == 0;
        }
        if ( !v15 )
        {
          v16 = (unsigned int)a2[1];
          v17 = v16 - (_DWORD)v2;
          if ( v16 >= (unsigned int)v2 && v17 <= 0x300 && !(v17 % 0x18) )
          {
            v56 = result;
            result = sub_18884(result, &v59, &v60);
            if ( v59 )
            {
              v55 = *(_DWORD *)(v59 + 28);
              v18 = v55 - 1 >= 9;
              if ( v55 - 1 <= 9 )
                v18 = (unsigned int)v2 >= v16;
              if ( !v18 )
              {
                do
                {
                  v19 = *v2;
                  if ( *(_DWORD *)v2 <= 0x1Fu )
                  {
                    v20 = dword_6DB58[LODWORD(v19)];
                    if ( v20 && (v21 = zhenya_epochs[LODWORD(v19)], __dmb(0xBu), v20 == v21) )
                    {
                      v22 = byte_6DBD8[LODWORD(v19)];
                      if ( v22 == 2 )
                        goto LABEL_24;
                      v23 = *v2;
                      v24 = v2 + 3;
                      v25 = v2[2];
                      v26 = v2 + 2;
                      v27 = v2[3];
                      if ( v22 == 1 )
                      {
                        v28 = (float *)((char *)&unk_6FEC8 + 12 * LODWORD(v23));
                        v29 = v28[2];
                        v27 = v28[1] + (float)((float)(v27 - v28[1]) / v29);
                        v25 = *v28 + (float)((float)(v25 - *v28) / v29);
                      }
                    }
                    else
                    {
                      v23 = *v2;
                      v24 = v2 + 3;
                      v25 = v2[2];
                      v26 = v2 + 2;
                      v27 = v2[3];
                    }
                    v30 = zhenya_pressed[LODWORD(v23)];
                    __dmb(0xBu);
                    if ( v30 && (v31 = dword_6FD84, __dmb(0xBu), v31) )
                    {
                      v32 = 0;
                      v33 = dword_6FD84;
                      __dmb(0xBu);
                      v34 = (float *)&unk_6FE14;
                      do
                      {
                        if ( v33 >> v32 << 31 )
                        {
                          v35 = *(v34 - 2);
                          __dmb(0xBu);
                          v36 = *(v34 - 1);
                          __dmb(0xBu);
                          v37 = *v34;
                          __dmb(0xBu);
                          v38 = v34[1];
                          __dmb(0xBu);
                          if ( *v26 >= v35 && *v26 <= v36 && *v24 >= v37 && *v24 <= v38 )
                          {
                            v39 = 0;
                            goto LABEL_44;
                          }
                        }
                        ++v32;
                        v34 += 4;
                      }
                      while ( v32 != 11 );
                      v39 = 1;
                    }
                    else
                    {
                      v39 = 0;
                    }
LABEL_44:
                    if ( !*((_DWORD *)v2 + 4) && (~v39 & (*((_DWORD *)v2 + 5) != 2)) != 0 )
                      goto LABEL_24;
                    if ( *(_DWORD *)v2 > 0x1Fu )
                      goto LABEL_24;
                    v40 = zhenya_epochs[*(_DWORD *)v2];
                    __dmb(0xBu);
                    if ( !v40 || dword_6FD88[*(_DWORD *)v2] == v40 )
                      goto LABEL_24;
                    dword_6FD88[*(_DWORD *)v2] = v40;
                    v41 = (LODWORD(v27) & 0x7FFFFFFFu) >= 0x7F800000 || (LODWORD(v25) & 0x7FFFFFFFu) >= 0x7F800000;
                    if ( result )
                    {
                      if ( v41 || v25 < v60 || v25 > v61 || v27 < v62 || v27 > v63 || (float)(v61 - v60) <= 20.0 )
                        goto LABEL_24;
                      v42 = v55;
                      v43 = (int)(float)((float)((float)(v25 - v60) * (float)v55) / (float)(v61 - v60));
                      if ( v55 == v43 )
                        v43 = v55 - 1;
                    }
                    else
                    {
                      if ( v41 )
                        goto LABEL_24;
                      if ( v25 < v60 )
                        goto LABEL_24;
                      if ( v25 > (float)(v60 + (float)((float)(v61 - v60) * 0.88)) )
                        goto LABEL_24;
                      if ( v27 < v62 )
                        goto LABEL_24;
                      if ( v27 > v63 )
                        goto LABEL_24;
                      v44 = *(float *)dword_229EC;
                      if ( *(float *)dword_229EC <= 0.0 || v44 > 4.0 )
                        goto LABEL_24;
                      sub_18160(v56, &v58, v57);
                      v45 = 1.0;
                      v46 = *(float *)&dword_225CC;
                      __dmb(0xBu);
                      v47 = *(float *)&dword_225D0;
                      __dmb(0xBu);
                      if ( *(float *)&dword_225D4 <= 2.0 )
                        v45 = *(float *)&dword_225D4;
                      v48 = 1.0;
                      if ( *(float *)&dword_225D4 >= 0.5 )
                        v48 = v45;
                      __dmb(0xBu);
                      if ( v48 == 1.0 )
                      {
                        if ( ((v47 == 0.0 && v46 == 0.0) | (fabsf(v46) > 1.0) | (fabsf(v47) > 1.0)) == 1 && v58 > 64.0 )
                          v49 = (int)(float)(v25 * v44) + 10 * v55 - (int)(float)(v44 * v58) / 2;
                        else
                          v49 = (int)(float)(v44 * (float)(v25 - v60));
                        v43 = -1;
                        if ( v49 > -1 )
                          v43 = v49 / 0x14u;
                      }
                      else
                      {
                        v43 = (int)(float)((float)(v44 * (float)(v25 - v60)) / (float)(v48 * 20.0));
                      }
                      result = 0;
                      v42 = v55;
                    }
                    if ( v43 < v42 )
                    {
                      v54 = result;
                      v50 = (_DWORD *)off_22888(v56);
                      if ( v50 && dword_22A04 )
                      {
                        if ( *v50 != dword_22A04 )
                        {
                          v51 = zhenya_report;
                          goto LABEL_87;
                        }
                      }
                      else
                      {
                        result = v54;
                        if ( !v50 )
                          goto LABEL_24;
                      }
                      v52 = off_229E0(v50);
                      result = v54;
                      if ( v52 )
                      {
                        sub_18C90(v52, v43);
                        off_229E4(v52, v43, 0);
                        __dmb(0xBu);
                        byte_22764 = 1;
                        v51 = &zhenya_report[4];
LABEL_87:
                        result = v54;
                        do
                          v53 = __ldrex(v51);
                        while ( __strex(v53 + 1, v51) );
                      }
                    }
                  }
LABEL_24:
                  v2 += 6;
                }
                while ( (unsigned int)v2 < v16 );
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_18160 @ 0x18160 size=158 ===== */
int __fastcall sub_18160(int a1, float *a2, float *a3)
{
  int v6; // r6
  int result; // r0
  float v8; // r2
  float v9; // r3
  float v10; // r4
  float v11; // s0
  float v12; // s2

  v6 = 0;
  if ( a1 && off_229D8 )
    v6 = off_229D8(a1);
  result = 0;
  if ( a1 && off_229DC )
    result = off_229DC(a1);
  v8 = *(float *)&dword_4B8B4;
  __dmb(0xBu);
  v9 = *(float *)&dword_4B8B8;
  __dmb(0xBu);
  v10 = *(float *)&dword_4B8BC;
  __dmb(0xBu);
  v11 = v9 - v8;
  v12 = *(float *)&dword_4B8C0 - v10;
  if ( v6 > 64 )
    v11 = (float)(unsigned int)v6;
  if ( result > 64 )
    v12 = (float)(unsigned int)result;
  __dmb(0xBu);
  *a2 = v11;
  *a3 = v12;
  return result;
}


/* ===== sub_1820C @ 0x1820c size=184 ===== */
int __fastcall sub_1820C(int a1, float *a2)
{
  int result; // r0
  float v4; // r1
  float v5; // s6
  float v6; // s8
  float v7; // s10
  float v8; // s0
  float v9; // s2
  float v10; // s0
  float v11; // s12

  result = sub_18E28(a1, a2);
  if ( result )
  {
    v4 = *(float *)&dword_225D4;
    __dmb(0xBu);
    v5 = a2[1];
    v6 = a2[2];
    v7 = a2[3];
    v8 = 1.0;
    if ( v4 <= 2.0 )
      v8 = v4;
    v9 = 1.0;
    if ( v4 >= 0.5 )
      v9 = v8;
    v10 = (float)(v6 + v7) * 0.5;
    v11 = (float)(*a2 + v5) * 0.5;
    if ( v9 > 1.0 )
      v10 = a2[3];
    *a2 = v11 + (float)((float)(*a2 - v11) * v9);
    a2[1] = v11 + (float)((float)(v5 - v11) * v9);
    a2[2] = v10 + (float)((float)(v6 - v10) * v9);
    a2[3] = v10 + (float)((float)(v7 - v10) * v9);
  }
  return result;
}


/* ===== sub_182C8 @ 0x182c8 size=514 ===== */
int __fastcall sub_182C8(int a1)
{
  int v1; // r3
  unsigned int v2; // r12
  float *v3; // r2
  float v4; // r5
  float v5; // r4
  float v6; // r1
  float v7; // lr
  float v8; // s0
  float v9; // s0
  int v11; // r1
  float v12; // r5
  float v13; // r4
  float v14; // r2
  float v15; // r3
  float v16; // r5
  float v17; // r4
  float v18; // r2
  float v19; // r3
  float v20; // r3
  float v21; // r5
  float v22; // r1
  float v23; // r2
  float v24; // s8
  float v25; // s2
  float v26; // s8
  float v27; // s2
  float v28; // s8
  float v29; // s2

  v1 = 0;
  v2 = dword_6FD84;
  v3 = (float *)&unk_6FE14;
  __dmb(0xBu);
  do
  {
    if ( v2 >> v1 << 31 )
    {
      v4 = *(v3 - 2);
      __dmb(0xBu);
      v5 = *(v3 - 1);
      __dmb(0xBu);
      v6 = *v3;
      __dmb(0xBu);
      v7 = v3[1];
      __dmb(0xBu);
      v8 = *(float *)(a1 + 8);
      if ( v8 >= v4 && v8 <= v5 )
      {
        v9 = *(float *)(a1 + 12);
        if ( v9 >= v6 && v9 <= v7 )
          return 1;
      }
    }
    ++v1;
    v3 += 4;
  }
  while ( v1 != 11 );
  v11 = dword_70048;
  __dmb(0xBu);
  if ( v11 << 31 )
  {
    v12 = *(float *)&dword_7004C;
    __dmb(0xBu);
    v13 = *(float *)&dword_70050;
    __dmb(0xBu);
    v14 = *(float *)&dword_70054;
    __dmb(0xBu);
    v15 = *(float *)&dword_70058;
    __dmb(0xBu);
    if ( v13 > v12 )
    {
      v24 = *(float *)(a1 + 8);
      if ( v24 >= v12 && v24 <= v13 )
      {
        v25 = *(float *)(a1 + 12);
        if ( v25 >= v14 && v25 <= v15 )
          return 1;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    v16 = *(float *)&dword_7005C;
    __dmb(0xBu);
    v17 = *(float *)&dword_70060;
    __dmb(0xBu);
    v18 = *(float *)&dword_70064;
    __dmb(0xBu);
    v19 = *(float *)&dword_70068;
    __dmb(0xBu);
    if ( v17 > v16 )
    {
      v26 = *(float *)(a1 + 8);
      if ( v26 >= v16 && v26 <= v17 )
      {
        v27 = *(float *)(a1 + 12);
        if ( v27 >= v18 && v27 <= v19 )
          return 1;
      }
    }
  }
  if ( (v11 & 4) != 0 )
  {
    v20 = *(float *)&dword_7006C;
    __dmb(0xBu);
    v21 = *(float *)&dword_70070;
    __dmb(0xBu);
    v22 = *(float *)&dword_70074;
    __dmb(0xBu);
    v23 = *(float *)&dword_70078;
    __dmb(0xBu);
    if ( v21 > v20 )
    {
      v28 = *(float *)(a1 + 8);
      if ( v28 >= v20 && v28 <= v21 )
      {
        v29 = *(float *)(a1 + 12);
        if ( v29 >= v22 && v29 <= v23 )
          return 1;
      }
    }
  }
  return 0;
}


/* ===== sub_184E4 @ 0x184e4 size=170 ===== */
int sub_184E4()
{
  int v0; // r0
  char v1; // r2
  __int16 v2; // r1
  int v3; // r1
  _DWORD *v4; // r4
  unsigned int v5; // r1
  _DWORD *v6; // r0
  bool v7; // zf
  int v9; // r0

  v0 = dword_6D9D4;
  __dmb(0xBu);
  v1 = zhenya_flags;
  __dmb(0xBu);
  if ( (v1 & 2) == 0 )
    return 0;
  v2 = zhenya_flags;
  __dmb(0xBu);
  if ( (v2 & 0x100) != 0 )
    return 0;
  v3 = ui_blocked;
  __dmb(0xBu);
  if ( v3 || !v0 )
    return 0;
  v4 = (_DWORD *)off_22888(v0);
  if ( v4 && dword_22A04 )
  {
    if ( *v4 != dword_22A04 )
    {
      do
        v5 = __ldrex(zhenya_report);
      while ( __strex(v5 + 1, zhenya_report) );
      return 0;
    }
  }
  else if ( !v4 )
  {
    return 0;
  }
  if ( !off_22874(v4) )
    return 0;
  v6 = (_DWORD *)off_22878();
  v7 = v6 == 0;
  if ( v6 )
    v7 = *v6 == 1;
  if ( v7 || !off_2286C(v4) )
    return 0;
  v9 = off_22870();
  return sub_19348(v9);
}


/* ===== sub_185B8 @ 0x185b8 size=676 ===== */
unsigned int *__fastcall sub_185B8(unsigned int *result, float **a2)
{
  float *v2; // r4
  __int16 v3; // r3
  float v4; // r3
  __int16 v5; // r2
  int v6; // r2
  bool v7; // zf
  unsigned int v8; // r5
  unsigned int v9; // r1
  float v10; // r1
  float v11; // s0
  float v12; // s2
  float v13; // s0
  float v14; // s12
  float v15; // r1
  int v16; // r1
  int v17; // r6
  int v18; // r3
  float v19; // s2
  float v20; // s6
  float v21; // s4
  float v22; // s0
  bool v23; // zf
  unsigned int v24; // r1
  float v25; // [sp+0h] [bp-28h] BYREF
  float v26; // [sp+4h] [bp-24h]
  float v27; // [sp+8h] [bp-20h]
  float i; // [sp+Ch] [bp-1Ch]
  float *v29; // [sp+14h] [bp-14h]

  if ( byte_229F0 == 1 )
  {
    v3 = zhenya_flags;
    __dmb(0xBu);
    if ( (v3 & 0x1000) != 0 )
    {
      if ( !result )
        return result;
    }
    else
    {
      v4 = *(float *)&dword_225D4;
      __dmb(0xBu);
      if ( !result || v4 < 0.5 || v4 > 2.0 )
        return result;
    }
    v5 = zhenya_flags;
    __dmb(0xBu);
    if ( (v5 & 0x100) == 0 )
    {
      v6 = ui_blocked;
      __dmb(0xBu);
      if ( !v6 )
      {
        v29 = v2;
        v7 = a2 == 0;
        if ( a2 )
        {
          v2 = *a2;
          v7 = *a2 == 0;
        }
        if ( !v7 )
        {
          v8 = (unsigned int)a2[1];
          v9 = v8 - (_DWORD)v2;
          if ( v8 >= (unsigned int)v2 && v9 <= 0x300 && !(v9 % 0x18) )
          {
            result = (unsigned int *)sub_18E28(result, &v25);
            if ( result )
            {
              v10 = *(float *)&dword_225D4;
              __dmb(0xBu);
              v11 = 1.0;
              if ( v10 <= 2.0 )
                v11 = v10;
              v12 = 1.0;
              if ( v10 >= 0.5 )
                v12 = v11;
              v13 = (float)(v27 + i) * 0.5;
              v14 = (float)(v25 + v26) * 0.5;
              if ( v12 > 1.0 )
                v13 = i;
              v25 = v14 + (float)((float)(v25 - v14) * v12);
              v26 = v14 + (float)((float)(v26 - v14) * v12);
              v27 = v13 + (float)((float)(v27 - v13) * v12);
              for ( i = v13 + (float)((float)(i - v13) * v12); (unsigned int)v2 < v8; v2 += 6 )
              {
                v15 = *v2;
                if ( *(_DWORD *)v2 <= 0x1Fu )
                {
                  if ( *((_DWORD *)v2 + 4) || *((_DWORD *)v2 + 5) == 2 )
                    goto LABEL_34;
                  v16 = zhenya_pressed[LODWORD(v15)];
                  __dmb(0xBu);
                  if ( !v16 )
                    continue;
                  v15 = *v2;
                  if ( *(_DWORD *)v2 <= 0x1Fu )
                  {
LABEL_34:
                    v17 = dword_6DB58[LODWORD(v15)];
                    if ( v17 )
                    {
                      v18 = zhenya_epochs[LODWORD(v15)];
                      __dmb(0xBu);
                      if ( v17 == v18 && (unsigned int)byte_6DBD8[LODWORD(v15)] - 3 > 0xFFFFFFFD )
                        return result;
                    }
                  }
                  v19 = i - v27;
                  v20 = v2[2];
                  if ( v20 >= (float)(v25 - (float)(i - v27)) && v20 <= (float)(v19 + v26) )
                  {
                    v21 = v2[3];
                    if ( v21 >= (float)(v27 - v19) && v21 <= (float)(i + v19) )
                      return result;
                  }
                }
              }
              v22 = *((float *)result + 52);
              if ( v22 >= 0.0 )
                goto LABEL_46;
              v23 = result[54] == -1;
              if ( result[54] == -1 )
                v23 = result[56] == -1;
              if ( !v23 )
              {
LABEL_46:
                *(_WORD *)((char *)result + 213) = 0;
                *((_BYTE *)result + 215) = 0;
                *((_BYTE *)result + 212) = -1;
                result[52] = -1082130432;
                result[56] = -1;
                *((_BYTE *)result + 220) = -1;
                result[54] = -1;
                if ( v22 >= 0.0 )
                {
                  result = zhenya_report;
                  do
                    v24 = __ldrex(zhenya_report);
                  while ( __strex(v24 + 1, &zhenya_report[5]) );
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_18884 @ 0x18884 size=980 ===== */
int __fastcall sub_18884(int a1, float **a2, float *a3)
{
  float v3; // s24
  float *v7; // r0
  int v8; // r1
  int v9; // r6
  float v10; // s16
  float v11; // s18
  int v12; // r1
  float v14; // s20
  float v15; // s22
  bool v16; // cc
  int v17; // r0
  float v18; // r0
  float v19; // s30
  float v20; // s28
  _BOOL4 v21; // r1
  int v22; // r6
  int v23; // r0
  float v24; // r2
  float v25; // s30
  float v26; // r0
  float v27; // s26
  float v28; // r1
  float v29; // s17
  float v30; // s28
  float v31; // r0
  float v32; // s0
  float v33; // s6
  float v34; // s2
  float v35; // s0
  float v36; // s0
  float v37; // s2
  int v38; // r0
  int v39; // r2
  float v40; // r3
  float v41; // s0
  float v42; // r2
  float v43; // s0
  float v44; // s2
  float v45; // s0
  float v46; // s2
  float v47; // s0
  float v48; // s4
  float v49; // s0
  float v50; // s2
  float v51[3]; // [sp+0h] [bp-68h] BYREF
  float v52; // [sp+Ch] [bp-5Ch]

  if ( !a1 )
    goto LABEL_9;
  if ( !off_229D4 )
    goto LABEL_9;
  v7 = (float *)off_229D4(a1);
  if ( !v7 )
    goto LABEL_9;
  v8 = dword_22778;
  __dmb(0xBu);
  if ( v7 == (float *)v8 )
    goto LABEL_7;
  v9 = (int)v7;
  if ( !sub_19258(v7, 124) )
  {
LABEL_9:
    v12 = 0;
    __dmb(0xBu);
    dword_22778 = 0;
    return v12;
  }
  v7 = (float *)v9;
  __dmb(0xBu);
  dword_22778 = v9;
LABEL_7:
  v10 = v7[27];
  v11 = v7[28];
  if ( COERCE_INT(fabs(v11 - v10)) >= 2139095040 )
    return 0;
  v14 = v7[29];
  v15 = v7[30];
  v12 = 0;
  if ( COERCE_INT(fabs(v15 - v14)) < 2139095040 && (float)(v11 - v10) > 20.0 )
  {
    v16 = v10 <= 0.0;
    if ( v10 >= 0.0 )
    {
      v3 = v10 + v11;
      v16 = (float)(v10 + v11) <= 100.0;
    }
    if ( !v16 && v3 < 10000.0 )
    {
      *a2 = v7;
      v17 = dword_22860;
      __dmb(0xBu);
      if ( !(v17 << 31) )
        goto LABEL_18;
      v23 = dword_4B8D4;
      __dmb(0xBu);
      v24 = *(float *)&dword_4B8D8;
      __dmb(0xBu);
      v25 = *(float *)&v23;
      v26 = *(float *)&dword_4B8DC;
      v27 = v24;
      __dmb(0xBu);
      v28 = *(float *)&dword_4B8E0;
      __dmb(0xBu);
      if ( (float)(v24 - v25) <= 20.0 || (v29 = v26, v30 = v28, (float)(v28 - v26) <= 4.0) )
      {
LABEL_18:
        v18 = *(float *)&dword_225CC;
        __dmb(0xBu);
        v19 = v18;
        v20 = *(float *)&dword_225D0;
        v21 = *(float *)&dword_225D0 != 0.0;
        __dmb(0xBu);
        if ( fabsf(v18) <= 1.0 && (v18 != 0.0 || v21) && fabsf(v20) <= 1.0 )
        {
          if ( off_229D8 )
            v22 = off_229D8(a1);
          else
            v22 = 0;
          if ( off_229DC )
            v38 = off_229DC(a1);
          else
            v38 = 0;
          v39 = dword_4B8B4;
          __dmb(0xBu);
          v40 = *(float *)&dword_4B8B8;
          __dmb(0xBu);
          v41 = *(float *)&v39;
          v42 = *(float *)&dword_4B8BC;
          __dmb(0xBu);
          v43 = v40 - v41;
          v44 = *(float *)&dword_4B8C0 - v42;
          if ( v22 > 64 )
            v43 = (float)(unsigned int)v22;
          if ( v38 > 64 )
            v44 = (float)(unsigned int)v38;
          __dmb(0xBu);
          if ( v43 > 64.0 && fabsf(v3 - v43) < 32.0 )
          {
            v49 = v19 * v43;
            v50 = v20 * v44;
            v10 = v49 + v10;
            v11 = v49 + v11;
            v15 = v50 + v15;
            v14 = v50 + v14;
            v3 = v11 + v10;
          }
        }
        v45 = 1.0;
        if ( *(float *)&dword_225D4 <= 2.0 )
          v45 = *(float *)&dword_225D4;
        v46 = 1.0;
        if ( *(float *)&dword_225D4 >= 0.5 )
          v46 = v45;
        v47 = (float)(v15 + v14) * 0.5;
        v48 = v3 * 0.5;
        if ( v46 > 1.0 )
          v47 = v15;
        __dmb(0xBu);
        a3[1] = v48 + (float)((float)(v11 - v48) * v46);
        *a3 = v48 + (float)((float)(v10 - v48) * v46);
        a3[2] = v47 + (float)((float)(v14 - v47) * v46);
        a3[3] = v47 + (float)((float)(v15 - v47) * v46);
        return 0;
      }
      if ( sub_18E28(a1, v51) )
      {
        v31 = *(float *)&dword_225D4;
        __dmb(0xBu);
        v32 = 1.0;
        if ( v31 <= 2.0 )
          v32 = v31;
        v33 = 1.0;
        if ( v31 >= 0.5 )
          v33 = v32;
        v34 = (float)(v51[0] + v51[1]) * 0.5;
        v35 = (float)(v51[2] + v52) * 0.5;
        if ( v33 > 1.0 )
          v35 = v52;
        v30 = v35 + (float)((float)(v30 - v35) * v33);
        v36 = v35 + (float)((float)(v29 - v35) * v33);
        v27 = v34 + (float)((float)(v27 - v34) * v33);
        v37 = v34 + (float)((float)(v25 - v34) * v33);
      }
      else
      {
        v36 = v29;
        v37 = v25;
      }
      *a3 = v37;
      v12 = 1;
      a3[1] = v27;
      a3[2] = v36;
      a3[3] = v30;
    }
  }
  return v12;
}


/* ===== sub_18C90 @ 0x18c90 size=132 ===== */
__time_t __fastcall sub_18C90(int a1, int a2)
{
  int tv_nsec; // r6
  struct timespec v5; // [sp+0h] [bp-18h] BYREF

  tv_nsec = dword_22690;
  if ( off_229E8 )
  {
    v5.tv_nsec = -1;
    v5.tv_sec = 0;
    off_229E8(&v5, a1);
    if ( v5.tv_nsec < 9u )
      tv_nsec = v5.tv_nsec;
  }
  if ( tv_nsec >= 0 && tv_nsec != a2 || (tv_nsec = dword_22690, dword_22690 >= 0) && dword_22690 != a2 )
    dword_22694 = tv_nsec;
  dword_22690 = a2;
  clock_gettime(1, &v5);
  qword_6FEC0 = 1000LL * v5.tv_sec + v5.tv_nsec / 1000000;
  return v5.tv_sec;
}


/* ===== sub_18D24 @ 0x18d24 size=238 ===== */
int __fastcall sub_18D24(int a1, int a2)
{
  int v3; // r0
  int v4; // r1
  int v5; // r6
  __int64 v6; // d17
  float v7; // s0
  float v8; // s2
  int v9; // r1
  float v11; // s2

  if ( !a1 )
    goto LABEL_9;
  if ( !off_229D4 )
    goto LABEL_9;
  v3 = off_229D4(a1);
  if ( !v3 )
    goto LABEL_9;
  v4 = dword_22778;
  __dmb(0xBu);
  if ( v3 == v4 )
    goto LABEL_7;
  v5 = v3;
  if ( !sub_19258(v3, 124) )
  {
LABEL_9:
    v9 = 0;
    __dmb(0xBu);
    dword_22778 = 0;
    return v9;
  }
  v3 = v5;
  __dmb(0xBu);
  dword_22778 = v5;
LABEL_7:
  v6 = *(_QWORD *)(v3 + 116);
  *(_QWORD *)a2 = *(_QWORD *)(v3 + 108);
  *(_QWORD *)(a2 + 8) = v6;
  v7 = *(float *)a2;
  v8 = *(float *)(a2 + 4);
  if ( COERCE_INT(fabs(v8 - *(float *)a2)) >= 2139095040 )
    return 0;
  v9 = 0;
  if ( COERCE_INT(fabs(*(float *)(a2 + 12) - *(float *)(a2 + 8))) < 2139095040 && (float)(v8 - *(float *)a2) > 20.0 )
  {
    v11 = v8 + v7;
    if ( v11 >= 10000.0 )
      v3 = 0;
    if ( v11 <= 100.0 )
      v3 = 0;
    if ( v7 < 0.0 )
      return 0;
    return v3;
  }
  return v9;
}


/* ===== sub_18E28 @ 0x18e28 size=1022 ===== */
int __fastcall sub_18E28(int a1, int a2)
{
  int v4; // r0
  int v5; // r1
  int v6; // r4
  __int64 v7; // d17
  float v8; // s2
  float v9; // s4
  float v10; // s0
  int v11; // r1
  bool v13; // cc
  unsigned int v14; // s2
  bool v15; // cf
  float v16; // s2
  float v17; // s4
  int v18; // r1
  float v19; // r2
  float v20; // s18
  float v21; // s16
  float v22; // s2
  bool v23; // fzf
  _BOOL4 v24; // r2
  int v25; // r8
  int v26; // r6
  int v27; // r2
  float v28; // r6
  float v29; // s5
  float v30; // r2
  float v31; // r3
  float v32; // s10
  float v33; // s2
  float v34; // s6
  float v35; // s0
  int v36; // r1
  float v37; // r3
  float v38; // s4
  float v39; // r1
  float v40; // r2
  float v41; // s11
  float v42; // s12
  float v43; // s7
  float v44; // s8
  float v45; // s14
  int v46; // r0
  int v47; // r3
  float v48; // r5
  float v49; // s0
  float v50; // r3
  float v51; // s0
  float v52; // s2
  float v53; // s6
  float v54; // s0
  float v55; // s2
  float v56; // s6
  float v57; // s0
  float v58; // s4
  float v59; // s2

  if ( !a1 )
    goto LABEL_9;
  if ( !off_229D4 )
    goto LABEL_9;
  v4 = off_229D4(a1);
  if ( !v4 )
    goto LABEL_9;
  v5 = dword_22778;
  __dmb(0xBu);
  if ( v4 == v5 )
    goto LABEL_7;
  v6 = v4;
  if ( !sub_19258(v4, 124) )
  {
LABEL_9:
    v11 = 0;
    __dmb(0xBu);
    dword_22778 = 0;
    return v11;
  }
  v4 = v6;
  __dmb(0xBu);
  dword_22778 = v6;
LABEL_7:
  v7 = *(_QWORD *)(v4 + 116);
  *(_QWORD *)a2 = *(_QWORD *)(v4 + 108);
  *(_QWORD *)(a2 + 8) = v7;
  v8 = *(float *)a2;
  v9 = *(float *)(a2 + 4);
  v10 = v9 - *(float *)a2;
  if ( COERCE_INT(fabs(v10)) >= 2139095040 )
    return 0;
  v11 = 0;
  if ( COERCE_INT(fabs(*(float *)(a2 + 12) - *(float *)(a2 + 8))) < 2139095040 && v10 > 20.0 )
  {
    v13 = v8 <= 0.0;
    if ( v8 >= 0.0 )
    {
      v8 = v9 + v8;
      v13 = v8 <= 100.0;
    }
    if ( !v13 && v8 < 10000.0 )
    {
      v14 = *(_DWORD *)(v4 + 28);
      v15 = v14 - 1 >= 0xA;
      v16 = (float)v14;
      v17 = 9.0;
      if ( !v15 )
        v17 = v16;
      v18 = dword_22860;
      __dmb(0xBu);
      if ( (v18 & 2) == 0 )
        goto LABEL_20;
      v27 = dword_4B8E4;
      __dmb(0xBu);
      v28 = *(float *)&dword_4B8E8;
      __dmb(0xBu);
      v29 = *(float *)&v27;
      v30 = *(float *)&dword_4B8EC;
      __dmb(0xBu);
      v31 = *(float *)&dword_4B8F0;
      __dmb(0xBu);
      v32 = v28 - v29;
      if ( (float)(v28 - v29) <= 20.0 )
        goto LABEL_20;
      v33 = v30;
      v34 = v31;
      if ( (float)(v31 - v30) <= 4.0 )
        goto LABEL_20;
      v35 = v10 + (float)((float)(v10 / v17) * 3.0);
      if ( !(v18 << 31) )
        goto LABEL_31;
      v36 = dword_4B8D4;
      __dmb(0xBu);
      v37 = *(float *)&dword_4B8D8;
      __dmb(0xBu);
      v38 = *(float *)&v36;
      v39 = *(float *)&dword_4B8DC;
      __dmb(0xBu);
      v40 = *(float *)&dword_4B8E0;
      __dmb(0xBu);
      v41 = v37 - v38;
      if ( (float)(v37 - v38) > 20.0 )
      {
        v42 = v40;
        v43 = v40 - v39;
        if ( v32 <= (float)(v41 + (float)((float)(v41 / 9.0) * 2.5)) )
        {
          v38 = v29;
          v44 = v28;
        }
        else
        {
          v44 = v37 + (float)((float)(v41 / 9.0) * 1.25);
          if ( (float)(v39 - v43) > v33 )
            v33 = v39 + (float)(v43 * -0.25);
          if ( (float)(v43 + v40) < v34 )
            v34 = v40 + (float)(v43 * 0.25);
        }
        v32 = v44 - v38;
        v45 = v39;
        if ( (float)(v33 - v39) > v43 )
          v45 = v33;
        if ( (float)(v40 - v34) > v43 )
          v42 = v34;
        if ( v34 >= v40 )
          v42 = v34;
        if ( v33 <= v39 )
          v45 = v33;
      }
      else
      {
LABEL_31:
        v38 = v29;
        v44 = v28;
        v45 = v33;
        v42 = v34;
      }
      if ( v32 <= v35 )
      {
        *(float *)a2 = v38;
        v11 = v4;
        *(float *)(a2 + 4) = v44;
        *(float *)(a2 + 8) = v45;
        *(float *)(a2 + 12) = v42;
      }
      else
      {
LABEL_20:
        v19 = *(float *)&dword_225CC;
        __dmb(0xBu);
        v20 = v19;
        v21 = *(float *)&dword_225D0;
        v22 = fabsf(v19);
        v23 = v19 == 0.0;
        v24 = *(float *)&dword_225D0 != 0.0;
        __dmb(0xBu);
        if ( v22 <= 1.0 && (!v23 || v24) && fabsf(v21) <= 1.0 )
        {
          v25 = v4;
          if ( off_229D8 )
            v26 = off_229D8(a1);
          else
            v26 = 0;
          if ( off_229DC )
            v46 = off_229DC(a1);
          else
            v46 = 0;
          v11 = v25;
          v47 = dword_4B8B4;
          __dmb(0xBu);
          v48 = *(float *)&dword_4B8B8;
          __dmb(0xBu);
          v49 = *(float *)&v47;
          v50 = *(float *)&dword_4B8BC;
          __dmb(0xBu);
          v51 = v48 - v49;
          v52 = *(float *)&dword_4B8C0 - v50;
          if ( v26 > 64 )
            v51 = (float)(unsigned int)v26;
          if ( v46 > 64 )
            v52 = (float)(unsigned int)v46;
          __dmb(0xBu);
          if ( v51 > 64.0 )
          {
            v53 = *(float *)(a2 + 4);
            if ( fabsf((float)(*(float *)a2 + v53) - v51) < 32.0 )
            {
              v54 = v20 * v51;
              v55 = v21 * v52;
              v56 = v54 + v53;
              v57 = v54 + *(float *)a2;
              v58 = v55 + *(float *)(a2 + 8);
              v59 = v55 + *(float *)(a2 + 12);
              *(float *)(a2 + 4) = v56;
              *(float *)a2 = v57;
              *(float *)(a2 + 8) = v58;
              *(float *)(a2 + 12) = v59;
            }
          }
        }
        else
        {
          return v4;
        }
      }
    }
  }
  return v11;
}


/* ===== sub_19258 @ 0x19258 size=232 ===== */
int __fastcall sub_19258(unsigned int a1, unsigned int a2)
{
  int result; // r0
  unsigned int v4; // r9
  bool v5; // cf
  char v6; // r0
  int v7; // r3
  unsigned __int8 *v8; // r6
  int v9; // r5
  _BOOL4 v10; // r5
  int *v11; // r11
  _BYTE v12[2]; // [sp+6h] [bp-22h] BYREF
  int v13; // [sp+8h] [bp-20h] BYREF

  result = 0;
  if ( a1 >= 0x10000 )
  {
    if ( a2 )
    {
      v4 = a2 + a1;
      if ( !__CFADD__(a2, a1) )
      {
        v13 = 0;
        if ( a1 >= (unsigned int)&v13 )
        {
          v5 = a2 >= 0x40;
          if ( a2 <= 0x40 )
            v5 = a1 - (unsigned int)&v13 >= 0x2000;
          if ( !v5 )
            return 1;
        }
        result = zr_mem_readable(a1);
        if ( result > -1 )
          return result;
        v6 = 0;
        do
        {
          v7 = v6 & 3;
          v8 = (unsigned __int8 *)&unk_6FE08 + v7;
          do
            v9 = __ldrex(v8);
          while ( __strex(1u, v8) );
          ++v6;
          v10 = v9 != 0;
          __dmb(0xBu);
          v12[1] = v10;
        }
        while ( v10 );
        v11 = &dword_226B0[2 * v7];
        if ( *v11 <= -1 && pipe(&dword_226B0[2 * v7]) )
        {
          *v11 = -1;
          v11[1] = -1;
          __dmb(0xBu);
          *v8 = 0;
          return 1;
        }
        while ( write(v11[1], (const void *)a1, 1u) == 1 )
        {
          read(*v11, v12, 1u);
          a1 = (a1 & 0xFFFFF000) + 4096;
          if ( a1 >= v4 )
          {
            result = 1;
            goto LABEL_19;
          }
        }
        result = 0;
LABEL_19:
        __dmb(0xBu);
        *v8 = 0;
      }
    }
  }
  return result;
}


/* ===== sub_19348 @ 0x19348 size=80 ===== */
int __fastcall sub_19348(int a1)
{
  int result; // r0
  bool v3; // zf

  result = 1;
  if ( a1 < 368 )
  {
    if ( a1 != 332 && a1 != 344 )
      return a1 == 346;
  }
  else if ( (unsigned int)(a1 - 368) > 0x11 || ((1 << (a1 - 112)) & 0x30001) == 0 )
  {
    v3 = a1 == 438;
    if ( a1 != 438 )
      v3 = a1 == 441;
    if ( !v3 )
      return a1 == 346;
  }
  return result;
}


/* ===== sub_19398 @ 0x19398 size=96 ===== */
int sub_19398()
{
  int v0; // r4
  int result; // r0
  __time_t tv_sec; // r5
  unsigned int v3; // r0
  unsigned int v4; // r0
  struct timespec v5; // [sp+0h] [bp-10h] BYREF

  v0 = 1;
  result = clock_gettime(1, &v5);
  if ( !result )
  {
    tv_sec = v5.tv_sec;
    v3 = sub_1FBAC(v5.tv_nsec, v5.tv_nsec >> 31, 1000000, 0) + 1000 * tv_sec;
    if ( v3 > 1 )
      v0 = v3;
    do
      v4 = __ldrex(&dword_7007C);
    while ( __strex(v4 + 1, &dword_7007C) );
    result = v4 & 0x3F;
    __dmb(0xBu);
    zhenya_cps_ms[result] = v0;
  }
  return result;
}


/* ===== sub_19400 @ 0x19400 size=200 ===== */
int __fastcall sub_19400(int a1, int a2, _DWORD *a3)
{
  bool v3; // zf
  int result; // r0
  unsigned int v5; // r3
  int v7; // r0
  int v8; // r12
  bool v9; // zf
  int v10; // r1
  int v11; // r2
  int v12; // r0
  bool v13; // zf
  int v14; // r1
  int v15; // r4

  v3 = a1 == 0;
  if ( a1 )
  {
    a3 = *(_DWORD **)(a1 + 8);
    v3 = a3 == 0;
  }
  if ( v3 )
    return 0;
  v5 = 0;
  while ( a3[1] != a2 )
  {
    a3 = (_DWORD *)*a3;
    result = 0;
    if ( a3 )
    {
      if ( v5++ <= 0xFFE )
        continue;
    }
    return result;
  }
  v7 = a3[2];
  if ( !v7 )
    return 0;
  v8 = *(_DWORD *)(v7 + 40);
  result = 0;
  if ( v8 )
  {
    do
    {
      v9 = result == 11;
      v10 = result;
      if ( result != 11 )
      {
        v5 = *(unsigned __int8 *)(v8 + result);
        v9 = v5 == 0;
      }
      if ( v9 )
        break;
      v11 = (unsigned __int8)aBreadixNet[result];
      if ( v5 - 65 < 0x1A )
        v5 |= 0x20u;
      ++result;
    }
    while ( v5 == v11 );
    if ( !aBreadixNet[v10] && (!*(_BYTE *)(v8 + v10) || *(_BYTE *)(v8 + v10) == 46 && !*(_BYTE *)(v8 + v10 + 1)) )
      return 1;
    v12 = 0;
    do
    {
      v13 = v12 == 11;
      v14 = v12;
      if ( v12 != 11 )
      {
        v5 = *(unsigned __int8 *)(v8 + v12);
        v13 = v5 == 0;
      }
      if ( v13 )
        break;
      v15 = (unsigned __int8)aZhenyapeRu[v12];
      if ( v5 - 65 < 0x1A )
        v5 |= 0x20u;
      ++v12;
    }
    while ( v5 == v15 );
    return !aZhenyapeRu[v14] && (!*(_BYTE *)(v8 + v14) || *(_BYTE *)(v8 + v14) == 46 && !*(_BYTE *)(v8 + v14 + 1));
  }
  return result;
}


/* ===== sub_194D0 @ 0x194d0 size=46 ===== */
__int64 sub_194D0()
{
  struct timespec v1; // [sp+0h] [bp-8h] BYREF

  if ( clock_gettime(1, &v1) )
    return 0;
  else
    return 1000000000LL * v1.tv_sec + v1.tv_nsec;
}


/* ===== sub_19500 @ 0x19500 size=202 ===== */
int sub_19500()
{
  float v0; // s0
  float v1; // s1
  int result; // r0
  float v3; // s4
  float v4; // s8
  float v5; // s4
  int v6; // r3

  result = dword_2264C;
  __dmb(0xBu);
  if ( (LODWORD(v1) & 0x7FFFFFFFu) < 0x7F800000 && (LODWORD(v0) & 0x7FFFFFFFu) < 0x7F800000 && *(float *)&result >= 0.5 )
  {
    v3 = -0.5;
    v4 = -0.5;
    if ( v1 >= 0.0 )
      v4 = 0.5;
    if ( v0 >= 0.0 )
      v3 = 0.5;
    v5 = v3 + (float)(v0 * 10.0);
    result = (int)(float)(v4 + (float)(v1 * 10.0));
    if ( (int)v5 | result )
    {
      v6 = -32000;
      if ( (int)v5 > -32000 )
        v6 = (int)v5;
      if ( v6 >= 32000 )
        LOWORD(v6) = 32000;
      zhenya_diag_turn = (unsigned __int16)v6;
      return (unsigned __int16)v6;
    }
  }
  return result;
}


/* ===== sub_195D4 @ 0x195d4 size=122 ===== */
int __fastcall sub_195D4(__int64 *a1, float **a2)
{
  int result; // r0
  float *v5; // r1
  bool v6; // zf
  __int64 v7; // d17
  float v8; // r1
  __int64 v9; // [sp+0h] [bp-28h] BYREF
  __int64 v10; // [sp+8h] [bp-20h]

  off_70098(&v9);
  result = HIDWORD(v10);
  zhenya_area_raw = v9;
  qword_4B70C = v10;
  byte_226D0[0] = -1;
  v5 = *a2;
  v6 = *a2 == 0;
  if ( *a2 )
  {
    v5 = *(float **)v5;
    v6 = v5 == 0;
  }
  if ( !v6 )
  {
    v8 = v5[29];
    if ( v8 < 100000.0 && v8 > *((float *)&v10 + 1) )
      *((float *)&v10 + 1) = v8;
  }
  v7 = v10;
  *a1 = v9;
  a1[1] = v7;
  return result;
}


/* ===== sub_19660 @ 0x19660 size=12 ===== */
int __fastcall sub_19660(int a1, int a2)
{
  return sub_19958(a1, a2, 1);
}


/* ===== sub_1966C @ 0x1966c size=12 ===== */
int __fastcall sub_1966C(int a1, int a2)
{
  return sub_19958(a1, a2, 2);
}


/* ===== sub_19678 @ 0x19678 size=12 ===== */
int __fastcall sub_19678(int a1, int a2)
{
  return sub_19958(a1, a2, 3);
}


/* ===== sub_19684 @ 0x19684 size=66 ===== */
int __fastcall sub_19684(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_700A8(&v4);
  qword_4B744 = v4;
  qword_4B74C = v5;
  v3 = v5;
  byte_226D4 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_196D4 @ 0x196d4 size=12 ===== */
int __fastcall sub_196D4(int a1, int a2)
{
  return sub_19958(a1, a2, 5);
}


/* ===== sub_196E0 @ 0x196e0 size=12 ===== */
int __fastcall sub_196E0(int a1, int a2)
{
  return sub_19958(a1, a2, 6);
}


/* ===== sub_196EC @ 0x196ec size=12 ===== */
int __fastcall sub_196EC(int a1, int a2)
{
  return sub_19958(a1, a2, 7);
}


/* ===== sub_196F8 @ 0x196f8 size=12 ===== */
int __fastcall sub_196F8(int a1, int a2)
{
  return sub_19958(a1, a2, 8);
}


/* ===== sub_19704 @ 0x19704 size=12 ===== */
int __fastcall sub_19704(int a1, int a2)
{
  return sub_19958(a1, a2, 9);
}


/* ===== sub_19710 @ 0x19710 size=12 ===== */
int __fastcall sub_19710(int a1, int a2)
{
  return sub_19958(a1, a2, 10);
}


/* ===== sub_1971C @ 0x1971c size=12 ===== */
int __fastcall sub_1971C(int a1, int a2)
{
  return sub_19958(a1, a2, 11);
}


/* ===== sub_19728 @ 0x19728 size=12 ===== */
int __fastcall sub_19728(int a1, int a2)
{
  return sub_19958(a1, a2, 12);
}


/* ===== sub_19734 @ 0x19734 size=74 ===== */
int __fastcall sub_19734(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_700CC(&v4);
  qword_4B7D4 = v4;
  qword_4B7DC = v5;
  v3 = v5;
  byte_226DD = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_1978C @ 0x1978c size=12 ===== */
int __fastcall sub_1978C(int a1, int a2)
{
  return sub_19958(a1, a2, 14);
}


/* ===== sub_19798 @ 0x19798 size=12 ===== */
int __fastcall sub_19798(int a1, int a2)
{
  return sub_19958(a1, a2, 15);
}


/* ===== sub_197A4 @ 0x197a4 size=12 ===== */
int __fastcall sub_197A4(int a1, int a2)
{
  return sub_19958(a1, a2, 16);
}


/* ===== sub_197B0 @ 0x197b0 size=12 ===== */
int __fastcall sub_197B0(int a1, int a2)
{
  return sub_19958(a1, a2, 17);
}


/* ===== sub_197BC @ 0x197bc size=74 ===== */
int __fastcall sub_197BC(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_700E0(&v4);
  qword_4B824 = v4;
  qword_4B82C = v5;
  v3 = v5;
  byte_226E2 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_19814 @ 0x19814 size=12 ===== */
int __fastcall sub_19814(int a1, int a2)
{
  return sub_19958(a1, a2, 19);
}


/* ===== sub_19820 @ 0x19820 size=12 ===== */
int __fastcall sub_19820(int a1, int a2)
{
  return sub_19958(a1, a2, 20);
}


/* ===== sub_1982C @ 0x1982c size=12 ===== */
int __fastcall sub_1982C(int a1, int a2)
{
  return sub_19958(a1, a2, 21);
}


/* ===== sub_19838 @ 0x19838 size=12 ===== */
int __fastcall sub_19838(int a1, int a2)
{
  return sub_19958(a1, a2, 22);
}


/* ===== sub_19844 @ 0x19844 size=12 ===== */
int __fastcall sub_19844(int a1, int a2)
{
  return sub_19958(a1, a2, 23);
}


/* ===== sub_19850 @ 0x19850 size=74 ===== */
int __fastcall sub_19850(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_700F8(&v4);
  qword_4B884 = v4;
  qword_4B88C = v5;
  v3 = v5;
  byte_226E8 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_198A8 @ 0x198a8 size=74 ===== */
int __fastcall sub_198A8(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_700FC(&v4);
  qword_4B894 = v4;
  qword_4B89C = v5;
  v3 = v5;
  byte_226E9 = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_19900 @ 0x19900 size=74 ===== */
int __fastcall sub_19900(__int64 *a1)
{
  __int64 v3; // d17
  __int64 v4; // [sp+0h] [bp-20h] BYREF
  __int64 v5; // [sp+8h] [bp-18h]

  off_70100(&v4);
  qword_4B8A4 = v4;
  qword_4B8AC = v5;
  v3 = v5;
  byte_226EA = -1;
  *a1 = v4;
  a1[1] = v3;
  return 255;
}


/* ===== sub_19958 @ 0x19958 size=3176 ===== */
float __fastcall sub_19958(unsigned __int64 *a1, float *a2, unsigned int a3)
{
  int v3; // r11
  float v7; // r1
  int v8; // r3
  int v9; // r4
  __int64 *v10; // r2
  float result; // r0
  bool v12; // zf
  unsigned __int64 v13; // d16
  unsigned __int64 v14; // d17
  int *v15; // r1
  bool v16; // zf
  unsigned __int64 v17; // d17
  float v18; // r4
  float v19; // r5
  float v20; // s18
  float v21; // s16
  unsigned int v22; // r6
  float v23; // r9
  float v24; // r8
  int v25; // r0
  __int16 v26; // r3
  float v27; // s2
  float v28; // s4
  float v29; // s6
  unsigned __int64 v30; // d16
  unsigned __int64 v31; // d17
  float v32; // r0
  float v33; // r1
  float v34; // s1
  float v35; // s12
  float v36; // s1
  float v37; // s3
  float v38; // s14
  float v39; // s10
  float v40; // s2
  float v41; // s6
  float v42; // s8
  float v43; // s10
  int v44; // r0
  float v45; // s14
  float v46; // s1
  float *v47; // r2
  float v48; // s9
  float v49; // s7
  float v50; // s5
  float v51; // s3
  _BOOL4 v52; // r2
  _BOOL4 v53; // r6
  int v54; // r4
  float *v55; // r2
  float *v56; // r4
  float v57; // s11
  int v58; // r8
  char v59; // r0
  float *v60; // r2
  int v61; // r3
  int v62; // r0
  int *v63; // r0
  float v64; // r4
  float v65; // r0
  float v66; // r6
  float v67; // s22
  float v68; // s17
  int v69; // r12
  float v70; // s19
  float v71; // s21
  float v72; // s23
  float v73; // s27
  float v74; // s25
  float v75; // s29
  float v76; // s30
  float v77; // s26
  float v78; // s24
  float v79; // s28
  _BOOL4 v80; // r4
  float v81; // s29
  float v82; // s27
  float v83; // s11
  float v84; // s25
  float v85; // s29
  int v86; // r0
  int v87; // r9
  float *v88; // lr
  int v89; // r0
  float v90; // r2
  float *v91; // r0
  float v92; // s25
  float v93; // s27
  float v94; // r2
  float v95; // r0
  float v96; // s29
  float v97; // s11
  float v98; // s25
  float v99; // s27
  float v100; // s31
  float v101; // s9
  float v102; // s25
  float v103; // s29
  float v104; // s7
  float v105; // s25
  float v106; // s29
  float v107; // s27
  float v108; // s31
  float *v109; // r0
  float v110; // s25
  float v111; // s29
  float v112; // s27
  float v113; // s31
  float v114; // s19
  float v115; // s21
  float v116; // s17
  float v117; // s23
  _BOOL4 v118; // r0
  float v119; // s24
  float v120; // s7
  float v121; // s26
  float v122; // s24
  float v123; // s22
  float v124; // s28
  unsigned __int64 v125; // kr00_8
  unsigned __int64 v126; // kr08_8
  int *v127; // r0
  unsigned int v128; // r2
  unsigned int v129; // [sp+4h] [bp-DCh]
  float *v130; // [sp+8h] [bp-D8h]
  float v131; // [sp+Ch] [bp-D4h]
  float *v132; // [sp+Ch] [bp-D4h]
  int v133; // [sp+10h] [bp-D0h]
  float v134; // [sp+18h] [bp-C8h]
  int v135; // [sp+18h] [bp-C8h]
  int v136; // [sp+1Ch] [bp-C4h]
  int v137; // [sp+1Ch] [bp-C4h]
  _OWORD v138[2]; // [sp+20h] [bp-C0h] BYREF
  int v139; // [sp+40h] [bp-A0h] BYREF
  int v140; // [sp+44h] [bp-9Ch]
  int v141; // [sp+48h] [bp-98h]
  int v142; // [sp+4Ch] [bp-94h]
  unsigned __int64 v143; // [sp+50h] [bp-90h] BYREF
  unsigned __int64 v144; // [sp+58h] [bp-88h]
  unsigned __int64 v145; // [sp+60h] [bp-80h]
  unsigned __int64 v146; // [sp+68h] [bp-78h]
  unsigned __int64 v147; // [sp+70h] [bp-70h] BYREF
  unsigned __int64 v148; // [sp+78h] [bp-68h]

  ((int (__fastcall **)(unsigned __int64 *))off_70098)[a3](&v147);
  v7 = *((float *)&v148 + 1);
  v8 = HIDWORD(v147);
  v9 = v148;
  LODWORD(zhenya_area_raw[2 * a3]) = v147;
  v10 = &zhenya_area_raw[2 * a3];
  *((_DWORD *)v10 + 1) = v8;
  *((_DWORD *)v10 + 2) = v9;
  *((float *)v10 + 3) = v7;
  if ( a3 - 24 < 0xFFFFFFE9 )
  {
    result = COERCE_FLOAT(byte_226D0);
    byte_226D0[a3] = -1;
    if ( !a3 )
    {
      result = *a2;
      v12 = *(_DWORD *)a2 == 0;
      if ( *(_DWORD *)a2 )
      {
        result = *(float *)LODWORD(result);
        v12 = LODWORD(result) == 0;
      }
      if ( !v12 )
      {
        result = *(float *)(LODWORD(result) + 116);
        if ( result < 100000.0 && result > v7 )
          *((float *)&v148 + 1) = result;
      }
    }
    goto LABEL_13;
  }
  if ( a3 <= 0x12 && ((1 << a3) & (unsigned int)&unk_42010) != 0 )
  {
    result = COERCE_FLOAT(byte_226D0);
    byte_226D0[a3] = -1;
LABEL_13:
    v13 = v147;
    v14 = v148;
LABEL_14:
    *a1 = v13;
    a1[1] = v14;
    return result;
  }
  v15 = *(int **)a2;
  v16 = *(_DWORD *)a2 == 0;
  if ( *(_DWORD *)a2 )
  {
    v3 = *v15;
    v16 = *v15 == 0;
  }
  if ( v16 )
  {
    result = COERCE_FLOAT(&v147);
    v13 = v147;
    v14 = v148;
    goto LABEL_14;
  }
  v134 = *(float *)(v3 + 280);
  v131 = *(float *)(v3 + 284);
  v17 = *(_QWORD *)(v3 + 416);
  v129 = *(_DWORD *)(v3 + 292);
  v136 = *(_DWORD *)(v3 + 148);
  v133 = *(_DWORD *)(v3 + 144);
  v18 = *(float *)(v3 + 112);
  v19 = *(float *)(v3 + 116);
  v20 = *(float *)(v3 + 104);
  v130 = (float *)a1;
  v21 = *(float *)(v3 + 108);
  v22 = *(_DWORD *)(v3 + 288);
  v23 = *(float *)(v3 + 136);
  v24 = *(float *)(v3 + 140);
  v145 = *(_QWORD *)(v3 + 408);
  v146 = v17;
  dword_4B8B4 = LODWORD(v20);
  dword_4B8B8 = LODWORD(v21);
  dword_4B8BC = LODWORD(v18);
  dword_4B8C0 = LODWORD(v19);
  v25 = dword_6D9D4;
  __dmb(0xBu);
  v26 = zhenya_flags;
  __dmb(0xBu);
  if ( (v26 & 0x100) != 0 && (dword_22860 & 2) == 0 && v25 && sub_18D24(v25, (int)&v139) )
  {
    zhenya_toolbar = v139;
    dword_4B8C8 = v140;
    dword_4B8CC = v141;
    dword_4B8D0 = v142;
  }
  v27 = v21 - v20;
  if ( (float)(v21 - v20) >= 100000.0 )
    goto LABEL_29;
  if ( v27 <= 0.0 )
    goto LABEL_29;
  v28 = v18;
  v29 = v19 - v18;
  if ( v29 >= 100000.0 )
    goto LABEL_29;
  if ( a3 != 14 )
  {
    v42 = v20 + v21;
    v140 = LODWORD(v24);
    v43 = v23 + v24;
    v141 = v133;
    v142 = v136;
    v139 = LODWORD(v23);
    if ( (float)(v23 + v24) > (float)(v20 + v21) != (float)(v134 + v131) <= (float)(v20 + v21) )
    {
      v143 = v145;
      v144 = v146;
    }
    else
    {
      v144 = __PAIR64__(v129, v22);
      v143 = __PAIR64__(LODWORD(v131), LODWORD(v134));
    }
    memset(v138, 0, sizeof(v138));
    v44 = 0;
    v45 = v29 * 0.5;
    v46 = v27 * 0.5;
    do
    {
      v47 = (float *)(v3 + dword_18D8[v44]);
      v48 = *v47;
      v49 = v47[1];
      if ( v49 > *v47 )
      {
        v50 = v47[2];
        v51 = v47[3];
        if ( (float)(v49 - v48) < v46 )
        {
          v52 = v43 > v42;
          v53 = (float)(v48 + v49) > v42;
          v54 = v52 ^ v53;
          v55 = (float *)(&v139 + 4 * (v52 ^ v53));
          v56 = (float *)&v138[v54];
          if ( v48 < *v55 )
            *v55 = v48;
          if ( v49 > v55[1] )
            v55[1] = v49;
          if ( v50 < v55[2] )
            v55[2] = v50;
          if ( v51 > v55[3] )
            v55[3] = v51;
          v57 = v56[1];
          if ( v57 > *v56 )
          {
            if ( v48 < *v56 )
              *v56 = v48;
            if ( v49 > v57 )
              v56[1] = v49;
            if ( v50 < v56[2] )
              v56[2] = v50;
            if ( v51 > v56[3] )
              v56[3] = v51;
          }
          else
          {
            *v56 = v48;
            v56[1] = v49;
            v56[2] = v50;
            v56[3] = v51;
          }
        }
      }
      ++v44;
    }
    while ( v44 != 11 );
    v58 = 0;
    v135 = (v43 > v42) ^ ((float)(*(float *)&v147 + *((float *)&v147 + 1)) > v42);
    if ( (float)(*((float *)&v147 + 1) - *(float *)&v147) < v46 )
    {
      if ( (float)(*((float *)&v148 + 1) - *(float *)&v148) >= v45 )
        v59 = -1;
      else
        v59 = (v43 > v42) ^ ((float)(*(float *)&v147 + *((float *)&v147 + 1)) > v42);
    }
    else
    {
      v59 = -1;
    }
    byte_226D0[a3] = v59;
    v60 = (float *)&v139;
    v132 = (float *)&v138[v135];
    v61 = 0;
    v62 = 1;
    do
    {
      v137 = v62;
      v63 = &zhenya_config[2 * v61];
      v64 = *((float *)v63 + 1);
      __dmb(0xBu);
      v65 = *((float *)v63 + 2);
      __dmb(0xBu);
      v66 = *(float *)&zhenya_config[v61 + 6];
      __dmb(0xBu);
      v67 = v66;
      if ( v66 < 0.5 || v66 > 2.0 )
      {
        v67 = 1.0;
      }
      else if ( v66 > 0.99 && v66 < 1.01 )
      {
        v67 = 1.0;
      }
      v68 = *v60;
      v69 = v61 << 31;
      v70 = v60[1];
      v71 = v60[2];
      v72 = v60[3];
      v73 = v70 - *v60;
      v74 = v72 - v71;
      if ( v61 << 31 && v73 > 0.0 )
      {
        if ( v67 > (float)(v27 / v73) )
          v67 = v27 / v73;
        if ( v67 > (float)(v29 / v74) )
          v67 = v29 / v74;
      }
      v75 = v64;
      v76 = 0.0;
      v77 = (float)(v71 + v72) * 0.5;
      v78 = (float)(v68 + v70) * 0.5;
      v79 = 0.0;
      v80 = v64 >= 0.0 && v64 <= 1.0 && v65 >= 0.0 && v65 <= 1.0;
      if ( v80 )
      {
        v79 = (float)(v28 + (float)(v65 * v29)) - v77;
        v76 = (float)(v20 + (float)(v75 * v27)) - v78;
      }
      v81 = (float)(v73 * v67) * 0.5;
      v82 = v78 + v76;
      if ( (float)(v81 + v81) >= v27 )
      {
        if ( v69 )
          v82 = v20 + (float)(v27 * 0.5);
      }
      else
      {
        if ( (float)(v82 - v81) < v20 )
          v82 = v20 + v81;
        if ( (float)(v81 + v82) > v21 )
          v82 = v21 - v81;
      }
      v83 = v74 * v67;
      v84 = v77 + v79;
      v85 = v83 * 0.5;
      if ( (float)(v85 + v85) >= v29 )
      {
        if ( v69 )
          v84 = v28 + (float)(v29 * 0.5);
      }
      else
      {
        if ( (float)(v84 - v85) < v28 )
          v84 = v28 + v85;
        if ( (float)(v85 + v84) > v19 )
          v84 = v19 - v85;
      }
      v86 = v67 != 1.0 || v80;
      if ( v86 )
      {
        v76 = v82 - v78;
        v79 = v84 - v77;
      }
      if ( v86 == 1 )
      {
        v87 = 0;
        v88 = (float *)&unk_6FE14;
        do
        {
          v89 = dword_18D8[v87];
          v90 = *(float *)(v3 + v89);
          v91 = (float *)(v89 + v3);
          v92 = v90;
          v93 = v91[1];
          if ( (float)(v93 - v90) < v46 && v93 > v90 )
          {
            v94 = v91[2];
            v95 = v91[3];
            if ( (float)(v95 - v94) < v45 && v61 == ((v43 > v42) ^ ((float)(v92 + v93) > v42)) )
            {
              v96 = v78 + (float)((float)(v92 - v78) * v67);
              v97 = v79 + (float)(v77 + (float)((float)(v95 - v77) * v67));
              v98 = v78 + (float)((float)(v93 - v78) * v67);
              v99 = v79 + (float)(v77 + (float)((float)(v94 - v77) * v67));
              v100 = v76 + v96;
              v101 = v76 + v98;
              v102 = v97 - v99;
              v103 = v101 - (float)(v76 + v96);
              if ( v103 < (float)(v97 - v99) )
                v102 = v103;
              v104 = v102 * 0.08;
              v105 = v99 - (float)(v102 * 0.08);
              v106 = v97 + v104;
              v107 = v101 + v104;
              v108 = v100 - v104;
              if ( v69 )
              {
                if ( v105 < v28 )
                  v105 = v28;
                if ( v107 > v21 )
                  v107 = v21;
                if ( v108 < v20 )
                  v108 = v20;
                if ( v106 > v19 )
                  v106 = v19;
              }
              __dmb(0xBu);
              *(v88 - 2) = v108;
              __dmb(0xBu);
              *(v88 - 1) = v107;
              v58 |= 1 << v87;
              __dmb(0xBu);
              *v88 = v105;
              __dmb(0xBu);
              v88[1] = v106;
            }
          }
          ++v87;
          v88 += 4;
        }
        while ( v87 != 11 );
      }
      __dmb(0xBu);
      *((float *)&zhenya_preview + 4 * v61) = (float)(v68 - v20) / v27;
      v109 = (float *)((char *)&zhenya_preview + 16 * v61);
      __dmb(0xBu);
      v109[1] = (float)(v70 - v20) / v27;
      __dmb(0xBu);
      v109[2] = (float)(v71 - v28) / v29;
      __dmb(0xBu);
      v109[3] = (float)(v72 - v28) / v29;
      if ( v61 == v135 )
      {
        v110 = *v132;
        v111 = v132[1];
        v112 = v132[2];
        v113 = v132[3];
        v114 = v76 + (float)(v78 + (float)((float)(*(float *)&v147 - v78) * v67));
        v115 = v76 + (float)(v78 + (float)((float)(*((float *)&v147 + 1) - v78) * v67));
        *(float *)&v147 = v114;
        *((float *)&v147 + 1) = v115;
        v116 = v79 + (float)(v77 + (float)((float)(*(float *)&v148 - v77) * v67));
        v117 = v79 + (float)(v77 + (float)((float)(*((float *)&v148 + 1) - v77) * v67));
        *(float *)&v148 = v116;
        *((float *)&v148 + 1) = v117;
        v118 = v79 != 0.0 || v76 != 0.0 || v67 != 1.0;
        if ( v118 && v111 > v110 )
        {
          v113 = v79 + (float)(v77 + (float)((float)(v113 - v77) * v67));
          v112 = v79 + (float)(v77 + (float)((float)(v112 - v77) * v67));
          v110 = v76 + (float)(v78 + (float)((float)(v110 - v78) * v67));
          v111 = v76 + (float)(v78 + (float)((float)(v111 - v78) * v67));
        }
        if ( v118 && (float)(v111 - v110) > 0.0 )
        {
          v119 = v113 - v112;
          if ( (float)(v113 - v112) > 0.0 && (float)(v115 - v114) < v46 )
          {
            if ( (float)(v111 - v110) < v119 )
              v119 = v111 - v110;
            v120 = v119 * 0.08;
            v121 = v113 + (float)(v119 * 0.08);
            v122 = v111 + (float)(v119 * 0.08);
            v123 = v110 - v120;
            v124 = v112 - v120;
            if ( v117 < v121 )
              v121 = v117;
            if ( v115 < v122 )
              v122 = v115;
            if ( v114 > v123 )
              v123 = v114;
            if ( v116 > v124 )
              v124 = v116;
            if ( v122 > v123 )
            {
              v148 = __PAIR64__(LODWORD(v121), LODWORD(v124));
              v147 = __PAIR64__(LODWORD(v122), LODWORD(v123));
            }
          }
        }
      }
      v61 = 1;
      v60 = (float *)&v143;
      v62 = 0;
    }
    while ( v137 << 31 );
    if ( a3 < 4 )
    {
      v125 = v147;
      v126 = v148;
      v127 = &dword_7004C[4 * a3];
      __dmb(0xBu);
      *(v127 - 4) = v125;
      __dmb(0xBu);
      *(v127 - 3) = HIDWORD(v125);
      __dmb(0xBu);
      *(v127 - 2) = v126;
      __dmb(0xBu);
      *(v127 - 1) = HIDWORD(v126);
      __dmb(0xBu);
      do
        v128 = __ldrex((unsigned int *)&dword_70048);
      while ( __strex(v128 | (1 << (a3 - 1)), (unsigned int *)&dword_70048) );
    }
    __dmb(0xBu);
    dword_6FD84 = v58;
    if ( dword_70104 )
      dword_226EC = a3;
    v30 = v147;
    v31 = v148;
    goto LABEL_30;
  }
  byte_226DE = 2;
  v32 = *(float *)&dword_22574;
  __dmb(0xBu);
  v33 = *(float *)&dword_22578;
  __dmb(0xBu);
  v34 = 1.0;
  v35 = 1.0;
  if ( *(float *)&dword_2257C <= 2.0 )
    v34 = *(float *)&dword_2257C;
  if ( *(float *)&dword_2257C >= 0.5 )
    v35 = v34;
  __dmb(0xBu);
  if ( *((float *)&v147 + 1) <= *(float *)&v147
    || *((float *)&v148 + 1) <= *(float *)&v148
    || (float)(*((float *)&v147 + 1) - *(float *)&v147) >= (float)(v27 * 0.5)
    || (float)(*((float *)&v148 + 1) - *(float *)&v148) >= (float)(v29 * 0.5) )
  {
LABEL_29:
    v30 = v147;
    v31 = v148;
LABEL_30:
    *(_QWORD *)v130 = v30;
    *((_QWORD *)v130 + 1) = v31;
    return *(float *)&v130;
  }
  v36 = v18 + (float)(v33 * v29);
  v37 = (float)(v35 * (float)(*((float *)&v148 + 1) - *(float *)&v148)) * 0.5;
  v38 = (float)(*((float *)&v147 + 1) + *(float *)&v147) * 0.5;
  v39 = v20 + (float)(v32 * v27);
  v40 = (float)((float)(*((float *)&v147 + 1) - *(float *)&v147) * v35) * 0.5;
  v41 = (float)(*((float *)&v148 + 1) + *(float *)&v148) * 0.5;
  if ( v32 <= 1.0 && v32 >= 0.0 && v33 >= 0.0 && v33 <= 1.0 )
  {
    v41 = v36;
    v38 = v39;
  }
  if ( (float)(v41 - v37) < v18 )
    v41 = v18 + v37;
  if ( (float)(v38 - v40) < v20 )
    v38 = v20 + v40;
  if ( (float)(v37 + v41) > v19 )
    v41 = v19 - v37;
  if ( (float)(v40 + v38) > v21 )
    v38 = v21 - v40;
  result = *(float *)&dword_70104;
  v130[2] = v41 - v37;
  v130[3] = v37 + v41;
  v130[1] = v40 + v38;
  *v130 = v38 - v40;
  if ( result != 0.0 )
  {
    dword_226EC = 14;
    return COERCE_FLOAT(&dword_226EC);
  }
  return result;
}


/* ===== sub_1A5D8 @ 0x1a5d8 size=334 ===== */
int __fastcall sub_1A5D8(int a1)
{
  int (__fastcall *v1)(__int64 *, float **); // r1
  int result; // r0

  v1 = *(int (__fastcall **)(__int64 *, float **))(a1 + 16);
  if ( v1 == sub_195D4 )
    return 0;
  if ( (char *)v1 == (char *)sub_19660 )
    return 1;
  if ( (char *)v1 == (char *)sub_1966C )
    return 2;
  if ( (char *)v1 == (char *)sub_19678 )
    return 3;
  if ( (char *)v1 == (char *)sub_19684 )
    return 4;
  if ( (char *)v1 == (char *)sub_196D4 )
    return 5;
  if ( (char *)v1 == (char *)sub_196E0 )
    return 6;
  if ( (char *)v1 == (char *)sub_196EC )
    return 7;
  if ( (char *)v1 == (char *)sub_196F8 )
    return 8;
  if ( (char *)v1 == (char *)sub_19704 )
    return 9;
  if ( (char *)v1 == (char *)sub_19710 )
    return 10;
  if ( (char *)v1 == (char *)sub_1971C )
    return 11;
  if ( (char *)v1 == (char *)sub_19728 )
    return 12;
  if ( (char *)v1 == (char *)sub_19734 )
    return 13;
  if ( (char *)v1 == (char *)sub_1978C )
    return 14;
  if ( (char *)v1 == (char *)sub_19798 )
    return 15;
  if ( (char *)v1 == (char *)sub_197A4 )
    return 16;
  if ( (char *)v1 == (char *)sub_197B0 )
    return 17;
  if ( (char *)v1 == (char *)sub_197BC )
    return 18;
  if ( (char *)v1 == (char *)sub_19814 )
    return 19;
  if ( (char *)v1 == (char *)sub_19820 )
    return 20;
  if ( (char *)v1 == (char *)sub_1982C )
    return 21;
  if ( (char *)v1 == (char *)sub_19838 )
    return 22;
  if ( (char *)v1 == (char *)sub_19844 )
    return 23;
  if ( (char *)v1 == (char *)sub_19850 )
    return 24;
  if ( (char *)v1 == (char *)sub_198A8 )
    return 25;
  result = -1;
  if ( (char *)v1 == (char *)sub_19900 )
    return 26;
  return result;
}


/* ===== sub_1A794 @ 0x1a794 size=120 ===== */
bool __fastcall sub_1A794(int a1)
{
  _BOOL4 result; // r0
  struct timespec v3; // [sp+0h] [bp-10h] BYREF

  result = 0;
  if ( dword_22690 >= 0 && a1 != dword_22690 )
  {
    clock_gettime(1, &v3);
    result = 0;
    if ( (unsigned __int64)(1000LL * v3.tv_sec + v3.tv_nsec / 1000000 - qword_6FEC0) <= 0xF9 )
      return dword_22694 < 0 || a1 == dword_22694;
  }
  return result;
}


/* ===== sub_1A818 @ 0x1a818 size=492 ===== */
int __fastcall sub_1A818(unsigned __int8 *s2, size_t n)
{
  int result; // r0
  __int16 v5; // r6
  __int16 v6; // r2
  int v7; // r6
  _WORD *v8; // r2
  int v9; // r0
  char *v10; // r3
  char *v11; // r0
  char *v12; // r0
  int v13; // t1
  int v14; // r1
  _WORD *v15; // r5
  char *v16; // r4
  int v17; // r0

  result = 0;
  if ( n - 33 >= 0xFFFFFFE2 && dword_843E0 )
  {
    v5 = -25147;
    do
    {
      v6 = s2[result++];
      v5 = 403 * (v6 ^ v5);
    }
    while ( n != result );
    v7 = v5 & 0x1FFF;
    v8 = word_803E0;
    v9 = (unsigned __int16)word_803E0[v7];
    if ( word_803E0[v7] )
    {
      v10 = &byte_783E0;
      while ( 1 )
      {
        v11 = &v10[v9];
        v13 = (unsigned __int8)*(v11 - 1);
        v12 = v11 - 1;
        if ( v13 )
        {
          if ( v12[1] )
          {
            if ( v12[2] )
            {
              if ( v12[3] )
              {
                if ( v12[4] )
                {
                  if ( v12[5] )
                  {
                    if ( v12[6] )
                    {
                      if ( v12[7] )
                      {
                        if ( v12[8] )
                        {
                          if ( v12[9] )
                          {
                            if ( v12[10] )
                            {
                              if ( v12[11] )
                              {
                                if ( v12[12] )
                                {
                                  if ( v12[13] )
                                  {
                                    if ( v12[14] )
                                    {
                                      if ( v12[15] )
                                      {
                                        if ( v12[16] )
                                        {
                                          if ( v12[17] )
                                          {
                                            if ( v12[18] )
                                            {
                                              if ( v12[19] )
                                              {
                                                if ( v12[20] )
                                                {
                                                  if ( v12[21] )
                                                  {
                                                    if ( v12[22] )
                                                    {
                                                      if ( v12[23] )
                                                      {
                                                        if ( v12[24] )
                                                        {
                                                          if ( v12[25] )
                                                          {
                                                            if ( v12[26] )
                                                            {
                                                              if ( v12[27] )
                                                              {
                                                                if ( v12[28] )
                                                                {
                                                                  if ( v12[29] )
                                                                  {
                                                                    if ( v12[30] )
                                                                    {
                                                                      if ( v12[31] )
                                                                      {
                                                                        v14 = 33;
                                                                        if ( !v12[32] )
                                                                          v14 = 32;
                                                                      }
                                                                      else
                                                                      {
                                                                        v14 = 31;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v14 = 30;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v14 = 29;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v14 = 28;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v14 = 27;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v14 = 26;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v14 = 25;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v14 = 24;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v14 = 23;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v14 = 22;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v14 = 21;
                                                  }
                                                }
                                                else
                                                {
                                                  v14 = 20;
                                                }
                                              }
                                              else
                                              {
                                                v14 = 19;
                                              }
                                            }
                                            else
                                            {
                                              v14 = 18;
                                            }
                                          }
                                          else
                                          {
                                            v14 = 17;
                                          }
                                        }
                                        else
                                        {
                                          v14 = 16;
                                        }
                                      }
                                      else
                                      {
                                        v14 = 15;
                                      }
                                    }
                                    else
                                    {
                                      v14 = 14;
                                    }
                                  }
                                  else
                                  {
                                    v14 = 13;
                                  }
                                }
                                else
                                {
                                  v14 = 12;
                                }
                              }
                              else
                              {
                                v14 = 11;
                              }
                            }
                            else
                            {
                              v14 = 10;
                            }
                          }
                          else
                          {
                            v14 = 9;
                          }
                        }
                        else
                        {
                          v14 = 8;
                        }
                      }
                      else
                      {
                        v14 = 7;
                      }
                    }
                    else
                    {
                      v14 = 6;
                    }
                  }
                  else
                  {
                    v14 = 5;
                  }
                }
                else
                {
                  v14 = 4;
                }
              }
              else
              {
                v14 = 3;
              }
            }
            else
            {
              v14 = 2;
            }
          }
          else
          {
            v14 = 1;
          }
        }
        else
        {
          v14 = 0;
        }
        if ( v14 == n )
        {
          v15 = v8;
          v16 = v10;
          v17 = memcmp(v12, s2, n);
          v10 = v16;
          v8 = v15;
          if ( !v17 )
            break;
        }
        v7 = ((_WORD)v7 + 1) & 0x1FFF;
        v9 = (unsigned __int16)v8[v7];
        if ( !v8[v7] )
          return 0;
      }
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== sub_1AA10 @ 0x1aa10 size=386 ===== */
int *__fastcall sub_1AA10(int *result)
{
  int v1; // r1
  char v2; // r2
  unsigned int v3; // r2
  int v4; // r3
  int v5; // r1
  unsigned int v6; // r4
  int v7; // r1
  bool v8; // zf
  int v9; // r5
  bool v10; // zf
  int v11; // r8
  _BOOL4 v12; // r6
  bool v13; // zf
  bool v14; // zf

  v1 = ui_blocked;
  __dmb(0xBu);
  if ( v1 )
    return result;
  v2 = zhenya_flags;
  __dmb(0xBu);
  if ( (v2 & 4) != 0 )
  {
    LOWORD(v3) = -1;
    if ( *(float *)&dword_225A4 == (float)(unsigned int)*(float *)&dword_225A4 )
      v3 = (unsigned int)*(float *)&dword_225A4;
    if ( *(float *)&dword_225A4 > 65535.0 )
      LOWORD(v3) = -1;
    if ( *(float *)&dword_225A4 < 0.0 )
      LOWORD(v3) = -1;
    __dmb(0xBu);
    if ( (v3 & 0x10) != 0 )
    {
      v4 = 4;
      if ( *(float *)&dword_225A8 == 8.0 )
        v4 = 8;
      if ( *(float *)&dword_225A8 == 6.0 )
        v4 = 6;
      __dmb(0xBu);
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    LOWORD(v3) = 0;
    v4 = 0;
  }
  v5 = zhenya_flags;
  __dmb(0xBu);
  v6 = ((v3 & 0xE07) + 0x80000000) & (v5 << 29 >> 31);
  if ( result )
  {
    v7 = dword_226A0;
    v8 = v4 == dword_226A0;
    if ( v4 != dword_226A0 )
    {
      dword_226A0 = v4;
      v8 = v7 == -1;
    }
    if ( !v8 )
    {
      if ( off_22A84 )
        off_22A84();
      v11 = 1;
      result = &dword_2269C;
      v9 = dword_2269C;
      dword_2269C = v6;
      v12 = v9 != -1;
      if ( v9 == -1 )
        goto LABEL_35;
      goto LABEL_30;
    }
  }
  result = &dword_2269C;
  v9 = dword_2269C;
  v10 = v6 == dword_2269C;
  if ( v6 != dword_2269C )
  {
    dword_2269C = v6;
    result = (int *)(v9 + 1);
    v10 = v9 == -1;
  }
  if ( !v10 )
  {
    v11 = 0;
    v12 = 1;
LABEL_30:
    result = (int *)dword_22730;
    if ( dword_22730 )
    {
      v13 = off_22A80 == 0;
      if ( off_22A80 )
        v13 = (v6 & ~v9 & 0xE00) == 0;
      if ( !v13 )
        result = (int *)off_22A80();
    }
LABEL_35:
    if ( v11 )
      goto LABEL_39;
    v14 = !v12;
    if ( v12 )
    {
      result = (int *)((v9 ^ v6) << 29);
      v14 = result == 0;
    }
    if ( !v14 )
    {
LABEL_39:
      result = (int *)dword_6D9D4;
      __dmb(0xBu);
      if ( result )
      {
        if ( off_22AF8 )
        {
          result = (int *)off_22AF8(result);
          if ( result )
          {
            if ( off_22AFC )
              return (int *)off_22AFC();
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_1ABC8 @ 0x1abc8 size=542 ===== */
unsigned int __fastcall sub_1ABC8(unsigned int a1)
{
  int v2; // r0
  float v3; // s2
  unsigned int result; // r0
  int v5; // r8
  unsigned int v6; // r4
  unsigned int v7; // r9
  unsigned int v8; // r1
  bool v9; // cc
  unsigned int v10; // r0
  unsigned int *v11; // r5
  unsigned int v12; // r10
  unsigned int v13; // r8
  unsigned int v14; // r1
  bool v15; // cc
  unsigned int v16; // lr
  _BOOL4 v17; // r12
  int v18; // r3
  unsigned int v19; // r6
  _BOOL4 v20; // r2
  int v21; // r1
  int v22; // r5
  int v23; // r1
  int v24; // r0

  v2 = dword_22654;
  __dmb(0xBu);
  v3 = *(float *)&v2;
  result = 0;
  if ( v3 < 0.5 || !off_22AE0 || !off_22C6C )
    return result;
  v5 = dword_6D9D4;
  __dmb(0xBu);
  if ( !v5 )
    return 0;
  result = 0;
  if ( a1 << 30 || !*(_DWORD *)(v5 + 24) )
    return result;
  if ( !sub_19258(a1, 4u) )
    return 0;
  v6 = *(_DWORD *)a1;
  result = 0;
  if ( v6 < 0x1000 || (v6 & 3) != 0 )
    return result;
  if ( !sub_19258(v6 - 12, 0xDu) )
    return 0;
  v7 = *(_DWORD *)(v6 - 12);
  result = 0;
  if ( v7 > 0x4000 )
    return result;
  v8 = *(_DWORD *)(v6 - 8);
  v9 = v8 > 0x4000;
  if ( v8 <= 0x4000 )
    v9 = v7 > v8;
  if ( v9 )
    return result;
  if ( !sub_19258(v6, v7 + 1) )
    return 0;
  result = 0;
  if ( !v7 || *(_BYTE *)(v6 + v7) )
    return result;
  if ( !off_22C6C(v5) )
    return 0;
  v10 = off_22AE0();
  if ( v10 << 30 )
    return 0;
  v11 = (unsigned int *)v10;
  if ( !sub_19258(v10, 4u) )
    return 0;
  v12 = *v11;
  result = 0;
  if ( *v11 < 0x1000 || (v12 & 3) != 0 )
    return result;
  if ( !sub_19258(v12 - 12, 0xDu) )
    return 0;
  v13 = *(_DWORD *)(v12 - 12);
  result = 0;
  if ( v13 > 0x80 )
    return result;
  v14 = *(_DWORD *)(v12 - 8);
  v15 = v14 > 0x80;
  if ( v14 <= 0x80 )
    v15 = v13 > v14;
  if ( v15 )
    return result;
  if ( !sub_19258(v12, v13 + 1) )
    return 0;
  result = 0;
  if ( !v13 || *(_BYTE *)(v12 + v13) )
    return result;
  v16 = 0;
  v17 = 0;
  do
  {
    v18 = *(unsigned __int8 *)(v6 + result);
    if ( v18 != 194 || result + 2 >= v7 || *(unsigned __int8 *)(v6 + result + 1) != 167 )
    {
      v19 = v18 - 65;
      v20 = (unsigned int)(v18 - 97) < 0x1A
         || v18 == 95
         || (v18 & 0x80u) != 0
         || (unsigned int)(v18 - 48) < 0xA
         || (unsigned int)(v18 - 65) < 0x1A;
      if ( v16 == v13 )
      {
        if ( !v20 )
        {
          v24 = 1;
          v16 = v13;
          return v24 | (v16 == v13);
        }
      }
      else if ( v16 )
      {
        v21 = *(unsigned __int8 *)(v12 + v16);
        if ( (unsigned int)(v21 - 65) < 0x1A )
          v21 += 32;
        v22 = *(unsigned __int8 *)(v6 + result);
        if ( v19 < 0x1A )
          v22 = v18 + 32;
        if ( v22 == v21 )
        {
          ++v16;
LABEL_36:
          v17 = v20;
          goto LABEL_37;
        }
      }
      if ( v17 )
      {
        v16 = 0;
      }
      else
      {
        v23 = *(unsigned __int8 *)v12;
        if ( v19 < 0x1A )
          v18 += 32;
        if ( (unsigned int)(v23 - 65) < 0x1A )
          v23 += 32;
        v16 = v18 == v23;
      }
      goto LABEL_36;
    }
    result += 2;
LABEL_37:
    ++result;
  }
  while ( result < v7 );
  v24 = 0;
  return v24 | (v16 == v13);
}


/* ===== sub_1ADF8 @ 0x1adf8 size=1694 ===== */
int __fastcall sub_1ADF8(
        unsigned int a1,
        unsigned int a2,
        int (__fastcall *a3)(int, int, int, int, float *),
        int a4,
        int a5,
        int a6,
        int a7,
        float *a8)
{
  unsigned __int64 v8; // r4
  int *v9; // r0
  int v10; // r11
  float v11; // s2
  float v12; // s16
  float v13; // s0
  float v14; // s26
  float v15; // s30
  float v16; // s0
  float v17; // s17
  float v18; // s28
  int v19; // r10
  float *v20; // r0
  float v21; // s6
  _BOOL4 v22; // r9
  int v23; // r0
  float v24; // s0
  float *v25; // r12
  int v26; // r2
  float v27; // s2
  float v28; // s2
  float v29; // s4
  int v30; // r6
  int v31; // s24
  float v32; // s6
  float v33; // s26
  float v34; // s28
  float v35; // s0
  float v36; // r0
  int v37; // r8
  float *v38; // r4
  int v39; // r6
  int result; // r0
  float v41; // r11
  float v42; // s2
  int v43; // r5
  int v44; // r5
  int v45; // r0
  int v46; // r0
  int v47; // r4
  float v48; // s22
  int v49; // r4
  float v50; // r3
  float v51; // s2
  float v52; // r4
  float v53; // s30
  bool v54; // cc
  float v55; // s17
  unsigned int v56; // s2
  int v57; // r0
  float v58; // s2
  int v59; // r5
  int v60; // r0
  float v61; // s2
  float v62; // [sp+4h] [bp-84h]
  float v65[3]; // [sp+10h] [bp-78h] BYREF
  float v66; // [sp+1Ch] [bp-6Ch]
  float v67; // [sp+20h] [bp-68h] BYREF
  float v68; // [sp+24h] [bp-64h] BYREF

  v8 = __PAIR64__(a1, a2);
  v9 = &zhenya_config[4 * a1];
  v10 = v9[22];
  __dmb(0xBu);
  v11 = 1.0;
  v62 = *((float *)v9 + 23);
  v12 = 1.0;
  __dmb(0xBu);
  v13 = *((float *)v9 + 24);
  if ( v13 <= 2.0 )
    v11 = *((float *)v9 + 24);
  if ( v13 >= 0.5 )
    v12 = v11;
  __dmb(0xBu);
  if ( !a8 || (v14 = *a8, v15 = a8[1], v15 <= *a8) || (v16 = a8[2], v17 = a8[3], v17 <= v16) )
  {
    v18 = 0.0;
    v19 = 0;
    if ( !a6
      || !off_22B04
      || (v20 = (float *)off_22B04(a6)) == 0
      || (v14 = *v20, (*(_DWORD *)v20 & 0x7FFFFFFFu) >= 0x7F800000)
      || (v16 = v20[1], (LODWORD(v16) & 0x7FFFFFFFu) >= 0x7F800000)
      || (unsigned int)(*(_DWORD *)(a6 + 24) - 1) > 0x7FFFFE
      && (*(int *)(a6 + 24) < 0 || ((*(_DWORD *)(a6 + 24) & 0x7FFFFFFFu) - 0x800000) >> 24 > 0x7E) )
    {
      v17 = 0.0;
      v15 = 0.0;
      v14 = 0.0;
      goto LABEL_21;
    }
    v21 = 9.0;
    v15 = v14 + *(float *)(a6 + 24);
    if ( *(float *)(a6 + 28) > 0.0 )
      v21 = *(float *)(a6 + 28);
    v17 = v16 + v21;
  }
  if ( (float)(v15 - v14) < 40.0 )
  {
    if ( HIDWORD(v8) )
      v14 = v15 + -81.0;
    else
      v15 = v14 + 81.0;
  }
  v19 = 1;
  v18 = v16;
  if ( (float)(v17 - v16) < 9.0 )
    v17 = v16 + 9.0;
LABEL_21:
  v22 = 0;
  v67 = 0.0;
  v68 = 0.0;
  v23 = j_zhenya_ui_size(&v68, &v67);
  v24 = v68;
  if ( v23 )
  {
    v25 = a8;
    v26 = v10;
    if ( v68 > 0.0 )
      v22 = v67 > 0.0;
  }
  else
  {
    v26 = v10;
    v25 = a8;
  }
  if ( !(((_DWORD)v8 == 0) | v19 ^ 1) )
  {
    if ( HIDWORD(v8) )
    {
      if ( !v22 )
        goto LABEL_37;
    }
    else
    {
      flt_843F0 = v18;
      byte_22768 = 1;
      flt_843EC = (float)(v18 + v17) * 0.5;
      flt_843E8 = (float)(v15 + v14) * 0.5;
      if ( !v22 )
        goto LABEL_37;
    }
    v27 = v15;
    if ( !HIDWORD(v8) )
      v27 = v14;
    v28 = v27 / v68;
    dword_22688 = LODWORD(v68);
    dword_2268C = LODWORD(v67);
    if ( v28 >= 0.0 && v28 <= 1.0 )
    {
      v29 = v18 / v67;
      if ( (float)(v18 / v67) >= 0.0 && v29 <= 1.0 )
      {
        zhenya_hud_area[2 * HIDWORD(v8)] = v28;
        zhenya_hud_area[2 * HIDWORD(v8) + 1] = v29;
      }
    }
  }
LABEL_37:
  v30 = 0;
  *(float *)&v31 = v62;
  if ( v25 && fabsf(*(float *)&v26) <= 1.0 && v12 >= 0.5 && v12 <= 2.0 )
    v30 = v62 != 0.0 || *(float *)&v26 != 0.0 || v12 < 0.999 || v12 > 1.001;
  if ( v19 )
  {
    v32 = v15 + v14;
    v33 = (float)(v18 + v17) * 0.5;
    v34 = v32 * 0.5;
    if ( v8 )
      goto LABEL_54;
  }
  else if ( v25 )
  {
    v34 = (float)(*v25 + v25[1]) * 0.5;
    v33 = (float)(v25[2] + v25[3]) * 0.5;
    if ( v8 )
      goto LABEL_54;
  }
  else
  {
    v34 = 0.0;
    v33 = 0.0;
    if ( v8 )
      goto LABEL_54;
  }
  if ( byte_22768 )
  {
    v33 = flt_843EC;
    v34 = flt_843E8;
    if ( (v30 & v22) == 1 && (float)(flt_843F0 / v67) < 0.25 && (float)((float)(flt_843F0 / v67) + v62) > 0.5 )
      *(float *)&v31 = v62 + (float)((float)(v12 * -20.0) / v67);
  }
LABEL_54:
  if ( (v19 & v30 & v22) == 1 )
  {
    v35 = (float)(v34 / v24) + *(float *)&v26;
    if ( ((float)(*(float *)&v31 + (float)(v33 / v67)) < -0.15 || (float)(*(float *)&v31 + (float)(v33 / v67)) > 1.1) << 31 )
      v30 = 0;
    if ( v35 > 1.25 )
      v30 = 0;
    if ( v35 < -0.25 )
      v30 = 0;
  }
  v36 = *(float *)&dword_22650;
  __dmb(0xBu);
  if ( v36 < 0.5 )
    goto LABEL_62;
  v26 = dword_225CC;
  __dmb(0xBu);
  v41 = *(float *)&dword_225D0;
  __dmb(0xBu);
  v42 = 1.0;
  v12 = 1.0;
  v43 = 0;
  if ( *(float *)&dword_225D4 <= 2.0 )
    v42 = *(float *)&dword_225D4;
  if ( *(float *)&dword_225D4 >= 0.5 )
    v12 = v42;
  __dmb(0xBu);
  if ( a5 && off_229D8 )
  {
    v44 = v26;
    v45 = off_229D8(a5);
    v25 = a8;
    v26 = v44;
    v43 = v45;
  }
  v30 = 0;
  if ( a5 )
  {
    v46 = 0;
    if ( off_229DC )
    {
      v47 = v26;
      v46 = off_229DC(a5);
      v25 = a8;
      v26 = v47;
    }
  }
  else
  {
    v46 = 0;
  }
  v48 = *(float *)&v26;
  *(float *)&v31 = v41;
  v49 = dword_4B8B4;
  __dmb(0xBu);
  v50 = *(float *)&dword_4B8B8;
  __dmb(0xBu);
  v51 = *(float *)&v49;
  v52 = *(float *)&dword_4B8BC;
  __dmb(0xBu);
  v53 = v50 - v51;
  if ( v43 > 64 )
    v53 = (float)(unsigned int)v43;
  v54 = v46 <= 64;
  v55 = *(float *)&dword_4B8C0 - v52;
  v56 = v46;
  v57 = 0;
  v58 = (float)v56;
  if ( !v54 )
    v55 = v58;
  if ( v53 > 64.0 )
    v57 = 1;
  __dmb(0xBu);
  if ( (v57 & v22) == 1 )
  {
    v37 = a6;
    if ( v55 > 64.0 )
    {
      v59 = v26;
      if ( sub_18E28(a5, (int)v65) )
      {
        v25 = a8;
        if ( fabsf(v48) > 1.0 )
        {
          v26 = v59;
        }
        else
        {
          v26 = v59;
          if ( fabsf(v41) <= 1.0 )
          {
            v60 = 0;
            v61 = (float)(v65[2] + v66) * 0.5;
            if ( v12 > 1.0 )
              v61 = v66;
            if ( v12 != 1.0 )
              v60 = 1;
            v30 = (v48 != 0.0 || v41 != 0.0) | v60;
            v34 = (float)((float)(v68 * (float)((float)(v65[0] + v65[1]) * 0.5)) / v53) - (float)(v48 * v68);
            v33 = (float)((float)(v67 * v61) / v55) - (float)(v41 * v67);
          }
        }
      }
      else
      {
        v26 = v59;
        v25 = a8;
      }
    }
  }
  else
  {
LABEL_62:
    v37 = a6;
  }
  if ( !v30 )
    return a3(a4, a5, v37, a7, v25);
  v38 = v25;
  v39 = j_zhenya_hud_begin(SLODWORD(v34), SLODWORD(v33), v26, v31, v12);
  result = a3(a4, a5, v37, a7, v38);
  if ( v39 )
    return j_zhenya_hud_end(result);
  return result;
}


/* ===== sub_1B4C4 @ 0x1b4c4 size=1578 ===== */
int __fastcall sub_1B4C4(int a1)
{
  float v2; // s16
  _BOOL4 v3; // r9
  float v4; // r1
  float v5; // s18
  float v6; // s4
  int v7; // r0
  int v8; // r10
  int v9; // r0
  int v10; // r0
  int v11; // r0
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  float v15; // s20
  float v16; // s22
  int v17; // r0
  float v18; // s0
  int result; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r5
  int v24; // r6
  int v25; // r11
  unsigned int v26; // r4
  bool v27; // zf
  _DWORD *v28; // r0
  _DWORD *v29; // r0
  int v30; // r1
  size_t v31; // r2
  const char *v32; // r1
  int v34; // r0
  int v35; // r4
  int v36; // r9
  int v37; // r5
  int v38; // r0
  int v39; // r2
  float v40; // r3
  float v41; // s0
  float v42; // r2
  float v43; // s24
  float v44; // s26
  float v45; // s22
  int v46; // r5
  float v47; // s20
  float *v48; // r0
  float v49; // s0
  float v50; // s2
  float v51; // s4
  int v52; // r6
  float *v53; // r0
  float v54; // s0
  float v55; // s2
  float v56; // s4
  float v57; // s6
  float v58; // s4
  float v59; // s6
  int v60; // [sp+4h] [bp-6Ch]
  int v61; // [sp+18h] [bp-58h] BYREF
  int v62; // [sp+1Ch] [bp-54h] BYREF

  if ( !dword_70108 )
  {
    v9 = ui_blocked;
    __dmb(0xBu);
    if ( v9 )
      goto LABEL_40;
  }
  v2 = 0.0;
  v3 = 1;
  v4 = *(float *)&dword_225CC;
  v5 = 0.0;
  __dmb(0xBu);
  v6 = *(float *)&dword_225D0;
  __dmb(0xBu);
  v7 = 0;
  if ( ((fabsf(v4) <= 1.0) & (fabsf(v6) <= 1.0)) != 0 )
  {
    v5 = v4;
    v2 = v6;
  }
  if ( v5 != 0.0 )
    v7 = 1;
  v8 = v7 | (v2 != 0.0);
  if ( (dword_22860 & 3) == 3 && v5 == flt_226F8 )
  {
    v3 = (++dword_843FC & 0x1F) == 0;
    if ( v8 )
      goto LABEL_14;
LABEL_13:
    if ( !(((dword_227DC
           | dword_227C4
           | dword_227AC
           | dword_22794
           | dword_227F4
           | dword_2280C
           | dword_22824
           | dword_2283C) != 0
         || v3) << 31) )
      goto LABEL_40;
    goto LABEL_14;
  }
  if ( !v8 )
    goto LABEL_13;
LABEL_14:
  if ( !j_zhenya_ui_size(&v62, &v61) )
    goto LABEL_40;
  v10 = off_22B00 ? off_22B00(a1) : 0;
  v11 = sub_1BD6C(v10);
  if ( !v11 )
    goto LABEL_40;
  if ( v8 || dword_22794 )
    goto LABEL_32;
  v12 = dword_227AC == 0;
  if ( !dword_227AC )
    v12 = dword_227C4 == 0;
  if ( !v12 )
    goto LABEL_32;
  v13 = dword_227DC == 0;
  if ( !dword_227DC )
    v13 = dword_227F4 == 0;
  if ( !v13 )
    goto LABEL_32;
  v14 = dword_2280C == 0;
  if ( !dword_2280C )
    v14 = dword_22824 == 0;
  if ( !v14 || dword_2283C )
LABEL_32:
    sub_9C58(v11, v5 * *(float *)&v62, v2 * *(float *)&v61, v8);
  v15 = *(float *)&v62;
  if ( v3 )
  {
    v16 = *(float *)&v61;
  }
  else
  {
    v16 = *(float *)&v61;
    if ( *(float *)&v62 == *(float *)&dword_84400 && *(float *)&v61 == *(float *)&dword_84404 )
      goto LABEL_40;
  }
  if ( v16 <= 32.0 )
    goto LABEL_36;
  if ( !off_22B00 )
    goto LABEL_36;
  if ( !off_22B04 )
    goto LABEL_36;
  v22 = off_22B00(a1);
  if ( !v22 )
    goto LABEL_36;
  v23 = v22;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  do
  {
    if ( !v24 && (v28 = *(_DWORD **)(v23 + 12)) != 0 && *(v28 - 3) == 11 && !memcmp(v28, "hotbar_grid", 0xBu) )
    {
      v24 = v23;
    }
    else if ( !v25 )
    {
      v29 = *(_DWORD **)(v23 + 12);
      if ( !v29 )
        goto LABEL_68;
      v30 = *(v29 - 3);
      if ( v30 == 14 )
      {
        v31 = 14;
        v32 = "desktop_hotbar";
      }
      else
      {
        if ( v30 != 13 )
          goto LABEL_68;
        v31 = 13;
        v32 = "pocket_hotbar";
      }
      if ( memcmp(v29, v32, v31) )
      {
LABEL_68:
        v25 = 0;
        goto LABEL_69;
      }
      v25 = v23;
    }
    v27 = v24 == 0;
    if ( v24 )
      v27 = v25 == 0;
    if ( !v27 )
    {
      v35 = 1;
      v60 = 1;
LABEL_79:
      v36 = 0;
      v37 = dword_6D9D4;
      __dmb(0xBu);
      if ( v37 && off_229D8 )
        v36 = off_229D8(v37);
      v38 = 0;
      if ( v37 && off_229DC )
        v38 = off_229DC(v37);
      v39 = dword_4B8B4;
      __dmb(0xBu);
      v40 = *(float *)&dword_4B8B8;
      __dmb(0xBu);
      v41 = *(float *)&v39;
      v42 = *(float *)&dword_4B8BC;
      __dmb(0xBu);
      v43 = v40 - v41;
      v44 = *(float *)&dword_4B8C0 - v42;
      if ( v36 > 64 )
        v43 = (float)(unsigned int)v36;
      if ( v38 > 64 )
        v44 = (float)(unsigned int)v38;
      __dmb(0xBu);
      if ( v43 > 64.0 )
      {
        v45 = v44 / v16;
        v46 = dword_22860;
        __dmb(0xBu);
        v47 = v43 / v15;
        if ( v35
          && (v48 = (float *)off_22B04(v24)) != 0
          && (v49 = *v48, (*(_DWORD *)v48 & 0x7FFFFFFFu) < 0x7F800000)
          && (v50 = v48[1], (LODWORD(v50) & 0x7FFFFFFFu) < 0x7F800000)
          && (v51 = *(float *)(v24 + 24), (LODWORD(v51) & 0x7FFFFFFFu) < 0x7F800000)
          && (v59 = *(float *)(v24 + 28), (LODWORD(v59) & 0x7FFFFFFFu) < 0x7F800000)
          && v51 > 40.0 )
        {
          v52 = v60;
          if ( v59 > 8.0 )
          {
            __dmb(0xBu);
            v46 |= 1u;
            *(float *)&dword_4B8D4 = v47 * v49;
            __dmb(0xBu);
            *(float *)&dword_4B8D8 = v47 * (float)(v49 + v51);
            __dmb(0xBu);
            *(float *)&dword_4B8DC = v45 * v50;
            __dmb(0xBu);
            *(float *)&dword_4B8E0 = v45 * (float)(v50 + v59);
          }
        }
        else
        {
          v52 = v60;
        }
        if ( v52 )
        {
          v53 = (float *)off_22B04(v25);
          if ( v53 )
          {
            v54 = *v53;
            if ( (*(_DWORD *)v53 & 0x7FFFFFFFu) < 0x7F800000 )
            {
              v55 = v53[1];
              if ( (LODWORD(v55) & 0x7FFFFFFFu) < 0x7F800000 )
              {
                v56 = *(float *)(v25 + 24);
                if ( (LODWORD(v56) & 0x7FFFFFFFu) < 0x7F800000 )
                {
                  v57 = *(float *)(v25 + 28);
                  if ( (LODWORD(v57) & 0x7FFFFFFFu) < 0x7F800000 && v56 > 40.0 )
                  {
                    v58 = v54 + v56;
                    __dmb(0xBu);
                    v46 |= 2u;
                    *(float *)&dword_4B8E4 = v47 * v54;
                    __dmb(0xBu);
                    *(float *)&dword_4B8E8 = v47 * v58;
                    __dmb(0xBu);
                    *(float *)&dword_4B8EC = v45 * v55;
                    __dmb(0xBu);
                    *(float *)&dword_4B8F0 = v45 * (float)(v55 + v57);
                    *(float *)&zhenya_toolbar = (float)(v47 * v54) - (float)(v5 * v43);
                    *(float *)&dword_4B8C8 = (float)(v47 * v58) - (float)(v5 * v43);
                    *(float *)&dword_4B8CC = (float)(v45 * v55) - (float)(v2 * v44);
                    *(float *)&dword_4B8D0 = *(float *)&dword_4B8F0 - (float)(v2 * v44);
                  }
                }
              }
            }
          }
        }
        __dmb(0xBu);
        dword_22860 = v46;
      }
      goto LABEL_36;
    }
LABEL_69:
    v23 = *(_DWORD *)(v23 + 84);
    if ( !v23 )
      break;
  }
  while ( v26++ < 0xB );
  v34 = v25;
  if ( v25 )
    v34 = 1;
  v35 = v24;
  v60 = v34;
  if ( v24 )
    v35 = 1;
  if ( v24 | v25 )
    goto LABEL_79;
LABEL_36:
  if ( (dword_22860 & 3) == 3 )
  {
    flt_226FC = v2;
    dword_84400 = v62;
    dword_84404 = v61;
    flt_226F8 = v5;
  }
LABEL_40:
  v17 = dword_225D4;
  __dmb(0xBu);
  v18 = *(float *)&v17;
  result = 0;
  if ( v18 != 1.0 && v18 >= 0.5 && v18 <= 2.0 )
  {
    if ( off_22B00 )
      v20 = off_22B00(a1);
    else
      v20 = 0;
    v21 = sub_1BD6C(v20);
    return sub_1BB24(v21);
  }
  return result;
}


/* ===== sub_1BB24 @ 0x1bb24 size=524 ===== */
int __fastcall sub_1BB24(int a1)
{
  float v1; // s16
  float v2; // s0
  float *v5; // r0
  float v6; // s22
  float v7; // s24
  float v8; // s26
  float v9; // s28
  float *v10; // r6
  int v11; // r5
  float v12; // s22
  float v13; // s24
  float v14; // s26
  float v15; // s28
  float v16; // s8
  float v17; // s6
  float v18; // s4
  float v19; // s10
  int v20; // r0
  float v21; // s2
  float v22[3]; // [sp+0h] [bp-68h] BYREF
  float v23; // [sp+Ch] [bp-5Ch]
  float v24; // [sp+10h] [bp-58h] BYREF
  float v25; // [sp+14h] [bp-54h] BYREF
  float v26; // [sp+18h] [bp-50h] BYREF
  float v27; // [sp+1Ch] [bp-4Ch] BYREF

  v1 = 1.0;
  v2 = 1.0;
  if ( *(float *)&dword_225D4 <= 2.0 )
    v2 = *(float *)&dword_225D4;
  if ( *(float *)&dword_225D4 >= 0.5 )
    v1 = v2;
  __dmb(0xBu);
  if ( v1 == 1.0 )
  {
    byte_84408 = 0;
    return 0;
  }
  else if ( a1
         && j_zhenya_ui_size(&v27, &v26)
         && (dword_70108 || (v20 = ui_blocked, __dmb(0xBu), !v20))
         && (v5 = (float *)off_22B04(a1)) != 0
         && (v6 = *v5, (*(_DWORD *)v5 & 0x7FFFFFFFu) < 0x7F800000)
         && (v7 = v5[1], (LODWORD(v7) & 0x7FFFFFFFu) < 0x7F800000)
         && (v8 = *(float *)(a1 + 24), (LODWORD(v8) & 0x7FFFFFFFu) < 0x7F800000)
         && (v9 = *(float *)(a1 + 28), (LODWORD(v9) & 0x7FFFFFFFu) < 0x7F800000) )
  {
    v10 = v5;
    v11 = dword_6D9D4;
    __dmb(0xBu);
    sub_18160(v11, &v25, &v24);
    v12 = v6 + (float)(v8 * 0.5);
    v13 = v7 + v9;
    v14 = v25;
    if ( v25 > 64.0 )
    {
      v15 = v24;
      if ( sub_18E28(v11, (int)v22) )
      {
        v21 = (float)(v22[2] + v23) * 0.5;
        if ( v1 > 1.0 )
          v21 = v23;
        v12 = (float)(v27 * (float)((float)(v22[0] + v22[1]) * 0.5)) / v14;
        v13 = (float)(v26 * v21) / v15;
      }
    }
    v16 = v10[1];
    dword_84410 = LODWORD(v13);
    dword_84414 = LODWORD(v1);
    dword_8440C = LODWORD(v12);
    v17 = v16 + *(float *)(a1 + 28);
    v18 = *v10 + *(float *)(a1 + 24);
    v19 = *v10 + -6.0;
    byte_84408 = 1;
    flt_8441C = v16 + -8.0;
    flt_84418 = v19;
    flt_84424 = v17 + 18.0;
    flt_84420 = v18 + 8.0;
    return 1;
  }
  else
  {
    return 0;
  }
}


/* ===== sub_1BD6C @ 0x1bd6c size=284 ===== */
int __fastcall sub_1BD6C(int a1)
{
  int result; // r0
  int v2; // r4
  int v3; // r6
  int v4; // r2
  unsigned int v5; // r10
  int v6; // r3
  int v7; // r12
  int v8; // r5
  int v9; // r8
  __int64 v10; // kr10_8
  _DWORD *v11; // r0
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // r8
  int v17; // r0
  int *v19; // r0
  int v20; // [sp+0h] [bp-30h]
  int v21; // [sp+4h] [bp-2Ch]
  int v22; // [sp+8h] [bp-28h]

  if ( !a1 )
    return 0;
  v2 = a1;
  if ( (unsigned int)++dword_84428 <= 0xFA0 )
  {
    v3 = qword_22840;
  }
  else
  {
    v3 = 0;
    dword_84428 = 0;
    qword_22840 = 0;
    *(_QWORD *)&dword_22848 = 0;
    qword_22850 = 0;
    *(_QWORD *)&dword_22858 = 0;
  }
  v4 = dword_2285C;
  v5 = 0;
  v7 = dword_22848;
  v6 = HIDWORD(qword_22840);
  v8 = dword_22858;
  v9 = HIDWORD(qword_22850);
  v10 = *(_QWORD *)&dword_2284C;
  v22 = dword_2285C;
  v20 = HIDWORD(qword_22840);
  v21 = HIDWORD(qword_22850);
  while ( 1 )
  {
    v11 = *(_DWORD **)(v2 + 12);
    v12 = v2 == v3;
    if ( v2 != v3 )
      v12 = v2 == v6;
    if ( v12 )
      goto LABEL_27;
    v13 = v2 == v7;
    if ( v2 != v7 )
      v13 = v2 == (_DWORD)v10;
    if ( v13 )
      goto LABEL_27;
    v14 = v2 == HIDWORD(v10);
    if ( v2 != HIDWORD(v10) )
      v14 = v2 == v9;
    if ( v14 )
      goto LABEL_27;
    v15 = v2 == v8;
    if ( v2 != v8 )
      v15 = v2 == v4;
    if ( v15 )
    {
LABEL_27:
      if ( !v11 || *(v11 - 3) != 8 )
        return 0;
      v12 = memcmp(v11, "exp_rend", 8u) == 0;
      result = v2;
      if ( !v12 )
        return 0;
      return result;
    }
    if ( v11 )
    {
      if ( *(v11 - 3) == 8 )
      {
        v16 = v7;
        v17 = memcmp(v11, "exp_rend", 8u);
        v7 = v16;
        v6 = v20;
        v9 = v21;
        v4 = v22;
        if ( !v17 )
          break;
      }
    }
    v2 = *(_DWORD *)(v2 + 84);
    result = 0;
    if ( v2 )
    {
      if ( v5++ < 0x17 )
        continue;
    }
    return result;
  }
  v19 = (int *)&qword_22840;
  if ( v3 )
  {
    if ( v20 )
    {
      if ( v7 )
      {
        if ( (_DWORD)v10 )
        {
          if ( HIDWORD(v10) )
          {
            if ( v21 )
            {
              if ( v8 )
              {
                if ( v22 )
                  return v2;
                v19 = &dword_2285C;
              }
              else
              {
                v19 = &dword_22858;
              }
            }
            else
            {
              v19 = (int *)&qword_22850 + 1;
            }
          }
          else
          {
            v19 = (int *)&qword_22850;
          }
        }
        else
        {
          v19 = &dword_2284C;
        }
      }
      else
      {
        v19 = &dword_22848;
      }
    }
    else
    {
      v19 = (int *)&qword_22840 + 1;
    }
  }
  *v19 = v2;
  return v2;
}


/* ===== sub_1BE9C @ 0x1be9c size=110 ===== */
int __fastcall sub_1BE9C(int a1)
{
  __int16 v1; // r4
  int v2; // r0
  _DWORD v4[4]; // [sp+0h] [bp-40h] BYREF
  char v5[32]; // [sp+10h] [bp-30h] BYREF

  v1 = -1;
  if ( a1 )
  {
    if ( off_22C70 )
    {
      if ( off_22C74 )
      {
        if ( off_22C78 )
        {
          if ( off_22C70(a1) )
          {
            v2 = off_22C74();
            if ( v2 )
            {
              strcpy(v5, "button.destroy_or_attack");
              v4[3] = 1;
              v4[2] = 24;
              v4[0] = v5;
              v4[1] = 24;
              return (__int16)off_22C78(v2, v4);
            }
          }
        }
      }
    }
  }
  return v1;
}


/* ===== sub_1BF1C @ 0x1bf1c size=336 ===== */
int __fastcall sub_1BF1C(unsigned int a1, unsigned int a2)
{
  int result; // r0
  unsigned int v5; // r5
  unsigned int v6; // r6
  unsigned int v7; // r1
  bool v8; // cc
  bool v9; // zf
  unsigned int v10; // r5
  unsigned int v11; // r8
  unsigned int v12; // r1
  bool v13; // cc
  unsigned int v14; // r0
  unsigned int *v15; // r1
  int v16; // r2
  int v17; // [sp+0h] [bp-20h] BYREF
  _BYTE v18[17]; // [sp+7h] [bp-19h] BYREF

  if ( a1 << 30 )
    return 0;
  if ( !sub_19258(a1, 4u) )
    return 0;
  v5 = *(_DWORD *)a1;
  result = 0;
  if ( v5 < 0x1000 || (v5 & 3) != 0 )
    return result;
  if ( !sub_19258(v5 - 12, 0xDu) )
    return 0;
  v6 = *(_DWORD *)(v5 - 12);
  result = 0;
  if ( v6 <= 0x100 )
  {
    v7 = *(_DWORD *)(v5 - 8);
    v8 = v7 > 0x100;
    if ( v7 <= 0x100 )
      v8 = v6 > v7;
    if ( !v8 )
    {
      if ( !sub_19258(v5, v6 + 1) )
        return 0;
      v9 = v6 == 19;
      result = 0;
      if ( v6 == 19 )
        v9 = *(_BYTE *)(v5 + 19) == 0;
      if ( v9 )
      {
        v9 = (memcmp((const void *)v5, "ui/chat_screen.json", 0x13u) | a2 & 3) == 0;
        result = 0;
        if ( v9 )
        {
          if ( off_22974 )
          {
            if ( !sub_19258(a2, 4u) )
              return 0;
            v10 = *(_DWORD *)a2;
            result = 0;
            if ( *(_DWORD *)a2 < 0x1000u || (v10 & 3) != 0 )
              return result;
            if ( !sub_19258(v10 - 12, 0xDu) )
              return 0;
            v11 = *(_DWORD *)(v10 - 12);
            result = 0;
            if ( v11 <= 0x1000000 )
            {
              v12 = *(_DWORD *)(v10 - 8);
              v13 = v12 > 0x1000000;
              if ( v12 <= 0x1000000 )
                v13 = v11 > v12;
              if ( !v13 )
              {
                if ( sub_19258(v10, v11 + 1) )
                {
                  result = 0;
                  if ( !*(_BYTE *)(v10 + v11) )
                  {
                    v18[0] = 0;
                    off_22974(&v17, aNamespaceChatD, v18);
                    v14 = *(_DWORD *)a2;
                    *(_DWORD *)a2 = v17;
                    if ( v14 != dword_22BA0 + 12 )
                    {
                      v15 = (unsigned int *)(v14 - 4);
                      __dmb(0xBu);
                      do
                        v16 = __ldrex(v15);
                      while ( __strex(v16 - 1, v15) );
                      __dmb(0xBu);
                      if ( v16 <= 0 )
                        off_22970(v14 - 12, v18);
                    }
                    return 1;
                  }
                  return result;
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}


/* ===== sub_1C080 @ 0x1c080 size=154 ===== */
bool __fastcall sub_1C080(unsigned int a1, int a2, unsigned int a3)
{
  _BOOL4 result; // r0
  int v7; // r0
  unsigned int v8; // r5
  unsigned int v9; // r5
  unsigned int v10; // r0

  result = 0;
  if ( a1 && a3 <= 4 && a1 >= 0x10000 && (a1 & 3) == 0 )
  {
    if ( !sub_19258(a1, 0x1Cu) )
      return 0;
    v7 = *(_DWORD *)(a1 + 16);
    if ( v7 )
    {
      if ( !sub_1C080(v7, a2, a3 + 1) )
        return 0;
    }
    v8 = *(_DWORD *)(a1 + 4);
    result = 0;
    if ( v8 >= 0x10000 && (v8 & 3) == 0 )
    {
      if ( !sub_19258(v8, 4u) )
        return 0;
      v9 = *(_DWORD *)v8;
      result = 0;
      if ( v9 >= 0x10000 && (v9 & 3) == 0 )
      {
        if ( !sub_19258(v9, a2 + 4) )
          return 0;
        v10 = *(_DWORD *)(v9 + a2);
        if ( v10 < 0x10000 )
          return 0;
        return sub_19258(v10 & 0xFFFFFFFE, 4u) != 0;
      }
    }
  }
  return result;
}


/* ===== sub_1C11A @ 0x1c11a size=32 ===== */
int __fastcall sub_1C11A(int **a1, int *a2, int a3)
{
  int *v4; // r1

  switch ( a3 )
  {
    case 0:
      v4 = 0;
      goto LABEL_8;
    case 2:
      v4 = (int *)*a2;
LABEL_8:
      *a1 = v4;
      return 0;
    case 1:
      *a1 = a2;
      break;
  }
  return 0;
}


/* ===== sub_1C13C @ 0x1c13c size=136 ===== */
int __fastcall sub_1C13C(_DWORD *a1)
{
  unsigned int v1; // r4
  unsigned int v3; // r5
  unsigned int v4; // r6
  unsigned int v5; // r0
  bool v6; // cc
  int v7; // r0
  bool v8; // zf
  int v9; // r0

  v1 = *a1 + 456;
  if ( !(v1 << 30) )
  {
    if ( sub_19258(v1, 4u) )
    {
      v3 = *(_DWORD *)v1;
      if ( *(_DWORD *)v1 >= 0x1000u && (v3 & 3) == 0 )
      {
        if ( sub_19258(v3 - 12, 0xDu) )
        {
          v4 = *(_DWORD *)(v3 - 12);
          if ( v4 <= 0x1000 )
          {
            v5 = *(_DWORD *)(v3 - 8);
            v6 = v5 > 0x1000;
            if ( v5 <= 0x1000 )
              v6 = v4 > v5;
            if ( !v6 )
            {
              v7 = sub_19258(v3, v4 + 1);
              v8 = v7 == 0;
              if ( v7 )
                v8 = v4 == 0;
              if ( !v8 && !*(_BYTE *)(v3 + v4) )
              {
                v9 = off_22C34();
                if ( v9 )
                  off_22C38(v9, v1);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


/* ===== sub_1C1CC @ 0x1c1cc size=74 ===== */
void sub_1C1CC()
{
  int v0; // r1

  v0 = dword_95D40;
  if ( dword_95D40 )
  {
    if ( dword_95D44 )
    {
      if ( off_22C54() )
      {
        if ( off_22C5C )
          off_22C5C(dword_95D40, 0);
        return;
      }
      v0 = dword_95D40;
      dword_95D44 = 0;
    }
    if ( !off_22C58(v0) )
      dword_95D40 = 0;
  }
}


/* ===== sub_1C22C @ 0x1c22c size=360 ===== */
int __fastcall sub_1C22C(int a1, float *a2, float *dest, unsigned int a4, int a5, _DWORD *a6)
{
  bool v6; // zf
  float *v8; // r4
  unsigned int v9; // r6
  int v10; // lr
  int v11; // r2
  unsigned int v12; // r4
  int v13; // r6
  float v14; // s10
  float *v15; // r1
  int v16; // r2
  unsigned int v17; // r0
  int v18; // r5
  float v19; // s10
  float v20; // s12

  if ( a5 >= 1 && a6 )
    *a6 = a5;
  if ( a4 <= 0x4000 && a2 )
  {
    v6 = dest == 0;
    if ( dest )
      v6 = a4 == 0;
    if ( !v6 && (unsigned int)(a5 - 17) >= 0xFFFFFFF0 )
    {
      if ( dest != a2 )
      {
        v8 = a2;
        v9 = a4;
        j_memcpy(dest, a2, 4 * a4 * a5);
        a2 = v8;
        a4 = v9;
      }
      if ( zhenya_audio_active )
      {
        v10 = zhenya_audio_wpos;
        if ( a5 == 1 )
        {
          v11 = zhenya_audio_wpos;
          v12 = a4;
          do
          {
            v14 = 1.0;
            if ( *a2 <= 1.0 )
            {
              v14 = *a2;
              if ( *a2 < -1.0 )
                v14 = -1.0;
            }
            v13 = (unsigned __int16)v11;
            ++a2;
            ++v11;
            --v12;
            zhenya_audio_pcm[v13] = (int)(float)(v14 * 32767.0);
          }
          while ( v12 );
        }
        else
        {
          v15 = a2 + 1;
          v16 = zhenya_audio_wpos;
          v17 = a4;
          do
          {
            v19 = (float)(*(v15 - 1) + *v15) * 0.5;
            v20 = 1.0;
            if ( v19 <= 1.0 )
            {
              v20 = (float)(*(v15 - 1) + *v15) * 0.5;
              if ( v19 < -1.0 )
                v20 = -1.0;
            }
            v18 = (unsigned __int16)v16;
            v15 += a5;
            ++v16;
            --v17;
            zhenya_audio_pcm[v18] = (int)(float)(v20 * 32767.0);
          }
          while ( v17 );
        }
        __dmb(0xBu);
        zhenya_audio_wpos = v10 + a4;
      }
    }
  }
  return 0;
}


/* ===== zhenya_draw_hitbox @ 0x1c3b0 size=1680 ===== */
int __fastcall zhenya_draw_hitbox(int a1)
{
  int result; // r0
  int v3; // r0
  float v4; // s16
  int v5; // r6
  float v6; // s2
  float v7; // s0
  float *v8; // r0
  float v9; // s4
  float v10; // s12
  float v11; // s2
  float v12; // s6
  float v13; // s0
  void (__fastcall **v14)(int); // r4
  void (__fastcall **v15)(char *); // r0
  void (__fastcall **v16)(int); // r0
  int v17; // r6
  int v18; // r9
  bool v19; // zf
  int v20; // r8
  double v21; // r2
  int v22; // r0
  bool v23; // nf
  int v24; // r1
  bool v25; // zf
  int v26; // [sp+Ch] [bp-18Ch] BYREF
  _DWORD v27[3]; // [sp+10h] [bp-188h] BYREF
  unsigned __int8 v28; // [sp+1Ch] [bp-17Ch]
  unsigned int v29; // [sp+20h] [bp-178h]
  int v30; // [sp+24h] [bp-174h]
  int v31; // [sp+28h] [bp-170h]
  int v32; // [sp+2Ch] [bp-16Ch]
  int v33; // [sp+30h] [bp-168h]
  int v34; // [sp+34h] [bp-164h]
  float v35; // [sp+38h] [bp-160h] BYREF
  float v36; // [sp+3Ch] [bp-15Ch]
  float v37; // [sp+40h] [bp-158h]
  float v38; // [sp+44h] [bp-154h]
  float v39; // [sp+48h] [bp-150h]
  float v40; // [sp+4Ch] [bp-14Ch]
  float v41; // [sp+50h] [bp-148h]
  float v42; // [sp+54h] [bp-144h]
  float v43; // [sp+58h] [bp-140h]
  float v44; // [sp+5Ch] [bp-13Ch]
  float v45; // [sp+60h] [bp-138h]
  float v46; // [sp+64h] [bp-134h]
  float v47; // [sp+68h] [bp-130h]
  float v48; // [sp+6Ch] [bp-12Ch]
  float v49; // [sp+70h] [bp-128h]
  float v50; // [sp+74h] [bp-124h]
  _BYTE v51[64]; // [sp+78h] [bp-120h] BYREF
  float v52; // [sp+B8h] [bp-E0h] BYREF
  float v53; // [sp+BCh] [bp-DCh]
  float v54; // [sp+C0h] [bp-D8h]
  float v55; // [sp+C4h] [bp-D4h]
  float v56; // [sp+C8h] [bp-D0h]
  float v57; // [sp+CCh] [bp-CCh]
  float v58; // [sp+D0h] [bp-C8h]
  float v59; // [sp+D4h] [bp-C4h]
  float v60; // [sp+D8h] [bp-C0h]
  float v61; // [sp+DCh] [bp-BCh]
  float v62; // [sp+E0h] [bp-B8h]
  float v63; // [sp+E4h] [bp-B4h]
  float v64; // [sp+E8h] [bp-B0h]
  float v65; // [sp+ECh] [bp-ACh]
  float v66; // [sp+F0h] [bp-A8h]
  float v67; // [sp+F4h] [bp-A4h]
  float v68; // [sp+F8h] [bp-A0h] BYREF
  float v69; // [sp+FCh] [bp-9Ch]
  float v70; // [sp+100h] [bp-98h]
  float v71; // [sp+104h] [bp-94h]
  float v72; // [sp+108h] [bp-90h]
  float v73; // [sp+10Ch] [bp-8Ch]
  float v74; // [sp+110h] [bp-88h]
  float v75; // [sp+114h] [bp-84h]
  float v76; // [sp+118h] [bp-80h]
  float v77; // [sp+11Ch] [bp-7Ch]
  float v78; // [sp+120h] [bp-78h]
  float v79; // [sp+124h] [bp-74h]
  float v80; // [sp+128h] [bp-70h]
  float v81; // [sp+12Ch] [bp-6Ch]
  float v82; // [sp+130h] [bp-68h]
  float v83; // [sp+134h] [bp-64h]

  result = 0;
  if ( !a1 || !off_95E18 || !dword_95E1C || !dword_95E20 || !dword_95E24 )
    return result;
  v3 = off_95E18(0);
  if ( !v3 )
    return 0;
  if ( dword_95D48 != v3 )
  {
    dword_95D54 = 0;
    dword_95D48 = v3;
    dword_95D50 = 0;
    dword_95D4C = 0;
  }
  if ( !sub_1CA80(dword_95E1C, &v68) )
    return 0;
  if ( !sub_1CA80(dword_95E20, &v52) )
    return 0;
  if ( !sub_1CA80(dword_95E24, v51) )
    return 0;
  v4 = 0.0;
  v37 = (float)((float)((float)((float)(v54 * v68) + 0.0) + (float)(v58 * v69)) + (float)(v62 * v70))
      + (float)(v66 * v71);
  v35 = (float)((float)((float)((float)(v52 * v68) + 0.0) + (float)(v56 * v69)) + (float)(v60 * v70))
      + (float)(v64 * v71);
  v36 = (float)((float)((float)((float)(v53 * v68) + 0.0) + (float)(v57 * v69)) + (float)(v61 * v70))
      + (float)(v65 * v71);
  v38 = (float)((float)((float)((float)(v55 * v68) + 0.0) + (float)(v59 * v69)) + (float)(v63 * v70))
      + (float)(v67 * v71);
  v39 = (float)((float)((float)((float)(v52 * v72) + 0.0) + (float)(v56 * v73)) + (float)(v60 * v74))
      + (float)(v64 * v75);
  v42 = (float)((float)((float)((float)(v55 * v72) + 0.0) + (float)(v59 * v73)) + (float)(v63 * v74))
      + (float)(v67 * v75);
  v41 = (float)((float)((float)((float)(v54 * v72) + 0.0) + (float)(v58 * v73)) + (float)(v62 * v74))
      + (float)(v66 * v75);
  v40 = (float)((float)((float)((float)(v53 * v72) + 0.0) + (float)(v57 * v73)) + (float)(v61 * v74))
      + (float)(v65 * v75);
  v44 = (float)((float)((float)((float)(v53 * v76) + 0.0) + (float)(v57 * v77)) + (float)(v61 * v78))
      + (float)(v65 * v79);
  v45 = (float)((float)((float)((float)(v54 * v76) + 0.0) + (float)(v58 * v77)) + (float)(v62 * v78))
      + (float)(v66 * v79);
  v46 = (float)((float)((float)((float)(v55 * v76) + 0.0) + (float)(v59 * v77)) + (float)(v63 * v78))
      + (float)(v67 * v79);
  v43 = (float)((float)((float)((float)(v52 * v76) + 0.0) + (float)(v56 * v77)) + (float)(v60 * v78))
      + (float)(v64 * v79);
  v48 = (float)((float)((float)((float)(v53 * v80) + 0.0) + (float)(v57 * v81)) + (float)(v61 * v82))
      + (float)(v65 * v83);
  v49 = (float)((float)((float)((float)(v54 * v80) + 0.0) + (float)(v58 * v81)) + (float)(v62 * v82))
      + (float)(v66 * v83);
  v50 = (float)((float)((float)((float)(v55 * v80) + 0.0) + (float)(v59 * v81)) + (float)(v63 * v82))
      + (float)(v67 * v83);
  v47 = (float)((float)((float)((float)(v52 * v80) + 0.0) + (float)(v56 * v81)) + (float)(v60 * v82))
      + (float)(v64 * v83);
  if ( !zhenya_overlay_gl_state(v27) )
    return 0;
  if ( dword_95D4C )
    goto LABEL_14;
  v17 = sub_1CBA4(
          35633,
          "attribute vec3 position;uniform mat4 transform;uniform mat4 projection;void main(){vec4 v=transform*vec4(posit"
          "ion,1.0);float d=length(v.xyz);if(d>0.3)v.xyz*=max(d-0.35,0.3)/d;gl_Position=projection*v;}");
  v18 = sub_1CBA4(35632, "precision mediump float;void main(){gl_FragColor=vec4(1.0);}");
  v19 = v17 == 0;
  v26 = 0;
  if ( v17 )
    v19 = v18 == 0;
  if ( v19 )
  {
    v20 = 0;
    if ( !v17 )
      goto LABEL_37;
  }
  else
  {
    v20 = ((int (*)(void))off_95DBC)();
    ((void (__fastcall *)(int, int))off_95DC0)(v20, v17);
    ((void (__fastcall *)(int, int))off_95DC0)(v20, v18);
    ((void (__fastcall *)(int, _DWORD, const char *))off_95DC4)(v20, 0, "position");
    ((void (__fastcall *)(int))off_95DC8)(v20);
    HIDWORD(v21) = off_95DCC;
    LODWORD(v21) = &v26;
    ((void (*)(int, const char *, ...))off_95DCC)(v20, "d (%.1f s after the transfer)", v21);
  }
  ((void (__fastcall *)(int))off_95DB8)(v17);
LABEL_37:
  if ( v18 )
    ((void (__fastcall *)(int))off_95DB8)(v18);
  if ( !v26 )
  {
    if ( v20 )
LABEL_53:
      ((void (__fastcall *)(int))off_95DD0)(v20);
    return 0;
  }
  dword_95D58 = ((int (__fastcall *)(int, const char *))off_95DD8)(v20, "transform");
  v22 = ((int (__fastcall *)(int, const char *))off_95DD8)(v20, "projection");
  v23 = dword_95D58 < 0;
  dword_95D5C = v22;
  if ( dword_95D58 >= 0 )
    v23 = v22 < 0;
  if ( v23 )
    goto LABEL_53;
  ((void (__fastcall *)(int, int *))off_95DEC)(1, &dword_95D50);
  ((void (__fastcall *)(int, int *))off_95DF8)(1, &dword_95D54);
  v24 = dword_95D54;
  v25 = dword_95D50 == 0;
  if ( dword_95D50 )
    v25 = dword_95D54 == 0;
  if ( v25 )
  {
    if ( dword_95D50 )
    {
      ((void (__fastcall *)(int, int *))off_95DF4)(1, &dword_95D50);
      v24 = dword_95D54;
    }
    if ( v24 )
      ((void (__fastcall *)(int, int *))off_95E00)(1, &dword_95D54);
    dword_95D50 = 0;
    dword_95D54 = 0;
    goto LABEL_53;
  }
  ((void (*)(void))off_95DF0)();
  ((void (__fastcall *)(int, int))off_95DFC)(34962, dword_95D54);
  ((void (__fastcall *)(int, int, _DWORD, int))off_95E04)(34962, 288, 0, 35040);
  ((void (__fastcall *)(_DWORD, int, int, _DWORD, int, _DWORD))off_95E0C)(0, 3, 5126, 0, 12, 0);
  ((void (__fastcall *)(_DWORD))off_95E10)(0);
  dword_95D4C = v20;
LABEL_14:
  ((void (__fastcall *)(char *))off_95D70)("zhenya_diag_touch");
  ((void (__fastcall *)(int))off_95D70)(3042);
  ((void (__fastcall *)(int))off_95D6C)(2929);
  ((void (__fastcall *)(int))off_95D78)(515);
  ((void (__fastcall *)(int))off_95D74)(1);
  ((void (__fastcall *)(int, int, int, int))off_95D80)(1, 1, 1, 1);
  ((void (__fastcall *)(int))off_95DD4)(dword_95D4C);
  ((void (__fastcall *)(int))off_95DF0)(dword_95D50);
  ((void (__fastcall *)(int, int))off_95DFC)(34962, dword_95D54);
  v5 = 0;
  ((void (__fastcall *)(int, _DWORD, int, int))off_95E08)(34962, 0, 288, a1);
  ((void (__fastcall *)(int, int, _DWORD, float *))off_95DE8)(dword_95D58, 1, 0, &v35);
  ((void (__fastcall *)(int, int, _DWORD, _BYTE *))off_95DE8)(dword_95D5C, 1, 0, v51);
  v6 = 0.0;
  v7 = 0.0;
  do
  {
    v8 = (float *)(a1 + v5);
    v5 += 12;
    v7 = v7 + (float)(v8[2] / 24.0);
    v6 = v6 + (float)(v8[1] / 24.0);
    v4 = v4 + (float)(*v8 / 24.0);
  }
  while ( v5 != 288 );
  if ( off_95D7C )
  {
    v9 = (float)(v6 * v40) + (float)(v36 * v4);
    v10 = (float)((float)(v6 * v39) + (float)(v35 * v4)) + (float)(v43 * v7);
    v11 = (float)((float)(v41 * v6) + (float)(v37 * v4)) + (float)(v45 * v7);
    v12 = 2.0;
    v13 = sqrtf(
            (float)((float)((float)(v48 + (float)(v9 + (float)(v44 * v7)))
                          * (float)(v48 + (float)(v9 + (float)(v44 * v7))))
                  + (float)((float)(v47 + v10) * (float)(v47 + v10)))
          + (float)((float)(v49 + v11) * (float)(v49 + v11)));
    if ( v13 > 4.0 )
      v12 = 8.0 / v13;
    if ( v12 < 1.0 )
      v12 = 1.0;
    ((void (__fastcall *)(_DWORD))off_95D7C)(LODWORD(v12));
  }
  ((void (__fastcall *)(int, _DWORD, int))off_95E14)(1, 0, 24);
  if ( off_95D7C )
    ((void (__fastcall *)(int))off_95D7C)(v34);
  ((void (__fastcall *)(int))off_95D78)(v33);
  ((void (__fastcall *)(_DWORD))off_95DF0)(v27[1]);
  ((void (__fastcall *)(int, _DWORD))off_95DFC)(34962, v27[2]);
  ((void (__fastcall *)(_DWORD))off_95DD4)(v27[0]);
  ((void (__fastcall *)(_DWORD))off_95D74)(v28);
  ((void (__fastcall *)(unsigned int, unsigned int, unsigned int, unsigned int))off_95D80)(
    v29 & 1,
    (v29 >> 1) & 1,
    (v29 >> 2) & 1,
    (v29 >> 3) & 1);
  v14 = (void (__fastcall **)(int))&off_95D6C;
  v15 = (void (__fastcall **)(char *))&off_95D6C;
  if ( !v30 )
    v15 = (void (__fastcall **)(char *))&off_95D70;
  (*v15)("zhenya_diag_touch");
  v16 = (void (__fastcall **)(int))&off_95D6C;
  if ( !v31 )
    v16 = (void (__fastcall **)(int))&off_95D70;
  (*v16)(3042);
  if ( !v32 )
    v14 = (void (__fastcall **)(int))&off_95D70;
  (*v14)(2929);
  return 1;
}


/* ===== sub_1CA80 @ 0x1ca80 size=290 ===== */
bool __fastcall sub_1CA80(_DWORD **a1, int *a2, int a3, _DWORD *a4)
{
  bool v4; // zf
  _BOOL4 result; // r0
  int v6; // r2
  bool v7; // zf
  __int64 v8; // d17
  __int64 v9; // d18
  __int64 v10; // d19
  __int64 v11; // d20
  __int64 v12; // d21
  __int64 v13; // d22
  __int64 v14; // d23
  int v15; // r2

  v4 = a1 == 0;
  if ( a1 )
  {
    a4 = *a1;
    v4 = *a1 == 0;
  }
  if ( v4 )
    return 0;
  v6 = *a4;
  result = 0;
  v7 = *a4 == 0;
  if ( *a4 )
  {
    a4 = (_DWORD *)a4[1];
    v7 = a4 == 0;
  }
  if ( !v7 && v6 + 64 <= (unsigned int)a4 && v6 + 0x10000 >= (unsigned int)a4 )
  {
    v8 = *((_QWORD *)a4 - 7);
    v9 = *((_QWORD *)a4 - 6);
    v10 = *((_QWORD *)a4 - 5);
    v11 = *((_QWORD *)a4 - 4);
    v12 = *((_QWORD *)a4 - 3);
    v13 = *((_QWORD *)a4 - 2);
    v14 = *((_QWORD *)a4 - 1);
    *(_QWORD *)a2 = *((_QWORD *)a4 - 8);
    *((_QWORD *)a2 + 1) = v8;
    *((_QWORD *)a2 + 2) = v9;
    *((_QWORD *)a2 + 3) = v10;
    *((_QWORD *)a2 + 4) = v11;
    *((_QWORD *)a2 + 5) = v12;
    v15 = *a2;
    *((_QWORD *)a2 + 6) = v13;
    *((_QWORD *)a2 + 7) = v14;
    return (v15 & 0x7FFFFFFFu) < 0x7F800000
        && (a2[1] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[2] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[3] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[4] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[5] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[6] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[7] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[8] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[9] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[10] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[11] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[12] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[13] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[14] & 0x7FFFFFFFu) < 0x7F800000
        && (a2[15] & 0x7FFFFFFFu) < 0x7F800000;
  }
  return result;
}


/* ===== sub_1CBA4 @ 0x1cba4 size=78 ===== */
int __fastcall sub_1CBA4(int a1, int a2)
{
  int v2; // r4
  int result; // r0
  int v4; // [sp+0h] [bp-10h] BYREF
  int v5; // [sp+4h] [bp-Ch] BYREF

  v5 = a2;
  v2 = off_95DA8();
  result = 0;
  if ( v2 )
  {
    v4 = 0;
    off_95DAC(v2, 1, &v5, 0);
    off_95DB0(v2);
    off_95DB4(v2, 35713, &v4);
    if ( v4 )
    {
      return v2;
    }
    else
    {
      off_95DB8(v2);
      return 0;
    }
  }
  return result;
}


/* ===== zhenya_hud_begin @ 0x1cbf8 size=1230 ===== */
int __fastcall zhenya_hud_begin(float a1, float a2, int a3, _DWORD *a4, float a5)
{
  int result; // r0
  int v10; // r2
  _DWORD *v11; // r3
  float v12; // s4
  float v13; // s6
  float v14; // s29
  float v15; // s11
  float v16; // s14
  float v17; // s8
  float v18; // s12
  float v19; // s14
  float v20; // s0
  float v21; // s26
  float v22; // s24
  float v23; // s3
  int v24; // r10
  float v25; // s0
  _BOOL4 v26; // r9
  _BOOL4 v27; // r2
  _BOOL4 v28; // lr
  bool v29; // zf
  bool v30; // zf
  bool v31; // zf
  bool v32; // zf
  bool v33; // zf
  bool v34; // zf
  __int64 v35; // [sp+4h] [bp-16Ch]
  int v36; // [sp+Ch] [bp-164h]
  float v37; // [sp+10h] [bp-160h]
  _BOOL4 v38; // [sp+1Ch] [bp-154h]
  _BOOL4 v39; // [sp+28h] [bp-148h]
  float v40; // [sp+38h] [bp-138h]
  _BYTE v41[16]; // [sp+40h] [bp-130h] BYREF
  float v42[16]; // [sp+50h] [bp-120h] BYREF
  int v43[16]; // [sp+90h] [bp-E0h] BYREF
  float v44; // [sp+D0h] [bp-A0h] BYREF
  float v45; // [sp+D4h] [bp-9Ch]
  float v46; // [sp+D8h] [bp-98h]
  float v47; // [sp+DCh] [bp-94h]
  float v48; // [sp+E0h] [bp-90h]
  float v49; // [sp+E4h] [bp-8Ch]
  float v50; // [sp+E8h] [bp-88h]
  float v51; // [sp+ECh] [bp-84h]
  float v52; // [sp+F0h] [bp-80h]
  float v53; // [sp+F4h] [bp-7Ch]
  float v54; // [sp+F8h] [bp-78h]
  float v55; // [sp+FCh] [bp-74h]
  float v56; // [sp+100h] [bp-70h]
  float v57; // [sp+104h] [bp-6Ch]
  float v58; // [sp+108h] [bp-68h]
  float v59; // [sp+10Ch] [bp-64h]

  result = 0;
  if ( off_95E28 && off_95E2C && dword_95E1C )
  {
    if ( *(_DWORD *)dword_95E1C
      && sub_1CA80((_DWORD **)dword_95E1C, (int *)&v44, a3, a4)
      && sub_1CA80((_DWORD **)dword_95E24, v43, v10, v11)
      && (v12 = fabsf(*(float *)v43), v12 > 0.000001) )
    {
      result = 0;
      v13 = fabsf(*(float *)&v43[5]);
      if ( v13 > 0.000001 )
      {
        v14 = (float)(a2 + (float)(*(float *)&a4 * (float)(2.0 / v13))) - (float)(a5 * a2);
        v15 = (float)(v47 * 0.0) + 0.0;
        v16 = (float)(a1 + (float)(*(float *)&a3 * (float)(2.0 / v12))) - (float)(a5 * a1);
        v40 = v58 + (float)((float)(v54 * 0.0) + (float)((float)((float)(v46 * v16) + 0.0) + (float)(v50 * v14)));
        v17 = v57 + (float)((float)(v53 * 0.0) + (float)((float)((float)(v45 * v16) + 0.0) + (float)(v49 * v14)));
        v18 = v59 + (float)((float)(v55 * 0.0) + (float)((float)((float)(v47 * v16) + 0.0) + (float)(v51 * v14)));
        v19 = v56 + (float)((float)(v52 * 0.0) + (float)((float)((float)(v44 * v16) + 0.0) + (float)(v48 * v14)));
        v20 = (float)(v46 * 0.0) + 0.0;
        v37 = fabs((float)(v59 * 0.0) + (float)(v55 + (float)((float)(v51 * 0.0) + v15)));
        v21 = (float)(v58 * 0.0) + (float)(v54 + (float)((float)(v50 * 0.0) + v20));
        v22 = (float)(v45 * 0.0) + 0.0;
        v23 = (float)(v44 * 0.0) + 0.0;
        v36 = fabs(
                (float)(v58 * 0.0)
              + (float)((float)(v54 * 0.0) + (float)((float)(v50 * 0.0) + (float)((float)(v46 * a5) + 0.0))));
        v24 = fabs(v21);
        v25 = (float)(v58 * 0.0) + (float)((float)(v54 * 0.0) + (float)(v20 + (float)(v50 * a5)));
        v39 = COERCE_INT(fabs((float)(v57 * 0.0) + (float)((float)(v53 * 0.0) + (float)(v22 + (float)(v49 * a5))))) >= 2139095040;
        v26 = COERCE_INT(fabs((float)(v56 * 0.0) + (float)((float)(v52 * 0.0) + (float)(v23 + (float)(v48 * a5))))) >= 2139095040;
        v38 = COERCE_UNSIGNED_INT(fabs((float)(v59 * 0.0) + (float)((float)(v55 * 0.0) + (float)(v15 + (float)(v51 * a5))))) >= 0x7F800000;
        HIDWORD(v35) = COERCE_UNSIGNED_INT(fabs((float)(v56 * 0.0) + (float)(v52 + (float)((float)(v48 * 0.0) + v23)))) >= 0x7F800000;
        LODWORD(v35) = COERCE_INT(fabs((float)(v57 * 0.0) + (float)(v53 + (float)((float)(v49 * 0.0) + v22)))) >= 2139095040;
        v27 = COERCE_INT(
                fabs(
                  (float)(v59 * 0.0)
                + (float)((float)(v55 * 0.0) + (float)((float)(v51 * 0.0) + (float)((float)(v47 * a5) + 0.0))))) >= 2139095040;
        v28 = COERCE_INT(
                fabs(
                  (float)(v57 * 0.0)
                + (float)((float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)((float)(v45 * a5) + 0.0))))) >= 2139095040;
        v42[6] = v25;
        v42[11] = (float)(v59 * 0.0) + (float)(v55 + (float)((float)(v51 * 0.0) + v15));
        v42[7] = (float)(v59 * 0.0) + (float)((float)(v55 * 0.0) + (float)(v15 + (float)(v51 * a5)));
        v42[1] = (float)(v57 * 0.0)
               + (float)((float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)((float)(v45 * a5) + 0.0)));
        v42[5] = (float)(v57 * 0.0) + (float)((float)(v53 * 0.0) + (float)(v22 + (float)(v49 * a5)));
        v42[4] = (float)(v56 * 0.0) + (float)((float)(v52 * 0.0) + (float)(v23 + (float)(v48 * a5)));
        v42[10] = v21;
        v42[9] = (float)(v57 * 0.0) + (float)(v53 + (float)((float)(v49 * 0.0) + v22));
        v42[8] = (float)(v56 * 0.0) + (float)(v52 + (float)((float)(v48 * 0.0) + v23));
        v42[3] = (float)(v59 * 0.0)
               + (float)((float)(v55 * 0.0) + (float)((float)(v51 * 0.0) + (float)((float)(v47 * a5) + 0.0)));
        v42[2] = (float)(v58 * 0.0)
               + (float)((float)(v54 * 0.0) + (float)((float)(v50 * 0.0) + (float)((float)(v46 * a5) + 0.0)));
        v42[0] = (float)(v56 * 0.0)
               + (float)((float)(v52 * 0.0) + (float)((float)(v48 * 0.0) + (float)((float)(v44 * a5) + 0.0)));
        v42[15] = v18;
        v42[14] = v40;
        v42[13] = v17;
        v42[12] = v19;
        if ( COERCE_INT(fabs(v42[0])) < 2139095040 && !v28 )
        {
          v29 = v36 < 2139095040;
          if ( v36 < 2139095040 )
            v29 = !v27;
          if ( v29 )
          {
            v30 = !v26;
            if ( !v26 )
              v30 = !v39;
            if ( v30 )
            {
              v31 = (LODWORD(v25) & 0x7FFFFFFFu) < 0x7F800000;
              if ( (LODWORD(v25) & 0x7FFFFFFFu) < 0x7F800000 )
                v31 = !v38;
              if ( v31 && !v35 )
              {
                v32 = v24 < 2139095040;
                if ( v24 < 2139095040 )
                  v32 = SLODWORD(v37) < 2139095040;
                if ( v32 )
                {
                  v33 = (LODWORD(v19) & 0x7FFFFFFFu) < 0x7F800000;
                  if ( (LODWORD(v19) & 0x7FFFFFFFu) < 0x7F800000 )
                    v33 = (LODWORD(v17) & 0x7FFFFFFFu) < 0x7F800000;
                  if ( v33 )
                  {
                    v34 = (LODWORD(v40) & 0x7FFFFFFFu) < 0x7F800000;
                    if ( (LODWORD(v40) & 0x7FFFFFFFu) < 0x7F800000 )
                      v34 = (LODWORD(v18) & 0x7FFFFFFFu) < 0x7F800000;
                    if ( v34 )
                    {
                      off_95E28(v41, *(_DWORD *)dword_95E1C, v42);
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== zhenya_hud_proj_begin @ 0x1d0c8 size=1188 ===== */
int __fastcall zhenya_hud_proj_begin(float a1, float a2, int a3, _DWORD *a4, float a5)
{
  int result; // r0
  float v10; // s4
  float v11; // s8
  float v12; // s31
  float v13; // s16
  float v14; // s3
  float v15; // s4
  float v16; // s21
  float v17; // s14
  float v18; // s3
  float v19; // s0
  float v20; // s26
  float v21; // s28
  float v22; // s9
  float v23; // s0
  _BOOL4 v24; // r9
  _BOOL4 v25; // r11
  _BOOL4 v26; // r4
  bool v27; // zf
  bool v28; // zf
  bool v29; // zf
  bool v30; // zf
  bool v31; // zf
  bool v32; // zf
  bool v33; // zf
  float v34; // [sp+8h] [bp-120h]
  int v35; // [sp+Ch] [bp-11Ch]
  _BOOL4 v36; // [sp+14h] [bp-114h]
  _BOOL4 v37; // [sp+24h] [bp-104h]
  _BYTE v38[16]; // [sp+38h] [bp-F0h] BYREF
  float v39[16]; // [sp+48h] [bp-E0h] BYREF
  float v40; // [sp+88h] [bp-A0h] BYREF
  float v41; // [sp+8Ch] [bp-9Ch]
  float v42; // [sp+90h] [bp-98h]
  float v43; // [sp+94h] [bp-94h]
  float v44; // [sp+98h] [bp-90h]
  float v45; // [sp+9Ch] [bp-8Ch]
  float v46; // [sp+A0h] [bp-88h]
  float v47; // [sp+A4h] [bp-84h]
  float v48; // [sp+A8h] [bp-80h]
  float v49; // [sp+ACh] [bp-7Ch]
  float v50; // [sp+B0h] [bp-78h]
  float v51; // [sp+B4h] [bp-74h]
  float v52; // [sp+B8h] [bp-70h]
  float v53; // [sp+BCh] [bp-6Ch]
  float v54; // [sp+C0h] [bp-68h]
  float v55; // [sp+C4h] [bp-64h]

  result = 0;
  if ( off_95E28 && off_95E2C && dword_95E24 )
  {
    if ( *(_DWORD *)dword_95E24
      && sub_1CA80((_DWORD **)dword_95E24, (int *)&v40, a3, a4)
      && (v10 = fabsf(v40), v10 > 0.000001) )
    {
      result = 0;
      v11 = fabsf(v45);
      if ( v11 > 0.000001 )
      {
        v12 = (float)(a2 + (float)(*(float *)&a4 * (float)(2.0 / v11))) - (float)(a5 * a2);
        v13 = (float)(v43 * 0.0) + 0.0;
        v14 = (float)(a1 + (float)(*(float *)&a3 * (float)(2.0 / v10))) - (float)(a5 * a1);
        v15 = v54 + (float)((float)(v50 * 0.0) + (float)((float)((float)(v42 * v14) + 0.0) + (float)(v46 * v12)));
        v16 = v53 + (float)((float)(v49 * 0.0) + (float)((float)((float)(v41 * v14) + 0.0) + (float)(v45 * v12)));
        v17 = v55 + (float)((float)(v51 * 0.0) + (float)((float)((float)(v43 * v14) + 0.0) + (float)(v47 * v12)));
        v18 = v52 + (float)((float)(v48 * 0.0) + (float)((float)((float)(v40 * v14) + 0.0) + (float)(v44 * v12)));
        v19 = (float)(v42 * 0.0) + 0.0;
        v35 = fabs(
                (float)(v53 * 0.0)
              + (float)((float)(v49 * 0.0) + (float)((float)(v45 * 0.0) + (float)((float)(v41 * a5) + 0.0))));
        v34 = fabs((float)(v55 * 0.0) + (float)(v51 + (float)((float)(v47 * 0.0) + v13)));
        v20 = (float)(v54 * 0.0) + (float)(v50 + (float)((float)(v46 * 0.0) + v19));
        v21 = (float)(v41 * 0.0) + 0.0;
        v22 = (float)(v40 * 0.0) + 0.0;
        v23 = (float)(v54 * 0.0) + (float)((float)(v50 * 0.0) + (float)(v19 + (float)(v46 * a5)));
        v37 = COERCE_INT(fabs((float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)(v21 + (float)(v45 * a5))))) >= 2139095040;
        v24 = COERCE_INT(fabs((float)(v52 * 0.0) + (float)((float)(v48 * 0.0) + (float)(v22 + (float)(v44 * a5))))) >= 2139095040;
        v36 = COERCE_INT(fabs((float)(v53 * 0.0) + (float)(v49 + (float)((float)(v45 * 0.0) + v21)))) >= 2139095040;
        v25 = COERCE_INT(
                fabs(
                  (float)(v55 * 0.0)
                + (float)((float)(v51 * 0.0) + (float)((float)(v47 * 0.0) + (float)((float)(v43 * a5) + 0.0))))) >= 2139095040;
        v26 = COERCE_INT(
                fabs(
                  (float)(v54 * 0.0)
                + (float)((float)(v50 * 0.0) + (float)((float)(v46 * 0.0) + (float)((float)(v42 * a5) + 0.0))))) >= 2139095040;
        v39[6] = v23;
        v39[7] = (float)(v55 * 0.0) + (float)((float)(v51 * 0.0) + (float)(v13 + (float)(v47 * a5)));
        v39[5] = (float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)(v21 + (float)(v45 * a5)));
        v39[4] = (float)(v52 * 0.0) + (float)((float)(v48 * 0.0) + (float)(v22 + (float)(v44 * a5)));
        v39[11] = (float)(v55 * 0.0) + (float)(v51 + (float)((float)(v47 * 0.0) + v13));
        v39[10] = v20;
        v39[9] = (float)(v53 * 0.0) + (float)(v49 + (float)((float)(v45 * 0.0) + v21));
        v39[8] = (float)(v52 * 0.0) + (float)(v48 + (float)((float)(v44 * 0.0) + v22));
        v39[3] = (float)(v55 * 0.0)
               + (float)((float)(v51 * 0.0) + (float)((float)(v47 * 0.0) + (float)((float)(v43 * a5) + 0.0)));
        v39[2] = (float)(v54 * 0.0)
               + (float)((float)(v50 * 0.0) + (float)((float)(v46 * 0.0) + (float)((float)(v42 * a5) + 0.0)));
        v39[1] = (float)(v53 * 0.0)
               + (float)((float)(v49 * 0.0) + (float)((float)(v45 * 0.0) + (float)((float)(v41 * a5) + 0.0)));
        v39[0] = (float)(v52 * 0.0)
               + (float)((float)(v48 * 0.0) + (float)((float)(v44 * 0.0) + (float)((float)(v40 * a5) + 0.0)));
        v39[15] = v17;
        v39[14] = v15;
        v39[13] = v16;
        v39[12] = v18;
        if ( COERCE_INT(fabs(v39[0])) < 2139095040 && v35 < 2139095040 )
        {
          v27 = !v26;
          if ( !v26 )
            v27 = !v25;
          if ( v27 )
          {
            v28 = !v24;
            if ( !v24 )
              v28 = !v37;
            if ( v28 )
            {
              v29 = (LODWORD(v23) & 0x7FFFFFFFu) < 0x7F800000;
              if ( (LODWORD(v23) & 0x7FFFFFFFu) < 0x7F800000 )
                v29 = COERCE_UNSIGNED_INT(fabs((float)(v55 * 0.0) + (float)((float)(v51 * 0.0)
                                                                          + (float)(v13 + (float)(v47 * a5))))) < 0x7F800000;
              if ( v29 )
              {
                v30 = COERCE_UNSIGNED_INT(fabs((float)(v52 * 0.0) + (float)(v48 + (float)((float)(v44 * 0.0) + v22)))) < 0x7F800000;
                if ( COERCE_UNSIGNED_INT(fabs((float)(v52 * 0.0) + (float)(v48 + (float)((float)(v44 * 0.0) + v22)))) < 0x7F800000 )
                  v30 = !v36;
                if ( v30 )
                {
                  v31 = (LODWORD(v20) & 0x7FFFFFFFu) < 0x7F800000;
                  if ( (LODWORD(v20) & 0x7FFFFFFFu) < 0x7F800000 )
                    v31 = SLODWORD(v34) < 2139095040;
                  if ( v31 )
                  {
                    v32 = (LODWORD(v18) & 0x7FFFFFFFu) < 0x7F800000;
                    if ( (LODWORD(v18) & 0x7FFFFFFFu) < 0x7F800000 )
                      v32 = (LODWORD(v16) & 0x7FFFFFFFu) < 0x7F800000;
                    if ( v32 )
                    {
                      v33 = (LODWORD(v15) & 0x7FFFFFFFu) < 0x7F800000;
                      if ( (LODWORD(v15) & 0x7FFFFFFFu) < 0x7F800000 )
                        v33 = (LODWORD(v17) & 0x7FFFFFFFu) < 0x7F800000;
                      if ( v33 )
                      {
                        off_95E28(v38, *(_DWORD *)dword_95E24, v39);
                        return 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== zhenya_hud_proj_end @ 0x1d56c size=40 ===== */
int (**zhenya_hud_proj_end())(void)
{
  int (**result)(void); // r0
  bool v1; // zf

  result = &off_95E2C;
  if ( off_95E2C )
  {
    result = (int (**)(void))dword_95E24;
    v1 = dword_95E24 == 0;
    if ( dword_95E24 )
    {
      result = *(int (***)(void))dword_95E24;
      v1 = *(_DWORD *)dword_95E24 == 0;
    }
    if ( !v1 )
      return (int (**)(void))off_95E2C();
  }
  return result;
}


/* ===== zhenya_hud_begin_at @ 0x1d59c size=154 ===== */
int __fastcall zhenya_hud_begin_at(float a1, float a2, int a3, _DWORD *a4, float a5)
{
  float v9; // s0
  float v10; // s2
  int v12[16]; // [sp+0h] [bp-58h] BYREF

  if ( dword_95E24
    && sub_1CA80((_DWORD **)dword_95E24, v12, a3, a4)
    && (v9 = fabsf(*(float *)v12), v9 > 0.000001)
    && (v10 = fabsf(*(float *)&v12[5]), v10 > 0.000001) )
  {
    return j_j_zhenya_hud_begin(COERCE_INT((float)(a1 + a1) / v9), COERCE_INT((float)(a2 + a2) / v10), a3, (int)a4, a5);
  }
  else
  {
    return 0;
  }
}


/* ===== zhenya_ui_size @ 0x1d640 size=144 ===== */
int __fastcall zhenya_ui_size(float *a1, float *a2, int a3, _DWORD *a4)
{
  int result; // r0
  float v7; // s0
  float v8; // s2
  float v9; // s2
  _BOOL4 v10; // r2
  int v11[18]; // [sp+0h] [bp-50h] BYREF

  if ( !dword_95E24 )
    return 0;
  if ( !sub_1CA80((_DWORD **)dword_95E24, v11, (int)a1, a4) )
    return 0;
  v7 = fabsf(*(float *)v11);
  if ( v7 <= 0.000001 )
    return 0;
  result = 0;
  v8 = fabsf(*(float *)&v11[5]);
  if ( v8 > 0.000001 )
  {
    v9 = 2.0 / v8;
    *a1 = 2.0 / v7;
    *a2 = v9;
    v10 = v9 < INFINITY;
    if ( v9 > INFINITY )
      v10 = 1;
    if ( (*(_DWORD *)a1 & 0x7FFFFFFFu) < 0x7F800000 )
      result = 1;
    return result & v10;
  }
  return result;
}


/* ===== zhenya_world_squeeze @ 0x1d6dc size=1056 ===== */
int __fastcall zhenya_world_squeeze(float a1, float a2)
{
  int result; // r0
  _BOOL4 v5; // r1
  float v6; // s13
  float v7; // s7
  float v8; // s17
  float v9; // s19
  float v10; // s3
  float v11; // s29
  float v12; // s7
  float v13; // s22
  float v14; // s26
  float v15; // s11
  float v16; // s13
  float v17; // s2
  float v18; // r1
  float v19; // r4
  _BOOL4 v20; // r9
  _BOOL4 v21; // lr
  bool v22; // zf
  bool v23; // zf
  bool v24; // zf
  bool v25; // zf
  bool v26; // zf
  bool v27; // zf
  __int64 v28; // [sp+4h] [bp-12Ch]
  float v29; // [sp+18h] [bp-118h]
  float v30; // [sp+1Ch] [bp-114h]
  int v31; // [sp+20h] [bp-110h]
  int v32; // [sp+28h] [bp-108h]
  float v33; // [sp+2Ch] [bp-104h]
  int v34; // [sp+30h] [bp-100h]
  _BOOL4 v35; // [sp+34h] [bp-FCh]
  _BYTE v36[16]; // [sp+40h] [bp-F0h] BYREF
  float v37[16]; // [sp+50h] [bp-E0h] BYREF
  float v38; // [sp+90h] [bp-A0h] BYREF
  float v39; // [sp+94h] [bp-9Ch]
  float v40; // [sp+98h] [bp-98h]
  float v41; // [sp+9Ch] [bp-94h]
  float v42; // [sp+A0h] [bp-90h]
  float v43; // [sp+A4h] [bp-8Ch]
  float v44; // [sp+A8h] [bp-88h]
  float v45; // [sp+ACh] [bp-84h]
  float v46; // [sp+B0h] [bp-80h]
  float v47; // [sp+B4h] [bp-7Ch]
  float v48; // [sp+B8h] [bp-78h]
  float v49; // [sp+BCh] [bp-74h]
  float v50; // [sp+C0h] [bp-70h]
  float v51; // [sp+C4h] [bp-6Ch]
  float v52; // [sp+C8h] [bp-68h]
  float v53; // [sp+CCh] [bp-64h]

  result = 0;
  if ( off_95E28 && off_95E2C && dword_95E1C )
  {
    if ( *(_DWORD *)dword_95E1C )
    {
      v5 = sub_1CA80((_DWORD **)dword_95E1C, (int *)&v38, dword_95E1C, &dword_95E1C);
      result = 0;
      if ( v5 )
      {
        v6 = (float)(v39 * 0.0) + 0.0;
        v7 = (float)(v38 * 0.0) + 0.0;
        v8 = (float)(v40 * 0.0) + 0.0;
        v9 = (float)(v41 * 0.0) + 0.0;
        v10 = (float)(v50 * 0.0) + (float)(v46 + (float)((float)(v42 * 0.0) + v7));
        v11 = (float)(v51 * 0.0) + (float)(v47 + (float)((float)(v43 * 0.0) + v6));
        v12 = v7 - (float)(v42 * a2);
        v34 = fabs((float)(v51 * 0.0) + (float)((float)(v47 * 0.0) + (float)((float)(v43 * 0.0) + (float)(v39 + 0.0))));
        v33 = fabs((float)(v53 * 0.0) + (float)(v49 + (float)((float)(v45 * 0.0) + v9)));
        v32 = fabs((float)(v52 * 0.0) + (float)((float)(v48 * 0.0) + (float)((float)(v44 * 0.0) + (float)(v40 + 0.0))));
        v31 = fabs((float)(v52 * 0.0) + (float)(v48 + (float)((float)(v44 * 0.0) + v8)));
        v30 = fabs((float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)((float)(v45 * 0.0) + (float)(v41 + 0.0))));
        v29 = fabs(v11);
        v13 = (float)(v50 * 0.0)
            + (float)((float)(v46 * 0.0) + (float)((float)((float)(v38 * 0.0) + 0.0) + (float)(v42 * a1)));
        v14 = (float)(v51 * 0.0) + (float)((float)(v47 * 0.0) + (float)(v6 + (float)(v43 * a1)));
        v15 = v51 + (float)((float)(v47 * 0.0) + (float)(v6 - (float)(v43 * a2)));
        v16 = (float)(v52 * 0.0) + (float)((float)(v48 * 0.0) + (float)(v8 + (float)(v44 * a1)));
        v17 = (float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)(v9 + (float)(v45 * a1)));
        v18 = fabs(
                (float)(v51 * 0.0)
              + (float)((float)(v47 * 0.0) + (float)((float)((float)(v39 * 0.0) + 0.0) + (float)(v43 * a1))));
        v19 = fabs(v17);
        v35 = COERCE_INT(fabs(v50 + (float)((float)(v46 * 0.0) + v12))) >= 2139095040;
        v20 = COERCE_INT(fabs(v16)) >= 2139095040;
        HIDWORD(v28) = COERCE_INT(fabs(v52 + (float)((float)(v48 * 0.0) + (float)(v8 - (float)(v44 * a2))))) >= 2139095040;
        v21 = COERCE_INT(fabs(v13)) >= 2139095040;
        LODWORD(v28) = COERCE_INT(fabs(v53 + (float)((float)(v49 * 0.0) + (float)(v9 - (float)(v45 * a2))))) >= 2139095040;
        v37[15] = v53 + (float)((float)(v49 * 0.0) + (float)(v9 - (float)(v45 * a2)));
        v37[14] = v52 + (float)((float)(v48 * 0.0) + (float)(v8 - (float)(v44 * a2)));
        v37[13] = v15;
        v37[12] = v50 + (float)((float)(v46 * 0.0) + v12);
        v37[7] = v17;
        v37[6] = v16;
        v37[5] = v14;
        v37[4] = v13;
        v37[11] = (float)(v53 * 0.0) + (float)(v49 + (float)((float)(v45 * 0.0) + v9));
        v37[10] = (float)(v52 * 0.0) + (float)(v48 + (float)((float)(v44 * 0.0) + v8));
        v37[9] = v11;
        v37[8] = v10;
        v37[3] = (float)(v53 * 0.0) + (float)((float)(v49 * 0.0) + (float)((float)(v45 * 0.0) + (float)(v41 + 0.0)));
        v37[2] = (float)(v52 * 0.0) + (float)((float)(v48 * 0.0) + (float)((float)(v44 * 0.0) + (float)(v40 + 0.0)));
        v37[1] = (float)(v51 * 0.0) + (float)((float)(v47 * 0.0) + (float)((float)(v43 * 0.0) + (float)(v39 + 0.0)));
        v37[0] = (float)(v50 * 0.0) + (float)((float)(v46 * 0.0) + (float)((float)(v42 * 0.0) + (float)(v38 + 0.0)));
        if ( COERCE_INT(fabs(v37[0])) < 2139095040 && v34 < 2139095040 )
        {
          v22 = v32 < 2139095040;
          if ( v32 < 2139095040 )
            v22 = SLODWORD(v30) < 2139095040;
          if ( v22 )
          {
            v23 = !v21;
            if ( !v21 )
              v23 = SLODWORD(v18) < 2139095040;
            if ( v23 )
            {
              v24 = !v20;
              if ( !v20 )
                v24 = SLODWORD(v19) < 2139095040;
              if ( v24 )
              {
                v25 = (LODWORD(v10) & 0x7FFFFFFFu) < 0x7F800000;
                if ( (LODWORD(v10) & 0x7FFFFFFFu) < 0x7F800000 )
                  v25 = SLODWORD(v29) < 2139095040;
                if ( v25 )
                {
                  v26 = v31 < 2139095040;
                  if ( v31 < 2139095040 )
                    v26 = SLODWORD(v33) < 2139095040;
                  if ( v26 )
                  {
                    v27 = !v35;
                    if ( !v35 )
                      v27 = (LODWORD(v15) & 0x7FFFFFFFu) < 0x7F800000;
                    if ( v27 && !v28 )
                    {
                      off_95E28(v36, *(_DWORD *)dword_95E1C, v37);
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== zhenya_screen_squeeze @ 0x1db00 size=942 ===== */
int __fastcall zhenya_screen_squeeze(float a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  _BOOL4 v6; // r1
  float v7; // s8
  float v8; // s9
  float v9; // s2
  float v10; // s15
  float v11; // s0
  float v12; // s25
  float v13; // s18
  float v14; // s2
  float v15; // s28
  float v16; // s20
  float v17; // s17
  float v18; // s28
  float v19; // s4
  _BOOL4 v20; // r10
  _BOOL4 v21; // r5
  _BOOL4 v22; // r4
  _BOOL4 v23; // r9
  _BOOL4 v24; // r0
  _BOOL4 v25; // [sp+Ch] [bp-114h]
  _BOOL4 v26; // [sp+10h] [bp-110h]
  _BOOL4 v27; // [sp+14h] [bp-10Ch]
  int v28; // [sp+1Ch] [bp-104h]
  int v29; // [sp+20h] [bp-100h]
  int v30; // [sp+24h] [bp-FCh]
  int v31; // [sp+28h] [bp-F8h]
  int v32; // [sp+2Ch] [bp-F4h]
  _BYTE v33[16]; // [sp+30h] [bp-F0h] BYREF
  float v34; // [sp+40h] [bp-E0h] BYREF
  float v35; // [sp+44h] [bp-DCh]
  float v36; // [sp+48h] [bp-D8h]
  float v37; // [sp+4Ch] [bp-D4h]
  float v38; // [sp+50h] [bp-D0h]
  float v39; // [sp+54h] [bp-CCh]
  float v40; // [sp+58h] [bp-C8h]
  float v41; // [sp+5Ch] [bp-C4h]
  float v42; // [sp+60h] [bp-C0h]
  float v43; // [sp+64h] [bp-BCh]
  float v44; // [sp+68h] [bp-B8h]
  float v45; // [sp+6Ch] [bp-B4h]
  float v46; // [sp+70h] [bp-B0h]
  float v47; // [sp+74h] [bp-ACh]
  float v48; // [sp+78h] [bp-A8h]
  float v49; // [sp+7Ch] [bp-A4h]
  float v50; // [sp+80h] [bp-A0h] BYREF
  float v51; // [sp+84h] [bp-9Ch]
  float v52; // [sp+88h] [bp-98h]
  float v53; // [sp+8Ch] [bp-94h]
  float v54; // [sp+90h] [bp-90h]
  float v55; // [sp+94h] [bp-8Ch]
  float v56; // [sp+98h] [bp-88h]
  float v57; // [sp+9Ch] [bp-84h]
  float v58; // [sp+A0h] [bp-80h]
  float v59; // [sp+A4h] [bp-7Ch]
  float v60; // [sp+A8h] [bp-78h]
  float v61; // [sp+ACh] [bp-74h]
  float v62; // [sp+B0h] [bp-70h]
  float v63; // [sp+B4h] [bp-6Ch]
  float v64; // [sp+B8h] [bp-68h]
  float v65; // [sp+BCh] [bp-64h]

  result = 0;
  if ( off_95E28 && dword_95E24 )
  {
    if ( !*(_DWORD *)dword_95E24 )
      return 0;
    v6 = sub_1CA80((_DWORD **)dword_95E24, (int *)&v50, dword_95E24, a4);
    result = 0;
    if ( !v6 )
      return result;
    v7 = (float)(v58 * 0.0) + 0.0;
    v8 = (float)(v54 * 0.0) + 0.0;
    v9 = (float)(v59 * 0.0) + v7;
    v10 = (float)(v55 * 0.0) + v8;
    v11 = v61 + (float)((float)(v60 * 0.0) + v9);
    v12 = (float)(v50 * 0.0) + 0.0;
    v40 = (float)(v57 * 0.0) + (float)(v56 + v10);
    v13 = (float)(v51 * 0.0) + v12;
    v14 = (float)(v61 * 0.0) + (float)(v60 + v9);
    v41 = v57 + (float)((float)(v56 * 0.0) + v10);
    v15 = (float)(v62 * 0.0) + 0.0;
    v16 = 1.0 - a1;
    v36 = (float)(v53 * 0.0) + (float)(v52 + v13);
    v34 = (float)(v53 * 0.0) + (float)((float)(v52 * 0.0) + (float)((float)(v51 * 0.0) + (float)(v50 + 0.0)));
    v37 = v53 + (float)((float)(v52 * 0.0) + v13);
    v38 = (float)(v57 * 0.0) + (float)((float)(v56 * 0.0) + (float)((float)(v55 * 0.0) + (float)(v54 + 0.0)));
    v39 = (float)((float)(v56 * 0.0) + (float)(v8 + (float)(a1 * v55))) - (float)((float)(1.0 - a1) * v57);
    v35 = (float)((float)(v52 * 0.0) + (float)(v12 + (float)(a1 * v51))) - (float)((float)(1.0 - a1) * v53);
    v17 = (float)(v63 * 0.0) + v15;
    v28 = fabs(v36);
    v18 = v15 + (float)(a1 * v63);
    v19 = (float)((float)(v60 * 0.0) + (float)(v7 + (float)(a1 * v59))) - (float)((float)(1.0 - a1) * v61);
    v32 = fabs((float)(v65 * 0.0) + (float)((float)(v64 * 0.0) + (float)((float)(v63 * 0.0) + (float)(v62 + 0.0))));
    v31 = fabs(v65 + (float)((float)(v64 * 0.0) + v17));
    v30 = fabs((float)(v65 * 0.0) + (float)(v64 + v17));
    v29 = fabs((float)((float)(v64 * 0.0) + v18) - (float)((float)(1.0 - a1) * v65));
    v27 = COERCE_UNSIGNED_INT(fabs(v39)) >= 0x7F800000;
    v25 = COERCE_UNSIGNED_INT(fabs(v19)) >= 0x7F800000;
    v20 = COERCE_UNSIGNED_INT(fabs(v35)) >= 0x7F800000;
    v26 = COERCE_INT(fabs(v41)) >= 2139095040;
    v21 = COERCE_INT(fabs(v40)) >= 2139095040;
    v22 = COERCE_INT(fabs((float)(v61 * 0.0) + (float)((float)(v60 * 0.0)
                                                     + (float)((float)(v59 * 0.0) + (float)(v58 + 0.0))))) >= 2139095040;
    v23 = COERCE_INT(fabs(v38)) >= 2139095040;
    v24 = COERCE_INT(fabs(v37)) >= 2139095040;
    v45 = v11;
    v44 = v14;
    v43 = v19;
    v42 = (float)(v61 * 0.0) + (float)((float)(v60 * 0.0) + (float)((float)(v59 * 0.0) + (float)(v58 + 0.0)));
    v47 = (float)((float)(v64 * 0.0) + v18) - (float)(v16 * v65);
    v46 = (float)(v65 * 0.0) + (float)((float)(v64 * 0.0) + (float)((float)(v63 * 0.0) + (float)(v62 + 0.0)));
    v48 = (float)(v65 * 0.0) + (float)(v64 + v17);
    v49 = v65 + (float)((float)(v64 * 0.0) + v17);
    if ( COERCE_INT(fabs(v34)) >= 2139095040
      || v20
      || v28 >= 2139095040
      || v24
      || v23
      || v27
      || v21
      || v26
      || v22
      || v25
      || (LODWORD(v14) & 0x7FFFFFFFu) >= 0x7F800000
      || (LODWORD(v11) & 0x7FFFFFFFu) >= 0x7F800000
      || v32 >= 2139095040
      || v29 >= 2139095040
      || v30 >= 2139095040 )
    {
      return 0;
    }
    else
    {
      result = 0;
      if ( v31 < 2139095040 )
      {
        off_95E28(v33, *(_DWORD *)dword_95E24, &v34);
        return 1;
      }
    }
  }
  return result;
}


/* ===== zhenya_screen_squeeze_end @ 0x1debc size=40 ===== */
int (**zhenya_screen_squeeze_end())(void)
{
  int (**result)(void); // r0
  bool v1; // zf

  result = &off_95E2C;
  if ( off_95E2C )
  {
    result = (int (**)(void))dword_95E24;
    v1 = dword_95E24 == 0;
    if ( dword_95E24 )
    {
      result = *(int (***)(void))dword_95E24;
      v1 = *(_DWORD *)dword_95E24 == 0;
    }
    if ( !v1 )
      return (int (**)(void))off_95E2C();
  }
  return result;
}


/* ===== zhenya_hud_end @ 0x1deec size=40 ===== */
int (**zhenya_hud_end())(void)
{
  int (**result)(void); // r0
  bool v1; // zf

  result = &off_95E2C;
  if ( off_95E2C )
  {
    result = (int (**)(void))dword_95E1C;
    v1 = dword_95E1C == 0;
    if ( dword_95E1C )
    {
      result = *(int (***)(void))dword_95E1C;
      v1 = *(_DWORD *)dword_95E1C == 0;
    }
    if ( !v1 )
      return (int (**)(void))off_95E2C();
  }
  return result;
}


/* ===== zhenya_install_sky @ 0x1df1c size=1280 ===== */
int __fastcall zhenya_install_sky(void *a1, int a2, int (__fastcall *a3)(void *, const char *, int (*)(), _UNKNOWN **))
{
  void *v3; // r4
  void *v7; // r5
  void *v8; // r0
  bool v9; // zf
  int result; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0

  v7 = dlopen("libGLESv2.so", 0);
  v8 = dlopen("libEGL.so", 0);
  v9 = v7 == 0;
  if ( v7 )
  {
    v3 = v8;
    v9 = v8 == 0;
  }
  if ( v9 )
    goto LABEL_5;
  v11 = dlsym(v7, "glGetIntegerv");
  off_95D60 = v11;
  if ( !v11 )
    goto LABEL_5;
  off_95D64 = dlsym(v7, "glGetBooleanv");
  if ( !off_95D64 )
    goto LABEL_5;
  off_95D68 = dlsym(v7, "glIsEnabled");
  if ( !off_95D68 )
    goto LABEL_5;
  off_95D6C = dlsym(v7, "glEnable");
  if ( !off_95D6C )
    goto LABEL_5;
  off_95D70 = dlsym(v7, "glDisable");
  if ( !off_95D70 )
    goto LABEL_5;
  off_95D74 = dlsym(v7, "glDepthMask");
  if ( !off_95D74 )
    goto LABEL_5;
  off_95D78 = dlsym(v7, "glDepthFunc");
  if ( !off_95D78 )
    goto LABEL_5;
  off_95D7C = dlsym(v7, "glLineWidth");
  off_95D80 = dlsym(v7, "glColorMask");
  if ( !off_95D80 )
    goto LABEL_5;
  off_95D84 = dlsym(v7, "glActiveTexture");
  if ( !off_95D84 )
    goto LABEL_5;
  off_95D88 = dlsym(v7, "glBindTexture");
  if ( !off_95D88 )
    goto LABEL_5;
  off_95D8C = dlsym(v7, "glGenTextures");
  if ( !off_95D8C )
    goto LABEL_5;
  off_95D90 = dlsym(v7, "glDeleteTextures");
  if ( !off_95D90 )
    goto LABEL_5;
  off_95D94 = dlsym(v7, "glTexParameteri");
  if ( !off_95D94 )
    goto LABEL_5;
  off_95D98 = dlsym(v7, "glTexImage2D");
  if ( !off_95D98 )
    goto LABEL_5;
  off_95D9C = dlsym(v7, "glPixelStorei");
  if ( !off_95D9C )
    goto LABEL_5;
  off_95DA0 = dlsym(v7, "glGetError");
  if ( !off_95DA0 )
    goto LABEL_5;
  off_95DA4 = dlsym(v7, "glGetString");
  if ( !off_95DA4 )
    goto LABEL_5;
  off_95DA8 = (int (*)(void))dlsym(v7, "glCreateShader");
  if ( !off_95DA8 )
    goto LABEL_5;
  off_95DAC = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))dlsym(v7, "glShaderSource");
  if ( !off_95DAC )
    goto LABEL_5;
  off_95DB0 = (int (__fastcall *)(_DWORD))dlsym(v7, "glCompileShader");
  if ( !off_95DB0 )
    goto LABEL_5;
  off_95DB4 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(v7, "glGetShaderiv");
  if ( !off_95DB4 )
    goto LABEL_5;
  off_95DB8 = (int (__fastcall *)(_DWORD))dlsym(v7, "glDeleteShader");
  if ( !off_95DB8 )
    goto LABEL_5;
  off_95DBC = dlsym(v7, "glCreateProgram");
  if ( !off_95DBC )
    goto LABEL_5;
  off_95DC0 = dlsym(v7, "glAttachShader");
  if ( !off_95DC0 )
    goto LABEL_5;
  off_95DC4 = dlsym(v7, "glBindAttribLocation");
  if ( !off_95DC4 )
    goto LABEL_5;
  off_95DC8 = dlsym(v7, "glLinkProgram");
  if ( !off_95DC8 )
    goto LABEL_5;
  off_95DCC = dlsym(v7, "glGetProgramiv");
  if ( !off_95DCC )
    goto LABEL_5;
  off_95DD0 = dlsym(v7, "glDeleteProgram");
  if ( !off_95DD0 )
    goto LABEL_5;
  off_95DD4 = dlsym(v7, "glUseProgram");
  if ( !off_95DD4 )
    goto LABEL_5;
  off_95DD8 = dlsym(v7, "glGetUniformLocation");
  if ( !off_95DD8 )
    goto LABEL_5;
  off_95DDC = dlsym(v7, "glUniform1i");
  if ( !off_95DDC )
    goto LABEL_5;
  off_95DE0 = dlsym(v7, "glUniform2f");
  if ( !off_95DE0 )
    goto LABEL_5;
  off_95DE4 = dlsym(v7, "glUniform4f");
  if ( !off_95DE4 )
    goto LABEL_5;
  off_95DE8 = dlsym(v7, "glUniformMatrix4fv");
  if ( !off_95DE8 )
    goto LABEL_5;
  off_95DF8 = dlsym(v7, "glGenBuffers");
  if ( !off_95DF8 )
    goto LABEL_5;
  off_95DFC = dlsym(v7, "glBindBuffer");
  if ( !off_95DFC )
    goto LABEL_5;
  off_95E00 = dlsym(v7, "glDeleteBuffers");
  if ( !off_95E00 )
    goto LABEL_5;
  off_95E04 = dlsym(v7, "glBufferData");
  if ( !off_95E04 )
    goto LABEL_5;
  off_95E08 = dlsym(v7, "glBufferSubData");
  if ( !off_95E08
    || (off_95E0C = dlsym(v7, "glVertexAttribPointer")) == 0
    || (off_95E10 = dlsym(v7, "glEnableVertexAttribArray")) == 0
    || (off_95E14 = dlsym(v7, "glDrawArrays")) == 0
    || (off_95DEC = dlsym(v7, "glGenVertexArraysOES")) == 0
    || (off_95DF0 = dlsym(v7, "glBindVertexArrayOES")) == 0
    || (off_95DF4 = dlsym(v7, "glDeleteVertexArraysOES")) == 0
    || (off_95E18 = (int (__fastcall *)(_DWORD))dlsym(v3, "eglGetCurrentContext")) == 0 )
  {
LABEL_5:
    __dmb(0xBu);
    dword_95E6C = 1;
    return 0;
  }
  dword_95E30 = a2;
  dword_95E1C = (int)dlsym(a1, "_ZN11MatrixStack5WorldE");
  dword_95E20 = (int)dlsym(a1, "_ZN11MatrixStack4ViewE");
  v12 = dlsym(a1, "_ZN11MatrixStack10ProjectionE");
  dword_95E24 = (int)v12;
  if ( !dword_95E1C || !dword_95E20 )
    return 0;
  v9 = v12 == 0;
  result = 0;
  if ( v9 )
    return result;
  off_95E28 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD))dlsym(a1, "_ZN11MatrixStack4pushERK6Matrix");
  off_95E2C = (int (*)(void))dlsym(a1, "_ZN11MatrixStack3popEv");
  v13 = mmap(0, 0x1800000u, 3, 34, -1, 0);
  if ( v13 == (void *)-1 )
    return 0;
  dword_95E34 = (int)v13;
  __dmb(0xBu);
  dword_95E5C = 25165824;
  __dmb(0xBu);
  dword_95E58 = (int)v13;
  if ( !a3(a1, "_ZNK3mce4Mesh6renderERKNS_11MaterialPtrEjj", sub_1E524, &off_95E38) )
    return 0;
  if ( a3(a1, "_ZNK3mce4Mesh6renderERKNS_11MaterialPtrERKNS_10TexturePtrEjj", (int (*)())sub_1E5F4, &off_95E3C)
    && a3(a1, "_ZN19LevelRendererCamera15renderSunOrMoonEfb", sub_1E660, &off_95E40) )
  {
    if ( a3(a1, "_ZN19LevelRendererCamera11renderStarsEff", sub_1E790, &off_95E44) )
      a3(a1, "_ZNK7Options13getFancySkiesEv", sub_1E8BC, &off_95E48);
  }
  return 1;
}


/* ===== sub_1E524 @ 0x1e524 size=182 ===== */
unsigned int *__fastcall sub_1E524(unsigned int *result)
{
  int v1; // lr
  unsigned int v2; // r6
  unsigned int *v3; // r8
  unsigned int v4; // r0
  int v5; // r0
  int v6; // r0
  unsigned int v7; // r1

  v2 = (v1 & 0xFFFFFFFE) - dword_95E30;
  if ( v2 == 15165806 )
  {
    if ( byte_95E7C || *(float *)&zhenya_fog_sky > 0.5 )
      return result;
    return (unsigned int *)off_95E38();
  }
  if ( v2 != 15165768 )
    return (unsigned int *)off_95E38();
  v3 = result;
  do
    v4 = __ldrex((unsigned int *)zhenya_sky);
  while ( __strex(v4 + 1, &dword_95E78) );
  v5 = sub_1E954();
  if ( !sub_1ED60(v5) )
  {
    result = v3;
    if ( byte_95E7C )
      return result;
    return (unsigned int *)off_95E38();
  }
  v6 = 6;
  if ( byte_95E7C )
    v6 = 7;
  result = (unsigned int *)&zhenya_sky[v6];
  do
    v7 = __ldrex(result);
  while ( __strex(v7 + 1, result) );
  return result;
}


/* ===== sub_1E5F4 @ 0x1e5f4 size=92 ===== */
int *sub_1E5F4()
{
  int v0; // lr
  int v1; // r0
  int *result; // r0
  unsigned int v3; // r1

  if ( byte_95E7C != 1 || (v0 & 0xFFFFFFFE) - dword_95E30 != 15165382 )
    return (int *)off_95E3C();
  v1 = sub_1E954();
  result = (int *)sub_1ED60(v1);
  if ( result )
  {
    result = zhenya_sky;
    do
      v3 = __ldrex((unsigned int *)zhenya_sky);
    while ( __strex(v3 + 1, &dword_95E68) );
  }
  return result;
}


/* ===== sub_1E660 @ 0x1e660 size=264 ===== */
int sub_1E660()
{
  int v0; // lr
  unsigned int v1; // r12
  bool v2; // zf
  float v3; // s2
  float v4; // s8
  float v5; // s12
  bool v6; // fnf
  float v7; // s2
  float v8; // s2
  float v9; // s2
  bool v10; // fnf
  int result; // r0

  v1 = (v0 & 0xFFFFFFFE) - dword_95E30;
  v2 = v1 == 15165832;
  if ( v1 != 15165832 )
    v2 = v1 == 15165822;
  if ( !v2 )
    return off_95E40();
  if ( !byte_95E7C )
  {
    if ( *(float *)&zhenya_fog_sky <= 0.5 )
      return off_95E40();
    v3 = (float)(0.85 - flt_22760) / 0.65;
    v4 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    v5 = v3;
    if ( v3 > 1.0 )
      v5 = 1.0;
    v6 = v3 < 0.0;
    v7 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    if ( v4 > 1.0 )
      v7 = 1.0;
    if ( v6 )
      v5 = 0.0;
    v8 = v7 * 0.55;
    if ( v4 < 0.0 )
      v8 = 0.0;
    v9 = v8 + (float)((float)(v5 * v5) * 0.85);
    v10 = v9 < 0.0;
    if ( v9 > 1.0 )
      v9 = 1.0;
    if ( v10 || v9 < 0.45 )
      return off_95E40();
  }
  return result;
}


/* ===== sub_1E790 @ 0x1e790 size=256 ===== */
int sub_1E790()
{
  int v0; // lr
  float v1; // s2
  float v2; // s0
  float v3; // s10
  bool v4; // fnf
  float v5; // s2
  bool v6; // nf
  bool v7; // fnf
  float v8; // s0
  float v9; // s0
  bool v10; // fnf
  int result; // r0

  if ( (v0 & 0xFFFFFFFE) - dword_95E30 != 15165842 )
    return off_95E44();
  if ( !byte_95E7C )
  {
    if ( *(float *)&zhenya_fog_sky <= 0.5 )
      return off_95E44();
    v1 = (float)(0.85 - flt_22760) / 0.65;
    v2 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    v3 = v1;
    if ( v1 > 1.0 )
      v3 = 1.0;
    v4 = v1 < 0.0;
    v5 = (float)((float)((float)(flt_2275C + flt_22760) * -0.5) + 0.6) / 0.45;
    if ( v2 > 1.0 )
      v5 = 1.0;
    v6 = v4;
    v7 = v2 < 0.0;
    if ( v6 )
      v3 = 0.0;
    v8 = v5 * 0.55;
    if ( v7 )
      v8 = 0.0;
    v9 = v8 + (float)((float)(v3 * v3) * 0.85);
    v10 = v9 < 0.0;
    if ( v9 > 1.0 )
      v9 = 1.0;
    if ( v10 || v9 < 0.35 )
      return off_95E44();
  }
  return result;
}


/* ===== sub_1E8BC @ 0x1e8bc size=122 ===== */
int sub_1E8BC()
{
  int result; // r0
  int v1; // lr
  __int16 v2; // r0
  unsigned int v3; // r1

  result = off_95E48();
  if ( (v1 & 0xFFFFFFFE) - dword_95E30 == 18346592 )
  {
    byte_95E7C = 0;
    if ( !result )
    {
      v2 = zhenya_flags;
      __dmb(0xBu);
      if ( (v2 & 0x4000) != 0 )
      {
        sub_1E954();
        result = 0;
        if ( dword_95E84 && dword_95E8C )
        {
          byte_95E7C = 1;
          do
            v3 = __ldrex((unsigned int *)zhenya_sky);
          while ( __strex(v3 + 1, &dword_95E74) );
          return 1;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


/* ===== sub_1E954 @ 0x1e954 size=908 ===== */
int sub_1E954()
{
  int result; // r0
  bool v1; // zf
  unsigned int v2; // r4
  int v3; // r9
  int v4; // r0
  unsigned int v5; // r0
  unsigned int v6; // r0
  const char *v7; // r0
  _BOOL4 v8; // r0
  int v9; // r0
  int v10; // r8
  int v11; // r10
  int v12; // r0
  int v13; // r10
  int v14; // r11
  double v15; // r2
  int v16; // r10
  int v17; // r0
  int v18; // r8
  bool v19; // zf
  int v20; // r1
  bool v21; // zf
  int v22; // [sp+Ch] [bp-44h]
  int v23; // [sp+10h] [bp-40h]
  int v24; // [sp+20h] [bp-30h] BYREF
  int v25; // [sp+24h] [bp-2Ch] BYREF
  int v26; // [sp+28h] [bp-28h] BYREF
  int v27; // [sp+2Ch] [bp-24h] BYREF
  const char *v28; // [sp+30h] [bp-20h] BYREF

  result = off_95E18(off_95E18);
  if ( result != dword_95E80 )
  {
    v1 = dword_95E80 == 0;
    if ( dword_95E80 )
      v1 = dword_95E84 == 0;
    if ( !v1 )
    {
      do
        v2 = __ldrex((unsigned int *)zhenya_sky);
      while ( __strex(v2 + 1, &dword_95E70) );
    }
    dword_95E84 = 0;
    dword_95E80 = result;
    dword_95E88 = 0;
    dword_95E8C = 0;
  }
  v3 = zhenya_sky[0];
  __dmb(0xBu);
  if ( v3 )
  {
    result = dword_95E90;
    if ( v3 != dword_95E90 )
    {
      __dmb(0xBu);
      dword_95E54 = -1;
      v4 = zhenya_sky[0];
      __dmb(0xBu);
      if ( v4 != v3 )
      {
LABEL_54:
        result = dword_95E90;
        __dmb(0xBu);
        dword_95E54 = result;
        return result;
      }
      v5 = dword_95E50;
      __dmb(0xBu);
      if ( !v5 )
      {
LABEL_49:
        if ( dword_95E84 )
          ((void (__fastcall *)(int, int *))off_95D90)(1, &dword_95E84);
        dword_95E84 = 0;
        goto LABEL_52;
      }
      if ( v5 > 0x400 )
      {
LABEL_47:
        __dmb(0xBu);
        dword_95E6C = 2;
        if ( dword_95E94 == v3 )
        {
          if ( (unsigned int)++dword_95E98 > 2 )
            goto LABEL_49;
        }
        else
        {
          dword_95E94 = v3;
          dword_95E98 = 1;
        }
        goto LABEL_54;
      }
      if ( dword_95E8C )
      {
LABEL_13:
        if ( sub_1F65C() )
        {
          do
            v6 = __ldrex((unsigned int *)zhenya_sky);
          while ( __strex(v6 + 1, (unsigned int *)&unk_95E60) );
LABEL_52:
          dword_95E90 = v3;
          __dmb(0xBu);
          dword_95E54 = v3;
          return madvise((void *)dword_95E34, 0x1800000u, 4);
        }
        goto LABEL_47;
      }
      v7 = (const char *)((int (__fastcall *)(int))off_95DA4)(7938);
      if ( v7 )
        v8 = strstr(v7, "OpenGL ES 3") != 0;
      else
        v8 = 0;
      v28 = "attribute vec3 position; uniform mat4 transform; varying vec3 direction; void main(){direction=vec3(position"
            ".xy,-position.z);vec4 p=transform*vec4(position,1.0);gl_Position=p.xyww;}";
      dword_95E9C = v8;
      v9 = ((int (__fastcall *)(int))off_95DA8)(35633);
      v10 = 0;
      if ( v9 )
      {
        v11 = v9;
        v27 = 0;
        off_95DAC(v9, 1, &v28, 0);
        off_95DB0(v11);
        off_95DB4(v11, 35713, &v27);
        if ( v27 )
          v10 = v11;
        else
          off_95DB8(v11);
      }
      v28 = "precision mediump float; varying vec3 direction; uniform samplerCube sky; uniform vec4 fogColor; uniform vec"
            "2 fogParams; void main(){vec3 c=textureCube(sky,direction).rgb;if(fogColor.a>0.5){float t=clamp(1.0-clamp(no"
            "rmalize(direction).y,0.0,1.0),0.0,1.0);float f=mix(fogParams.x,1.0,t>0.0001?pow(t,fogParams.y):0.0);c=mix(c,"
            "fogColor.rgb,clamp(f,0.0,1.0));}gl_FragColor=vec4(c,1.0);}";
      v12 = ((int (__fastcall *)(int))off_95DA8)(35632);
      if ( v12 )
      {
        v13 = v12;
        v14 = 0;
        v27 = 0;
        off_95DAC(v12, 1, &v28, 0);
        off_95DB0(v13);
        off_95DB4(v13, 35713, &v27);
        if ( v27 )
        {
          v28 = 0;
          if ( v10 )
          {
            v14 = ((int (*)(void))off_95DBC)();
            ((void (__fastcall *)(int, int))off_95DC0)(v14, v10);
            ((void (__fastcall *)(int, int))off_95DC0)(v14, v13);
            ((void (__fastcall *)(int, _DWORD, const char *))off_95DC4)(v14, 0, "position");
            ((void (__fastcall *)(int))off_95DC8)(v14);
            HIDWORD(v15) = off_95DCC;
            LODWORD(v15) = &v28;
            ((void (*)(int, const char *, ...))off_95DCC)(v14, "d (%.1f s after the transfer)", v15);
            off_95DB8(v10);
          }
          off_95DB8(v13);
          if ( v28 )
          {
            v16 = ((int (__fastcall *)(int, const char *))off_95DD8)(v14, "transform");
            v17 = ((int (__fastcall *)(int, const char *))off_95DD8)(v14, "sky");
            if ( v16 >= 0 && v17 > -1 )
            {
              v23 = v17;
              v22 = ((int (__fastcall *)(int, const char *))off_95DD8)(v14, "fogColor");
              v18 = ((int (__fastcall *)(int, const char *))off_95DD8)(v14, "fogParams");
              ((void (__fastcall *)(int, int *))off_95D60)(34229, &v27);
              ((void (__fastcall *)(int, int *))off_95D60)(34964, &v26);
              v24 = 0;
              v25 = 0;
              ((void (__fastcall *)(int, int *))off_95DEC)(1, &v25);
              ((void (__fastcall *)(int, int *))off_95DF8)(1, &v24);
              v19 = v25 == 0;
              if ( v25 )
                v19 = v24 == 0;
              if ( !v19 )
              {
                ((void (*)(void))off_95DF0)();
                ((void (__fastcall *)(int, int))off_95DFC)(34962, v24);
                ((void (__fastcall *)(int, int, void *, int))off_95E04)(34962, 432, &unk_98C4, 35044);
                ((void (__fastcall *)(_DWORD, int))off_95E0C)(0, 3);
                ((void (__fastcall *)(_DWORD))off_95E10)(0);
              }
              ((void (__fastcall *)(int))off_95DF0)(v27);
              ((void (__fastcall *)(int, int))off_95DFC)(34962, v26);
              v20 = v24;
              v21 = v25 == 0;
              if ( v25 )
                v21 = v24 == 0;
              if ( !v21 )
              {
                dword_95E88 = v25;
                dword_95EAC = v18;
                dword_95EA0 = v16;
                dword_95E8C = v14;
                dword_95EA4 = v23;
                dword_95EA8 = v22;
                goto LABEL_13;
              }
              if ( v25 )
              {
                ((void (__fastcall *)(int, int *))off_95DF4)(1, &v25);
                v20 = v24;
              }
              if ( v20 )
                ((void (__fastcall *)(int, int *))off_95E00)(1, &v24);
            }
          }
          else if ( !v14 )
          {
            goto LABEL_47;
          }
          ((void (__fastcall *)(int))off_95DD0)(v14);
          goto LABEL_47;
        }
        off_95DB8(v13);
      }
      if ( v10 )
        off_95DB8(v10);
      goto LABEL_47;
    }
  }
  return result;
}


/* ===== sub_1ED60 @ 0x1ed60 size=2246 ===== */
int sub_1ED60()
{
  __int16 v0; // r0
  bool v1; // nf
  int result; // r0
  int v3; // r4
  int v4; // r2
  _DWORD *v5; // r3
  int v6; // r2
  _DWORD *v7; // r3
  int v8; // r2
  _DWORD *v9; // r3
  float v10; // s10
  float v11; // s1
  float v12; // s3
  float v13; // s25
  float v14; // s14
  float v15; // s2
  float v16; // s1
  float v17; // s17
  float v18; // s0
  float v19; // s6
  float v20; // s22
  float v21; // s10
  float v22; // s10
  float v23; // s29
  float v24; // s26
  float v25; // s16
  float v26; // s16
  float v27; // s4
  float v28; // s0
  float v29; // s2
  float v30; // s4
  float v31; // s16
  float v32; // s0
  float v33; // s15
  float v34; // s20
  float v35; // s7
  float v36; // s5
  float v37; // s4
  int v38; // r8
  int v39; // r4
  void (*v40)(void); // r3
  float v41; // [sp+50h] [bp-1C8h]
  float v42; // [sp+68h] [bp-1B0h]
  float v43; // [sp+70h] [bp-1A8h]
  int v44; // [sp+8Ch] [bp-18Ch]
  int v45; // [sp+90h] [bp-188h]
  int v46; // [sp+94h] [bp-184h] BYREF
  _BYTE v47[7]; // [sp+98h] [bp-180h] BYREF
  _BYTE v48[4]; // [sp+9Fh] [bp-179h] BYREF
  unsigned __int8 v49; // [sp+A3h] [bp-175h] BYREF
  int v50; // [sp+A4h] [bp-174h] BYREF
  int v51; // [sp+A8h] [bp-170h] BYREF
  int v52; // [sp+ACh] [bp-16Ch] BYREF
  int v53; // [sp+B0h] [bp-168h] BYREF
  int v54; // [sp+B4h] [bp-164h] BYREF
  float v55[16]; // [sp+B8h] [bp-160h] BYREF
  float v56; // [sp+F8h] [bp-120h] BYREF
  float v57; // [sp+FCh] [bp-11Ch]
  float v58; // [sp+100h] [bp-118h]
  float v59; // [sp+104h] [bp-114h]
  float v60; // [sp+108h] [bp-110h]
  float v61; // [sp+10Ch] [bp-10Ch]
  float v62; // [sp+110h] [bp-108h]
  float v63; // [sp+114h] [bp-104h]
  float v64; // [sp+118h] [bp-100h]
  float v65; // [sp+11Ch] [bp-FCh]
  float v66; // [sp+120h] [bp-F8h]
  float v67; // [sp+124h] [bp-F4h]
  float v68; // [sp+128h] [bp-F0h]
  float v69; // [sp+12Ch] [bp-ECh]
  float v70; // [sp+130h] [bp-E8h]
  float v71; // [sp+134h] [bp-E4h]
  float v72; // [sp+138h] [bp-E0h] BYREF
  float v73; // [sp+13Ch] [bp-DCh]
  float v74; // [sp+140h] [bp-D8h]
  float v75; // [sp+144h] [bp-D4h]
  float v76; // [sp+148h] [bp-D0h]
  float v77; // [sp+14Ch] [bp-CCh]
  float v78; // [sp+150h] [bp-C8h]
  float v79; // [sp+154h] [bp-C4h]
  float v80; // [sp+158h] [bp-C0h]
  float v81; // [sp+15Ch] [bp-BCh]
  float v82; // [sp+160h] [bp-B8h]
  float v83; // [sp+164h] [bp-B4h]
  __int64 v84; // [sp+168h] [bp-B0h]
  __int64 v85; // [sp+170h] [bp-A8h]
  float v86; // [sp+178h] [bp-A0h] BYREF
  float v87; // [sp+17Ch] [bp-9Ch]
  float v88; // [sp+180h] [bp-98h]
  float v89; // [sp+184h] [bp-94h]
  float v90; // [sp+188h] [bp-90h]
  float v91; // [sp+18Ch] [bp-8Ch]
  float v92; // [sp+190h] [bp-88h]
  float v93; // [sp+194h] [bp-84h]
  float v94; // [sp+198h] [bp-80h]
  float v95; // [sp+19Ch] [bp-7Ch]
  float v96; // [sp+1A0h] [bp-78h]
  float v97; // [sp+1A4h] [bp-74h]
  __int64 v98; // [sp+1A8h] [bp-70h]
  __int64 v99; // [sp+1B0h] [bp-68h]

  v0 = zhenya_flags;
  __dmb(0xBu);
  v1 = (v0 & 0x4000) != 0;
  result = 0;
  if ( v1 && dword_95E84 && dword_95E8C )
  {
    v3 = dword_95E80;
    if ( v3 != off_95E18(off_95E18)
      || !sub_1CA80((_DWORD **)dword_95E1C, (int *)&v86, v4, v5)
      || !sub_1CA80((_DWORD **)dword_95E20, (int *)&v72, v6, v7)
      || !sub_1CA80((_DWORD **)dword_95E24, (int *)&v56, v8, v9) )
    {
      return 0;
    }
    v98 = 0;
    v99 = 0x3F80000000000000LL;
    v84 = 0;
    v85 = 0x3F80000000000000LL;
    result = 0;
    v10 = (float)((float)((float)(v86 * v86) + 0.0) + (float)(v87 * v87)) + (float)(v88 * v88);
    if ( v10 > 0.000001 && v10 != INFINITY )
    {
      v11 = sqrtf(v10);
      v12 = v86 / v11;
      v13 = v88 / v11;
      v14 = v87 / v11;
      v88 = v88 / v11;
      v87 = v87 / v11;
      v86 = v86 / v11;
      v15 = (float)((float)((float)(v90 * v90) + 0.0) + (float)(v91 * v91)) + (float)(v92 * v92);
      if ( v15 > 0.000001 && v15 != INFINITY )
      {
        v16 = sqrtf(v15);
        v17 = v90 / v16;
        v18 = v92 / v16;
        v19 = v96;
        v20 = v91 / v16;
        v92 = v92 / v16;
        v91 = v91 / v16;
        v90 = v90 / v16;
        v21 = (float)((float)((float)(v94 * v94) + 0.0) + (float)(v95 * v95)) + (float)(v19 * v19);
        if ( v21 > 0.000001 && v21 != INFINITY )
        {
          v41 = v18;
          v22 = sqrtf(v21);
          v23 = (float)((float)((float)((float)(v72 * 0.0) + 0.0) + (float)(v76 * 0.0)) + (float)(v80 * 0.0)) + 0.0;
          v24 = (float)((float)((float)((float)(v74 * 0.0) + 0.0) + (float)(v78 * 0.0)) + (float)(v82 * 0.0)) + 0.0;
          v42 = (float)((float)((float)((float)(v73 * 0.0) + 0.0) + (float)(v77 * 0.0)) + (float)(v81 * 0.0)) + 0.0;
          v94 = v94 / v22;
          v96 = v96 / v22;
          v25 = (float)((float)((float)((float)(v75 * 0.0) + 0.0) + (float)(v79 * 0.0)) + (float)(v83 * 0.0)) + 1.0;
          v43 = v25;
          v95 = v95 / v22;
          v55[15] = (float)((float)((float)((float)(v59 * v23) + 0.0) + (float)(v63 * v42)) + (float)(v67 * v24))
                  + (float)(v71 * v25);
          v55[14] = (float)((float)((float)((float)(v58 * v23) + 0.0) + (float)(v62 * v42)) + (float)(v66 * v24))
                  + (float)(v70 * v25);
          v26 = (float)(v89 * 0.0)
              + (float)((float)((float)((float)(v72 * v12) + 0.0) + (float)(v76 * v14)) + (float)(v80 * v13));
          v27 = (float)(v89 * 0.0)
              + (float)((float)((float)((float)(v73 * v12) + 0.0) + (float)(v77 * v14)) + (float)(v81 * v13));
          v28 = (float)(v89 * 0.0)
              + (float)((float)((float)((float)(v74 * v12) + 0.0) + (float)(v78 * v14)) + (float)(v82 * v13));
          v29 = v89 + (float)((float)((float)((float)(v75 * v12) + 0.0) + (float)(v79 * v14)) + (float)(v83 * v13));
          v55[0] = (float)((float)((float)((float)(v56 * v26) + 0.0) + (float)(v60 * v27)) + (float)(v64 * v28))
                 + (float)(v68 * v29);
          v55[1] = (float)((float)((float)((float)(v57 * v26) + 0.0) + (float)(v61 * v27)) + (float)(v65 * v28))
                 + (float)(v69 * v29);
          v55[2] = (float)((float)((float)((float)(v58 * v26) + 0.0) + (float)(v62 * v27)) + (float)(v66 * v28))
                 + (float)(v70 * v29);
          v55[3] = (float)((float)((float)((float)(v59 * v26) + 0.0) + (float)(v63 * v27)) + (float)(v67 * v28))
                 + (float)(v71 * v29);
          v30 = (float)(v93 * 0.0)
              + (float)((float)((float)((float)(v73 * v17) + 0.0) + (float)(v77 * v20)) + (float)(v81 * v41));
          v31 = (float)(v93 * 0.0)
              + (float)((float)((float)((float)(v72 * v17) + 0.0) + (float)(v76 * v20)) + (float)(v80 * v41));
          v32 = (float)(v93 * 0.0)
              + (float)((float)((float)((float)(v74 * v17) + 0.0) + (float)(v78 * v20)) + (float)(v82 * v41));
          v33 = v93 + (float)((float)((float)((float)(v75 * v17) + 0.0) + (float)(v79 * v20)) + (float)(v83 * v41));
          v34 = (float)(v97 * 0.0)
              + (float)((float)((float)((float)(v73 * v94) + 0.0) + (float)(v77 * v95))
                      + (float)(v81 * (float)(v19 / v22)));
          v55[4] = (float)((float)((float)((float)(v56 * v31) + 0.0) + (float)(v60 * v30)) + (float)(v64 * v32))
                 + (float)(v68 * v33);
          v35 = (float)(v97 * 0.0)
              + (float)((float)((float)((float)(v72 * v94) + 0.0) + (float)(v76 * v95))
                      + (float)(v80 * (float)(v19 / v22)));
          v36 = (float)(v97 * 0.0)
              + (float)((float)((float)((float)(v74 * v94) + 0.0) + (float)(v78 * v95))
                      + (float)(v82 * (float)(v19 / v22)));
          v55[5] = (float)((float)((float)((float)(v57 * v31) + 0.0) + (float)(v61 * v30)) + (float)(v65 * v32))
                 + (float)(v69 * v33);
          v55[6] = (float)((float)((float)((float)(v58 * v31) + 0.0) + (float)(v62 * v30)) + (float)(v66 * v32))
                 + (float)(v70 * v33);
          v55[7] = (float)((float)((float)((float)(v59 * v31) + 0.0) + (float)(v63 * v30)) + (float)(v67 * v32))
                 + (float)(v71 * v33);
          v37 = v97 + (float)((float)((float)((float)(v75 * v94) + 0.0) + (float)(v79 * v95)) + (float)(v83 * v96));
          v55[11] = (float)((float)((float)((float)(v59 * v35) + 0.0) + (float)(v63 * v34)) + (float)(v67 * v36))
                  + (float)(v71 * v37);
          v55[10] = (float)((float)((float)((float)(v58 * v35) + 0.0) + (float)(v62 * v34)) + (float)(v66 * v36))
                  + (float)(v70 * v37);
          v55[9] = (float)((float)((float)((float)(v57 * v35) + 0.0) + (float)(v61 * v34)) + (float)(v65 * v36))
                 + (float)(v69 * v37);
          v55[8] = (float)((float)((float)((float)(v56 * v35) + 0.0) + (float)(v60 * v34)) + (float)(v64 * v36))
                 + (float)(v68 * v37);
          v55[13] = (float)((float)((float)((float)(v57 * v23) + 0.0) + (float)(v61 * v42)) + (float)(v65 * v24))
                  + (float)(v69 * v43);
          v55[12] = (float)((float)((float)((float)(v56 * v23) + 0.0) + (float)(v60 * v42)) + (float)(v64 * v24))
                  + (float)(v68 * v43);
          ((void (__fastcall *)(int, int *))off_95D60)(35725, &v54);
          ((void (__fastcall *)(int, int *))off_95D60)(34229, &v53);
          ((void (__fastcall *)(int, int *))off_95D60)(34016, &v52);
          ((void (__fastcall *)(int))off_95D84)(33991);
          ((void (__fastcall *)(int, int *))off_95D60)(34068, &v51);
          ((void (__fastcall *)(int, unsigned __int8 *))off_95D64)(2930, &v49);
          ((void (__fastcall *)(int, _BYTE *))off_95D64)(3107, v48);
          ((void (__fastcall *)(int, int *))off_95D60)(2932, &v50);
          v44 = ((int (__fastcall *)(char *))off_95D68)("zhenya_diag_touch");
          ((void (__fastcall *)(char *))off_95D70)("zhenya_diag_touch");
          v38 = ((int (__fastcall *)(int))off_95D68)(3042);
          ((void (__fastcall *)(int))off_95D70)(3042);
          v45 = ((int (__fastcall *)(int))off_95D68)(2929);
          ((void (__fastcall *)(int))off_95D6C)(2929);
          ((void (__fastcall *)(int))off_95D78)(515);
          ((void (__fastcall *)(_DWORD))off_95D74)(0);
          ((void (__fastcall *)(int, int, int, int))off_95D80)(1, 1, 1, 1);
          ((void (__fastcall *)(int))off_95DD4)(dword_95E8C);
          ((void (__fastcall *)(int))off_95DF0)(dword_95E88);
          ((void (__fastcall *)(int, int))off_95D88)(34067, dword_95E84);
          ((void (__fastcall *)(int, int))off_95DDC)(dword_95EA4, 7);
          ((void (__fastcall *)(int, int, _DWORD, float *))off_95DE8)(dword_95EA0, 1, 0, v55);
          v39 = dword_95EA8;
          if ( dword_95EA8 >= 0 )
          {
            if ( *(float *)&zhenya_fog_sky <= 0.5 )
            {
              ((void (__fastcall *)(int, _DWORD, _DWORD, _DWORD, _DWORD))off_95DE4)(dword_95EA8, 0, 0, 0, 0);
              if ( dword_95EAC >= 0 )
              {
                v40 = (void (*)(void))off_95DE0;
                goto LABEL_23;
              }
            }
            else
            {
              sub_1F97C(v47, &v46);
              ((void (__fastcall *)(int, _DWORD, _DWORD, _DWORD, int))off_95DE4)(
                v39,
                LODWORD(flt_22750),
                LODWORD(flt_22754),
                LODWORD(flt_22758),
                1065353216);
              if ( dword_95EAC >= 0 )
              {
                v40 = (void (*)(void))off_95DE0;
LABEL_23:
                v40();
              }
            }
          }
          ((void (__fastcall *)(int, _DWORD, int))off_95E14)(4, 0, 36);
          ((void (__fastcall *)(int, int))off_95D88)(34067, v51);
          ((void (__fastcall *)(int))off_95D84)(v52);
          ((void (__fastcall *)(int))off_95DF0)(v53);
          ((void (__fastcall *)(int))off_95DD4)(v54);
          ((void (__fastcall *)(_DWORD))off_95D74)(v49);
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))off_95D80)(v48[0], v48[1], v48[2], v48[3]);
          if ( v44 )
            ((void (__fastcall *)(char *))off_95D6C)("zhenya_diag_touch");
          if ( v38 )
            ((void (__fastcall *)(int))off_95D6C)(3042);
          ((void (__fastcall *)(int))off_95D78)(v50);
          if ( !v45 )
            ((void (__fastcall *)(int))off_95D70)(2929);
          return 1;
        }
      }
    }
  }
  return result;
}


/* ===== sub_1F65C @ 0x1f65c size=778 ===== */
int __fastcall sub_1F65C(int a1)
{
  int v2; // r4
  int v3; // r0
  int v5; // [sp+1Ch] [bp-44h] BYREF
  __int64 v6; // [sp+20h] [bp-40h] BYREF
  __int64 v7; // [sp+28h] [bp-38h] BYREF
  int v8; // [sp+30h] [bp-30h] BYREF
  int v9; // [sp+34h] [bp-2Ch] BYREF
  int v10; // [sp+38h] [bp-28h] BYREF
  int v11; // [sp+3Ch] [bp-24h] BYREF
  int v12; // [sp+40h] [bp-20h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v5 = 0;
  off_95D60(34016, &v12);
  off_95D84(33991);
  off_95D60(34068, &v11);
  off_95D60(3317, &v10);
  if ( dword_95E9C )
  {
    off_95D60(35055, &v9);
    off_95DFC(35052, 0);
    off_95D60(3314, &v6);
    off_95D9C(3314, 0);
    off_95D60(3315, (char *)&v6 + 4);
    off_95D9C(3315, 0);
    off_95D60(3316, &v7);
    off_95D9C(3316, 0);
    off_95D60(32878, (char *)&v7 + 4);
    off_95D9C(32878, 0);
    off_95D60(32877, &v8);
    off_95D9C(32877, 0);
  }
  if ( off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0()
    && off_95DA0() )
  {
    off_95DA0();
  }
  off_95D9C(3317, 4);
  off_95D8C(1, &v5);
  off_95D88(34067, v5);
  off_95D94(34067, 10241, 9729);
  off_95D94(34067, 10240, 9729);
  off_95D94(34067, 10242, 33071);
  off_95D94(34067, 10243, 33071);
  off_95D98("_ZN25MinecraftScreenController10_getNameIdERKSs", 0, 6408, a1, a1, 0, 6408, 5121, dword_95E34);
  off_95D98(34069, 0, 6408, a1, a1, 0, 6408, 5121, dword_95E34 + 4 * a1 * a1);
  off_95D98(34074, 0, 6408, a1, a1, 0, 6408, 5121, dword_95E34 + 8 * a1 * a1);
  off_95D98(34070, 0, 6408, a1, a1, 0, 6408, 5121, dword_95E34 + 12 * a1 * a1);
  off_95D98(34071, 0, 6408, a1, a1, 0, 6408, 5121, dword_95E34 + 16 * a1 * a1);
  off_95D98(34072, 0, 6408, a1, a1, 0, 6408, 5121, dword_95E34 + 20 * a1 * a1);
  v2 = off_95DA0();
  off_95D88(34067, v11);
  off_95D84(v12);
  off_95D9C(3317, v10);
  if ( dword_95E9C )
  {
    off_95D9C(3314, v6);
    off_95D9C(3315, HIDWORD(v6));
    off_95D9C(3316, v7);
    off_95D9C(32878, HIDWORD(v7));
    off_95D9C(32877, v8);
    off_95DFC(35052, v9);
  }
  v3 = v5;
  if ( v2 || !v5 )
  {
    if ( v5 )
      off_95D90(1, &v5);
    return 0;
  }
  else
  {
    if ( dword_95E84 )
    {
      off_95D90(1, &dword_95E84);
      v3 = v5;
    }
    dword_95E84 = v3;
    return 1;
  }
}


/* ===== sub_1F97C @ 0x1f97c size=230 ===== */
float *__fastcall sub_1F97C(float *result, float *a2)
{
  float v2; // s0
  float v3; // s1
  float v4; // s4
  float v5; // s0
  float v6; // s10
  bool v7; // fnf
  float v8; // s4
  float v9; // s0
  float v10; // s12
  bool v11; // fnf
  bool v12; // nf
  bool v13; // fnf
  float v14; // s4

  v4 = (float)(0.85 - v3) / 0.65;
  v5 = (float)((float)((float)(v2 + v3) * -0.5) + 0.6) / 0.45;
  v6 = v4;
  if ( v4 > 1.0 )
    v6 = 1.0;
  v7 = v5 < 0.0;
  if ( v5 > 1.0 )
    v5 = 1.0;
  if ( v7 )
    v5 = 0.0;
  if ( v4 < 0.0 )
    v6 = 0.0;
  v8 = (float)(v5 * 0.3) + (float)(v6 * 0.7);
  v9 = (float)(v5 * 0.55) + (float)((float)(v6 * v6) * 0.85);
  v10 = v8;
  if ( v8 > 1.0 )
    v10 = 1.0;
  v11 = v9 < 0.0;
  if ( v9 > 1.0 )
    v9 = 1.0;
  v12 = v11;
  v13 = v8 < 0.0;
  if ( v12 )
    v9 = 0.0;
  v14 = (float)(v10 * -2.4) + 3.2;
  if ( v13 )
    v14 = 3.2;
  *result = v9;
  *a2 = v14;
  return result;
}


/* ===== sub_1FA8C @ 0x1fa8c size=252 ===== */
int __fastcall sub_1FA8C(__int64 a1)
{
  unsigned int v2; // r3
  int v3; // r12
  int v4; // r0
  int v5; // r6
  unsigned int v6; // r2
  int v7; // r5
  _BOOL4 v8; // r2
  unsigned int v9; // kr00_4

  if ( !a1 )
    return 0;
  v2 = __clz(a1) + 32;
  if ( HIDWORD(a1) )
    v2 = __clz(HIDWORD(a1));
  v3 = v2 ^ 0x3F;
  if ( v2 > 0x27 )
  {
    v4 = (_DWORD)a1 << (v2 - 40);
    if ( (int)(v2 - 72) >= 0 )
      v4 = 0;
  }
  else
  {
    if ( v2 != 38 )
    {
      if ( v2 == 39 )
      {
        a1 *= 2;
      }
      else
      {
        v5 = 6 - v2;
        v6 = ((unsigned int)a1 >> (6 - v2)) | (HIDWORD(a1) << (v2 + 26));
        if ( (int)(v2 - 6) >= 0 )
          v6 = (_DWORD)a1 << (v2 - 6);
        v7 = (_DWORD)a1 << (v2 + 26);
        if ( (int)(v2 - 6) >= 0 )
          v7 = 0;
        v8 = (v7 | v6) != 0;
        LODWORD(a1) = ((unsigned int)a1 >> (38 - v2)) | (HIDWORD(a1) << (v2 - 6));
        if ( v5 >= 0 )
          LODWORD(a1) = HIDWORD(a1) >> v5;
        HIDWORD(a1) >>= 38 - v2;
        LODWORD(a1) = a1 | v8;
        if ( v5 >= 0 )
          HIDWORD(a1) = 0;
      }
    }
    LODWORD(a1) = a1 | ((unsigned int)a1 >> 2) & 1;
    v9 = a1 + 1;
    LODWORD(a1) = (unsigned __int64)(a1 + 1) >> 32;
    if ( (v9 & 0x4000000) != 0 )
    {
      v3 = 64 - v2;
      v4 = __SPAIR64__(a1, v9) >> 3;
    }
    else
    {
      v4 = __SPAIR64__(a1, v9) >> 2;
    }
  }
  return (v4 & 0x7FFFFF | (v3 << 23)) + 1065353216;
}


/* ===== j_memcpy @ 0x1fb8c size=4 ===== */
// attributes: thunk
void *j_memcpy(void *dest, const void *src, size_t n)
{
  return memcpy(dest, src, n);
}


/* ===== sub_1FB90 @ 0x1fb90 size=16 ===== */
void *__fastcall sub_1FB90(void *a1, size_t a2, int a3)
{
  return memset(a1, a3, a2);
}


/* ===== sub_1FBA0 @ 0x1fba0 size=12 ===== */
void *__fastcall sub_1FBA0(void *a1, size_t n)
{
  return memset(a1, 0, n);
}


/* ===== sub_1FBAC @ 0x1fbac size=36 ===== */
int __fastcall sub_1FBAC(int a1)
{
  return sub_1FBD0(a1);
}


/* ===== sub_1FBD0 @ 0x1fbd0 size=736 ===== */
unsigned int __fastcall sub_1FBD0(unsigned int result, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r6
  unsigned int v6; // r4
  char v7; // r0
  int v8; // r6
  char v9; // r1
  unsigned int v10; // r4
  int v11; // r5
  __int64 v12; // r0
  bool v13; // zf
  unsigned int v14; // lr
  unsigned int v15; // r6
  char v16; // r4
  __int64 v17; // r8
  unsigned int v18; // r11
  unsigned int v19; // r1
  unsigned int v20; // r5
  unsigned int v21; // r7
  unsigned int v22; // r0
  int v23; // r1
  int v24; // r4
  unsigned int v25; // r1

  v4 = result;
  if ( !a2 )
  {
    if ( HIDWORD(a3) )
    {
      if ( !a4 )
        return 0;
      *a4 = result;
      a4[1] = 0;
      return 0;
    }
    v10 = result;
    v11 = a3;
    LODWORD(v12) = ((int (*)(void))sub_1FEB0)();
    v13 = a4 == 0;
    v8 = v12;
    if ( a4 )
      v12 = v10 - (_DWORD)v12 * v11;
LABEL_42:
    if ( !v13 )
      *(_QWORD *)a4 = v12;
    return v8;
  }
  if ( !(_DWORD)a3 )
  {
    if ( !HIDWORD(a3) )
      return result;
    if ( result )
    {
      if ( (HIDWORD(a3) & (HIDWORD(a3) - 1)) == 0 )
      {
        v7 = __clz(__rbit32(HIDWORD(a3)));
        if ( a4 )
        {
          *a4 = v4;
          a4[1] = (HIDWORD(a3) - 1) & a2;
        }
        return a2 >> v7;
      }
      v25 = __clz(HIDWORD(a3)) - __clz(a2);
      if ( v25 >= 0x1F )
        goto LABEL_5;
      v14 = v25 + 1;
      v18 = result << (31 - v25);
      LODWORD(v17) = (a2 << (31 - v25)) | (result >> (v25 + 1));
      HIDWORD(v17) = a2 >> (v25 + 1);
      v15 = 0;
      goto LABEL_33;
    }
    v24 = HIDWORD(a3);
    LODWORD(v12) = sub_1FEB0(a2, HIDWORD(a3));
    v8 = v12;
    v13 = a4 == 0;
    if ( a4 )
    {
      HIDWORD(v12) = a2 - v12 * v24;
      LODWORD(v12) = 0;
    }
    goto LABEL_42;
  }
  if ( HIDWORD(a3) )
  {
    v6 = __clz(HIDWORD(a3)) - __clz(a2);
    if ( v6 >= 0x20 )
    {
LABEL_5:
      if ( a4 )
      {
        *a4 = result;
        a4[1] = a2;
      }
      return 0;
    }
    v14 = v6 + 1;
    v15 = 0;
    if ( v6 != 31 )
    {
      v16 = 31 - v6;
      HIDWORD(v17) = a2 >> v14;
      LODWORD(v17) = (a2 << v16) | (result >> v14);
      v18 = result << v16;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( ((unsigned int)a3 & ((_DWORD)a3 - 1)) == 0 )
  {
    if ( a4 )
    {
      *a4 = (a3 - 1) & result;
      a4[1] = 0;
    }
    if ( (_DWORD)a3 != 1 )
    {
      v9 = __clz(__rbit32(a3));
      return ((2 * a2) << (~v9 & 0x1F)) | (result >> (v9 & 0x1F));
    }
    return v4;
  }
  v19 = __clz(a3) - __clz(a2);
  v15 = 0;
  v14 = v19 + 33;
  if ( v19 == -1 )
  {
LABEL_32:
    v14 = 32;
    v17 = a2;
    v18 = result;
    goto LABEL_33;
  }
  if ( v14 > 0x1F )
  {
    v18 = (a2 << (31 - v19)) | (result >> (v19 + 1));
    v17 = a2 >> (v19 + 1);
    v15 = result << (31 - v19);
  }
  else
  {
    HIDWORD(v17) = a2 >> v14;
    LODWORD(v17) = (a2 << (-1 - v19)) | (result >> v14);
    v18 = result << (-1 - v19);
  }
LABEL_33:
  v20 = 0;
  do
  {
    v21 = (2 * v17) | (v18 >> 31);
    v22 = v17 >> 31;
    v17 = ((2 * v17) | (v18 >> 31)) - a3;
    v23 = ~v22 + ((a3 + (unsigned __int64)~v21) >> 32);
    if ( v23 >= 0 )
      v17 = __PAIR64__(v22, v21);
    v18 = (2 * v18) | (v15 >> 31);
    v15 = v20 | (2 * v15);
    --v14;
    v20 = (unsigned int)v23 >> 31;
  }
  while ( v14 );
  if ( a4 )
    *(_QWORD *)a4 = v17;
  return ((unsigned int)v23 >> 31) | (2 * v15);
}


/* ===== sub_1FEB0 @ 0x1feb0 size=72 ===== */
unsigned int __fastcall sub_1FEB0(unsigned int result, unsigned int a2)
{
  unsigned int v2; // r12
  unsigned int v3; // r3

  if ( !a2 )
    return nullsub_1(0);
  if ( a2 != 1 )
  {
    if ( result >= a2 )
    {
      v2 = __clz(result);
      v3 = __clz(a2);
      return ((int (*)())((char *)sub_2006C - 4 * (v3 - v2) + -8 * (v3 - v2)))();
    }
    else
    {
      return 0;
    }
  }
  return result;
}


/* ===== sub_2006C @ 0x2006c size=20 ===== */
int __fastcall sub_2006C(unsigned int a1, unsigned int a2, int a3, int a4)
{
  if ( a1 >= a2 )
    ++a4;
  return a4;
}


/* ===== nullsub_1 @ 0x20080 size=4 ===== */
void nullsub_1()
{
  ;
}


/* ===== nullsub_2 @ 0x20084 size=4 ===== */
void nullsub_2()
{
  ;
}


/* ===== j_j_zhenya_hud_end @ 0x20088 size=12 ===== */
// attributes: thunk
int __fastcall j_j_zhenya_hud_end(int a1)
{
  return j_zhenya_hud_end(a1);
}


/* ===== j_j_zhenya_hud_proj_end @ 0x20094 size=12 ===== */
// attributes: thunk
int __fastcall j_j_zhenya_hud_proj_end(int a1)
{
  return j_zhenya_hud_proj_end(a1);
}


/* ===== j_j_zhenya_screen_squeeze_end @ 0x200a0 size=12 ===== */
// attributes: thunk
int (**__fastcall j_j_zhenya_screen_squeeze_end(int a1))(void)
{
  return j_zhenya_screen_squeeze_end();
}


/* ===== j_j_zhenya_hud_begin @ 0x200ac size=12 ===== */
// attributes: thunk
int __fastcall j_j_zhenya_hud_begin(int a1, int a2, int a3, int a4, float a5)
{
  return j_zhenya_hud_begin(a1, a2, a3, a4, a5);
}


/* ===== sub_200C0 @ 0x200c0 size=16 ===== */
void sub_200C0()
{
  JUMPOUT(0);
}


/* ===== __cxa_finalize @ 0x200e0 size=12 ===== */
// attributes: thunk
int _cxa_finalize(void *a1)
{
  return __cxa_finalize(a1);
}


/* ===== __cxa_atexit @ 0x200f0 size=12 ===== */
// attributes: thunk
int _cxa_atexit(void (*lpfunc)(void *), void *obj, void *lpdso_handle)
{
  return __cxa_atexit(lpfunc, obj, lpdso_handle);
}


/* ===== dlsym @ 0x20100 size=12 ===== */
// attributes: thunk
void *dlsym(void *handle, const char *name)
{
  return __imp_dlsym(handle, name);
}


/* ===== memcmp @ 0x20110 size=12 ===== */
// attributes: thunk
int memcmp(const void *s1, const void *s2, size_t n)
{
  return __imp_memcmp(s1, s2, n);
}


/* ===== strcmp @ 0x20120 size=12 ===== */
// attributes: thunk
int strcmp(const char *s1, const char *s2)
{
  return __imp_strcmp(s1, s2);
}


/* ===== sysconf @ 0x20130 size=12 ===== */
// attributes: thunk
int sysconf(int name)
{
  return __imp_sysconf(name);
}


/* ===== mprotect @ 0x20140 size=12 ===== */
// attributes: thunk
int mprotect(void *addr, size_t len, int prot)
{
  return __imp_mprotect(addr, len, prot);
}


/* ===== dlopen @ 0x20150 size=12 ===== */
// attributes: thunk
void *dlopen(const char *file, int mode)
{
  return __imp_dlopen(file, mode);
}


/* ===== j_zhenya_install_sky @ 0x20160 size=12 ===== */
// attributes: thunk
int __fastcall j_zhenya_install_sky(
        void *a1,
        int a2,
        int (__fastcall *a3)(void *, const char *, int (*)(), _UNKNOWN **))
{
  return zhenya_install_sky(a1, a2, a3);
}


/* ===== zhenya_install_memory @ 0x20170 size=12 ===== */
// attributes: thunk
int __fastcall zhenya_install_memory(int a1, int a2)
{
  return __imp_zhenya_install_memory(a1, a2);
}


/* ===== zhenya_install_stream @ 0x20180 size=12 ===== */
// attributes: thunk
int __fastcall zhenya_install_stream(int a1, int a2, int a3)
{
  return __imp_zhenya_install_stream(a1, a2, a3);
}


/* ===== pthread_self @ 0x20190 size=12 ===== */
// attributes: thunk
pthread_t pthread_self(void)
{
  return __imp_pthread_self();
}


/* ===== clock_gettime @ 0x201a0 size=12 ===== */
// attributes: thunk
int clock_gettime(clockid_t clock_id, struct timespec *tp)
{
  return __imp_clock_gettime(clock_id, tp);
}


/* ===== j_zhenya_hud_begin @ 0x201b0 size=12 ===== */
// attributes: thunk
int __fastcall j_zhenya_hud_begin(float a1, float a2, int a3, _DWORD *a4, float a5)
{
  return zhenya_hud_begin(a1, a2, a3, a4, a5);
}


/* ===== j_zhenya_hud_end @ 0x201c0 size=12 ===== */
// attributes: thunk
int (**__fastcall j_zhenya_hud_end(int a1))(void)
{
  return zhenya_hud_end();
}


/* ===== strstr @ 0x201d0 size=12 ===== */
// attributes: thunk
char *strstr(const char *haystack, const char *needle)
{
  return __imp_strstr(haystack, needle);
}


/* ===== zhenya_screen_changed @ 0x201e0 size=12 ===== */
// attributes: thunk
int __fastcall zhenya_screen_changed(int a1, int a2, int a3)
{
  return __imp_zhenya_screen_changed(a1, a2, a3);
}


/* ===== j_zhenya_ui_size @ 0x201f0 size=12 ===== */
// attributes: thunk
int __fastcall j_zhenya_ui_size(float *a1, float *a2, int a3, _DWORD *a4)
{
  return zhenya_ui_size(a1, a2, a3, a4);
}


/* ===== j_zhenya_hud_proj_begin @ 0x20200 size=12 ===== */
// attributes: thunk
int __fastcall j_zhenya_hud_proj_begin(float a1, float a2, int a3, _DWORD *a4, float a5)
{
  return zhenya_hud_proj_begin(a1, a2, a3, a4, a5);
}


/* ===== j_zhenya_hud_proj_end @ 0x20210 size=12 ===== */
// attributes: thunk
int (**__fastcall j_zhenya_hud_proj_end(int a1))(void)
{
  return zhenya_hud_proj_end();
}


/* ===== j_zhenya_draw_hitbox @ 0x20220 size=12 ===== */
// attributes: thunk
int __fastcall j_zhenya_draw_hitbox(int a1)
{
  return zhenya_draw_hitbox(a1);
}


/* ===== floorf @ 0x20230 size=12 ===== */
// attributes: thunk
float floorf(float x)
{
  return __imp_floorf(x);
}


/* ===== j_zhenya_screen_squeeze @ 0x20240 size=12 ===== */
// attributes: thunk
int __fastcall j_zhenya_screen_squeeze(float a1, int a2, int a3, _DWORD *a4)
{
  return zhenya_screen_squeeze(a1, a2, a3, a4);
}


/* ===== j_zhenya_screen_squeeze_end @ 0x20250 size=12 ===== */
// attributes: thunk
int (**j_zhenya_screen_squeeze_end())(void)
{
  return zhenya_screen_squeeze_end();
}


/* ===== eglGetCurrentContext @ 0x20260 size=12 ===== */
// attributes: thunk
int eglGetCurrentContext(void)
{
  return __imp_eglGetCurrentContext();
}


/* ===== zr_mem_readable @ 0x20270 size=12 ===== */
// attributes: thunk
int __fastcall zr_mem_readable(int a1)
{
  return __imp_zr_mem_readable(a1);
}


/* ===== write @ 0x20280 size=12 ===== */
// attributes: thunk
ssize_t write(int fd, const void *buf, size_t n)
{
  return __imp_write(fd, buf, n);
}


/* ===== read @ 0x20290 size=12 ===== */
// attributes: thunk
ssize_t read(int fd, void *buf, size_t nbytes)
{
  return __imp_read(fd, buf, nbytes);
}


/* ===== pipe @ 0x202a0 size=12 ===== */
// attributes: thunk
int pipe(int pipedes[2])
{
  return __imp_pipe(pipedes);
}


/* ===== zhenya_overlay_gl_state @ 0x202b0 size=12 ===== */
// attributes: thunk
int __fastcall zhenya_overlay_gl_state(int a1)
{
  return __imp_zhenya_overlay_gl_state(a1);
}


/* ===== mmap @ 0x202c0 size=12 ===== */
// attributes: thunk
void *mmap(void *addr, size_t len, int prot, int flags, int fd, __off_t offset)
{
  return __imp_mmap(addr, len, prot, flags, fd, offset);
}


/* ===== madvise @ 0x202d0 size=12 ===== */
// attributes: thunk
int madvise(void *addr, size_t len, int advice)
{
  return __imp_madvise(addr, len, advice);
}


/* ===== memcpy @ 0x202e0 size=12 ===== */
// attributes: thunk
void *memcpy(void *dest, const void *src, size_t n)
{
  return __imp_memcpy(dest, src, n);
}


/* ===== memset @ 0x202f0 size=12 ===== */
// attributes: thunk
void *memset(void *s, int c, size_t n)
{
  return __imp_memset(s, c, n);
}


/* ===== __imp___cxa_finalize @ 0x95eb0 : decompile returned None ===== */

/* ===== __imp___cxa_atexit @ 0x95eb4 : decompile returned None ===== */

/* ===== __imp_dlsym @ 0x95eb8 : decompile returned None ===== */

/* ===== __imp_memcmp @ 0x95ebc : decompile returned None ===== */

/* ===== __imp_strcmp @ 0x95ec0 : decompile returned None ===== */

/* ===== __imp_sysconf @ 0x95ec4 : decompile returned None ===== */

/* ===== __imp_mprotect @ 0x95ec8 : decompile returned None ===== */

/* ===== __imp_dlopen @ 0x95ecc : decompile returned None ===== */

/* ===== __imp_pthread_self @ 0x95ed0 : decompile returned None ===== */

/* ===== __imp_clock_gettime @ 0x95ed4 : decompile returned None ===== */

/* ===== __imp_strstr @ 0x95ed8 : decompile returned None ===== */

/* ===== __imp_floorf @ 0x95edc : decompile returned None ===== */

/* ===== __imp_write @ 0x95ee0 : decompile returned None ===== */

/* ===== __imp_read @ 0x95ee4 : decompile returned None ===== */

/* ===== __imp_pipe @ 0x95ee8 : decompile returned None ===== */

/* ===== __imp_mmap @ 0x95eec : decompile returned None ===== */

/* ===== __imp_madvise @ 0x95ef0 : decompile returned None ===== */

/* ===== __imp_memcpy @ 0x95ef4 : decompile returned None ===== */

/* ===== __imp_memset @ 0x95ef8 : decompile returned None ===== */

/* ===== __imp_zhenya_install_memory @ 0x95efc : decompile returned None ===== */

/* ===== __imp_zhenya_install_stream @ 0x95f00 : decompile returned None ===== */

/* ===== __imp_zhenya_screen_changed @ 0x95f04 : decompile returned None ===== */
