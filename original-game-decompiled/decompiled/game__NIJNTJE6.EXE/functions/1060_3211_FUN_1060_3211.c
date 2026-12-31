
/* ==== FUN_1060_3211 @ 1060:3211 ==== 
 * signature: undefined __stdcall16far FUN_1060_3211(undefined4 * param_1, int * param_2)
 * body: 1060:3211-1060:3293
 */

void __stdcall16far FUN_1060_3211(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  if (*param_2 == 0x84) {
    FUN_1060_31c4((int)&stack0xfffe);
    if ((piVar2[5] == 0) && (piVar2[4] == 1)) {
      piVar2[4] = -1;
      piVar2[5] = -1;
    }
  }
  else if (*param_2 == 0x14) {
    uVar3 = (ulong)param_1 >> 0x10;
    puVar5 = (undefined4 *)param_1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)();
    uVar4 = FUN_1050_16c8(*(undefined4 *)((int)puVar5 + 0x9e));
    FILLRECT(0x1050,uVar4,param_1);
    piVar2[4] = 1;
    piVar2[5] = 0;
  }
  else {
    FUN_1060_31c4((int)&stack0xfffe);
  }
  return;
}


