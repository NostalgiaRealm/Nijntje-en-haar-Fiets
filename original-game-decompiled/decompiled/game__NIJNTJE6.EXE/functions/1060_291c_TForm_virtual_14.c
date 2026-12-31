
/* ==== TForm_virtual_14 @ 1060:291c ==== 
 * signature: undefined __stdcall16far TForm_virtual_14(undefined4 * param_1, char param_2, undefined4 * param_3)
 * body: 1060:291c-1060:2a00
 */

void __stdcall16far TForm_virtual_14(undefined4 *param_1,char param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar6 = 0x1058;
  TControl_virtual_14(param_1,param_2,(int)(undefined4 *)param_3,param_3._2_2_);
  if (param_2 == '\0') {
    if ((((*(byte *)(puVar4 + 6) & 1) == 0) &&
        (*(int *)(puVar4 + 0x40) == 0 && *(int *)((int)puVar4 + 0x102) == 0)) &&
       (param_1 ==
        (undefined4 *)
        CONCAT22(*(undefined2 *)((int)(undefined4 *)param_3 + 6),
                 *(undefined4 **)((undefined4 *)param_3 + 1)))) {
      uVar6 = 0x1070;
      iVar3 = FUN_1070_3c9a(0x1e2a,0x1040,param_3);
      if ((char)iVar3 != '\0') {
        uVar6 = 0x1060;
        FUN_1060_3783(param_1,param_3);
      }
    }
  }
  else if (param_2 == '\x01') {
    if (param_3 ==
        (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x102),*(undefined4 **)(puVar4 + 0x40))
       ) {
      uVar6 = 0x1060;
      FUN_1060_3783(param_1,(undefined4 *)0x0);
    }
    if (param_3 ==
        (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x112),*(undefined4 **)(puVar4 + 0x44))
       ) {
      uVar6 = 0x1060;
      FUN_1060_374b(param_1,0,0);
    }
  }
  if (*(int *)((int)puVar4 + 0x106) != 0 || *(int *)(puVar4 + 0x42) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x106);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(uVar6,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3);
  }
  return;
}


