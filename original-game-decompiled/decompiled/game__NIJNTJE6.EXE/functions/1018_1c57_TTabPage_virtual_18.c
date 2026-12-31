
/* ==== TTabPage_virtual_18 @ 1018:1c57 ==== 
 * signature: undefined __stdcall16near TTabPage_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1018:1c57-1018:1ce0
 */

void TTabPage_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  uVar7 = 0x1070;
  iVar4 = FUN_1070_3c9a(0x1ed,(undefined2 *)&DAT_1078_1018,
                        CONCAT22(*(undefined2 *)(puVar5 + 7),*(undefined2 *)((int)puVar5 + 0x1a)));
  if ((char)iVar4 != '\0') {
    uVar7 = 0x1068;
    FUN_1068_0c26((undefined4 *)*(undefined4 *)((int)*(undefined4 *)((int)puVar5 + 0x1a) + 0xde),
                  (undefined4 *)param_2,param_2._2_2_);
  }
  uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
  uVar2 = *(undefined2 *)(puVar5 + 6);
  uVar3 = *(undefined2 *)(puVar5 + 5);
  *(undefined2 *)((int)puVar5 + 0x16) = *(undefined2 *)((int)puVar5 + 0x12);
  *(undefined2 *)(puVar5 + 6) = uVar3;
  uVar3 = DAT_1078_0c28;
  DAT_1078_0c28 = &stack0xfff2;
  TWinControl_virtual_18(uVar7,param_2,puVar5,uVar6);
  DAT_1078_0c28 = (undefined1 *)uVar3;
  *(undefined2 *)((int)puVar5 + 0x16) = uVar1;
  *(undefined2 *)(puVar5 + 6) = uVar2;
  return;
}


