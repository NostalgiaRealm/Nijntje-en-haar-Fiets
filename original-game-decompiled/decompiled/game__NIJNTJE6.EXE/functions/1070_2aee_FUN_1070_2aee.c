
/* ==== FUN_1070_2aee @ 1070:2aee ==== 
 * signature: undefined __stdcall16far FUN_1070_2aee(uint * param_1, uint param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1070:2aee-1070:2af4;1070:2afa-1070:2b55
 */

void __stdcall16far
FUN_1070_2aee(uint *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_BP;
  undefined2 uVar4;
  undefined2 uVar5;
  bool bVar6;
  undefined1 in_ZF;
  undefined2 in_stack_00000000;
  
  uVar3 = 100;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  FUN_1070_2aa9();
  if ((bool)in_ZF) {
    uVar2 = 0;
    uVar5 = 0x1078;
    if (param_2 != 0) {
      bVar6 = (int)((ulong)param_2 * (ulong)*(uint *)((int)param_5 + 4) >> 0x10) != 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1078);
      if (bVar6) {
        *(uint *)&DAT_1078_0c48 = uVar2;
        goto LAB_1070_2b44;
      }
      uVar2 = uVar2 / *(uint *)((int)param_5 + 4);
      uVar3 = unaff_BP;
      uVar5 = in_stack_00000000;
    }
    if (param_1 == (uint *)0x0) {
      if (uVar2 != param_2) {
        *(undefined2 *)&DAT_1078_0c48 = uVar3;
      }
    }
    else {
      *param_1 = uVar2;
    }
  }
  else {
LAB_1070_2b44:
    if (param_1 != (uint *)0x0) {
      *param_1 = 0;
    }
  }
  return;
}


