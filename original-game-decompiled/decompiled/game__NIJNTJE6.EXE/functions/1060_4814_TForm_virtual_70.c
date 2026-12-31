
/* ==== TForm_virtual_70 @ 1060:4814 ==== 
 * signature: undefined __stdcall16near TForm_virtual_70(undefined2 param_1, undefined4 * param_2, int param_3)
 * body: 1060:4814-1060:486e
 */

void TForm_virtual_70(undefined2 param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)param_2;
  FUN_1050_21f7(puVar4[0x3e],param_3);
  DAT_1078_0c28 = (undefined4 *)&stack0xfff6;
  if (*(int *)((int)puVar4 + 0x106) == 0 && *(int *)(puVar4 + 0x42) == 0) {
    puVar3 = puVar4;
    FUN_1070_3aaf();
    DAT_1078_0c28 = puVar3;
  }
  else {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x106);
    puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
    DAT_1078_0c28 = (undefined4 *)&stack0xfff6;
    puVar3 = (undefined4 *)puVar2;
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    DAT_1078_0c28 = puVar3;
  }
  FUN_1050_21f7(puVar4[0x3e],0);
  return;
}


