
/* ==== TImage_virtual_2c @ 1040:1030 ==== 
 * signature: undefined4 * __stdcall16far TImage_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:1030-1040:10bc
 */

undefined4 * __stdcall16far
TImage_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  uVar5 = FUN_1070_3995(0x6c6,0x1050,'\x01');
  *(undefined2 *)((int)puVar1 + 0x8e) = (int)uVar5;
  *(int *)(puVar1 + 0x24) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)((int)puVar1 + 0x8e) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)puVar1 + 0x8e);
  *(undefined2 *)(iVar2 + 8) = 0x132a;
  *(undefined2 *)(iVar2 + 10) = 0x1040;
  *(int *)(iVar2 + 0xc) = (int)puVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar3;
  FUN_1058_180f(param_1);
  FUN_1058_17ed(param_1);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


