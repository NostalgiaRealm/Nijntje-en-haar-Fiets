
/* ==== FUN_1070_18f3 @ 1070:18f3 ==== 
 * signature: int __stdcall16far FUN_1070_18f3(void)
 * body: 1070:18f3-1070:19a7
 */

int __stdcall16far FUN_1070_18f3(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  double *in_stack_0000000a;
  char *in_stack_0000000c;
  int in_stack_00000010;
  char *in_stack_00000012;
  double *in_stack_0000ffca;
  double *in_stack_0000ffcc;
  double *in_stack_0000ffce;
  double *in_stack_0000ffd2;
  double *in_stack_0000ffd4;
  double *in_stack_0000ffd6;
  double *in_stack_0000ffd8;
  double *in_stack_0000ffda;
  double *in_stack_0000ffdc;
  undefined2 in_stack_0000ffde;
  double *in_stack_0000ffe0;
  double *in_stack_0000ffe2;
  double *in_stack_0000ffe4;
  double *in_stack_0000ffe6;
  
  uVar13 = (undefined2)((ulong)in_stack_00000012 >> 0x10);
  pcVar10 = (char *)in_stack_0000000c;
  pcVar12 = (char *)in_stack_00000012;
  uVar3 = (int)((ulong)in_stack_0000000c >> 0x10);
  while (uVar14 = uVar3, pdVar6 = in_stack_0000000a, in_stack_0000000a = in_stack_0000ffca,
        in_stack_00000010 != 0) {
    while( true ) {
      if (pdVar6 == (double *)0x0) goto LAB_1070_191e;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      cVar4 = *pcVar1;
      pdVar6 = (double *)((int)pdVar6 + -1);
      pdVar8 = pdVar6;
      pcVar11 = pcVar10;
      if (cVar4 == '%') break;
LAB_1070_191a:
      pcVar1 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar1 = cVar4;
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == 0) goto LAB_1070_191e;
    }
    do {
      if (pdVar8 == (double *)0x0) goto LAB_1070_191e;
      pcVar10 = pcVar11 + 1;
      cVar4 = *pcVar11;
      pdVar6 = (double *)((int)pdVar8 + -1);
      if (cVar4 == '%') goto LAB_1070_191a;
      pdVar7 = (double *)(pcVar11 + -1);
      if (cVar4 == '-') {
        if (pdVar6 == (double *)0x0) goto LAB_1070_191e;
        pcVar10 = pcVar11 + 2;
        pdVar6 = (double *)((int)pdVar8 + -2);
      }
      uVar5 = FUN_1070_19a8();
      pdVar8 = pdVar6;
      pcVar11 = pcVar10;
    } while ((char)uVar5 == ':');
    if ((char)uVar5 == '.') {
      if (pdVar6 == (double *)0x0) break;
      pcVar10 = pcVar10 + 1;
      pdVar6 = (double *)((int)pdVar6 + -1);
      FUN_1070_19a8();
    }
    in_stack_0000000c = (char *)CONCAT22(in_stack_0000000c._2_2_,pcVar10);
    pdVar8 = pdVar6;
    FUN_1070_19f9(pdVar6,in_stack_0000000a,in_stack_0000ffcc,in_stack_0000ffce,in_stack_0000ffd2,
                  in_stack_0000ffd4,in_stack_0000ffd6,in_stack_0000ffd8,in_stack_0000ffda,
                  in_stack_0000ffdc,in_stack_0000ffde,in_stack_0000ffe0,in_stack_0000ffe2,
                  in_stack_0000ffe4,in_stack_0000ffe6);
    pdVar9 = (double *)((int)pdVar7 - (int)pdVar6);
    if (pdVar7 < pdVar6) {
      pdVar9 = (double *)0x0;
    }
    pdVar7 = pdVar6;
    pcVar11 = pcVar10;
    if (cVar4 == '-') {
      bVar15 = pdVar8 < pdVar6;
      pdVar8 = (double *)((int)pdVar8 - (int)pdVar6);
      if (bVar15) {
        pdVar6 = (double *)((int)pdVar6 + (int)pdVar8);
        pdVar8 = (double *)0x0;
      }
      for (; pdVar7 = (double *)0x0, pdVar6 != (double *)0x0; pdVar6 = (double *)((int)pdVar6 + -1))
      {
        pcVar2 = pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar2 = *pcVar1;
      }
    }
    pdVar6 = (double *)((int)pdVar8 - (int)pdVar9);
    if (pdVar8 < pdVar9) {
      pdVar9 = (double *)((int)pdVar9 + (int)pdVar6);
      pdVar6 = (double *)0x0;
    }
    for (; pdVar9 != (double *)0x0; pdVar9 = (double *)((int)pdVar9 + -1)) {
      pcVar1 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar1 = ' ';
    }
    in_stack_00000010 = (int)pdVar6 - (int)pdVar7;
    if (pdVar6 < pdVar7) {
      pdVar7 = (double *)((int)pdVar7 + in_stack_00000010);
      in_stack_00000010 = 0;
    }
    for (; uVar3 = in_stack_0000000c._2_2_, in_stack_0000ffca = in_stack_0000000a,
        pdVar7 != (double *)0x0; pdVar7 = (double *)((int)pdVar7 + -1)) {
      pcVar2 = pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar2 = *pcVar1;
    }
  }
LAB_1070_191e:
  return (int)pcVar12 - (int)(char *)in_stack_00000012;
}


