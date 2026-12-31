
/* ==== TControl_virtual_38 @ 1058:21b8 ==== 
 * signature: undefined2 __stdcall16far TControl_virtual_38(undefined4 param_1, undefined4 param_2)
 * body: 1058:21b8-1058:2268
 */

undefined2 __stdcall16far TControl_virtual_38(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_20c [256];
  byte *local_10c;
  byte local_104 [256];
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_20c);
    FUN_1068_504d(param_1,(byte *)CONCAT22(unaff_SS,local_104));
    local_10c = local_104;
    FUN_1070_0810();
    puVar4 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar5);
    unaff_CS = 0x1070;
    FUN_1070_3041(0x1070,puVar4);
  }
  puVar4 = (undefined4 *)*(undefined4 *)(iVar2 + 0x1a);
  puVar1 = (undefined2 *)((int)*puVar4 + 0x38);
  local_4 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),param_2);
  SETVIEWPORTORGEX(unaff_CS,0,0,*(undefined2 *)(iVar2 + 0x20),*(undefined2 *)(iVar2 + 0x1e));
  INTERSECTCLIPRECT((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar2 + 0x24),
                    *(undefined2 *)(iVar2 + 0x22),0,0);
  return local_4;
}


