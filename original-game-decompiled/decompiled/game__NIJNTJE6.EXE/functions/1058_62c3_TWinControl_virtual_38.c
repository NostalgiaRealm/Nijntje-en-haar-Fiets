
/* ==== TWinControl_virtual_38 @ 1058:62c3 ==== 
 * signature: int __stdcall16far TWinControl_virtual_38(undefined4 * param_1, undefined2 * param_2)
 * body: 1058:62c3-1058:633b
 */

int __stdcall16far TWinControl_virtual_38(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_104 [256];
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) {
    uVar1 = FUN_1058_64ed(param_1);
    local_4 = GETDC(0x1058,uVar1);
  }
  else {
    FUN_1058_64ed(param_1);
    local_4 = GETDCEX();
  }
  if (local_4 == 0) {
    pbVar4 = local_104;
    FUN_1070_07eb(0xf025,(byte *)CONCAT22(unaff_SS,pbVar4));
    puVar3 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar4));
    FUN_1070_3041(0x1070,puVar3);
  }
  *param_2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0xa2);
  return local_4;
}


