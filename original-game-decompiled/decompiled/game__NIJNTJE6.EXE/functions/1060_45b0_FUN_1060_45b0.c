
/* ==== FUN_1060_45b0 @ 1060:45b0 ==== 
 * signature: undefined __stdcall16far FUN_1060_45b0(undefined4 * param_1, char param_2)
 * body: 1060:45b0-1060:4723
 */

void __stdcall16far FUN_1060_45b0(undefined4 *param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((*(byte *)((int)puVar3 + 0xf5) & 8) == 0) {
    uVar7 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
    iVar4 = (int)DAT_1078_111e;
    if ((((*(int *)(iVar4 + 0x20) != 0 || *(int *)(iVar4 + 0x22) != 0) &&
         (uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x20) >> 0x10),
         iVar5 = (int)*(undefined4 *)(iVar4 + 0x20),
         *(int *)(iVar5 + 0x100) != 0 || *(int *)(iVar5 + 0x102) != 0)) &&
        (param_1 !=
         (undefined4 *)
         CONCAT22(*(undefined2 *)(iVar4 + 0x22),(undefined4 *)*(undefined2 *)(iVar4 + 0x20)))) &&
       ((*(char *)((int)puVar3 + 0xf2) == '\x01' ||
        (*(char *)((int)*(undefined4 *)(iVar4 + 0x20) + 0xf2) != '\x02')))) {
      local_6 = 0;
      local_4 = 0;
      if ((((*(byte *)(puVar3 + 6) & 0x10) == 0) &&
          (*(int *)(puVar3 + 0x40) != 0 || *(int *)((int)puVar3 + 0x102) != 0)) &&
         ((*(char *)((int)puVar3[0x40] + 0x2a) != '\0' || (*(char *)((int)puVar3 + 0xf2) == '\x01'))
         )) {
        local_6 = *(undefined2 *)(puVar3 + 0x40);
        local_4 = *(undefined2 *)((int)puVar3 + 0x102);
      }
      uVar9 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x20) + 0x100);
      if (param_2 == '\0') {
        FUN_1040_3a40(uVar9,CONCAT22(local_4,local_6));
      }
      else {
        FUN_1040_3a04(uVar9,CONCAT22(local_4,local_6));
        if ((*(char *)((int)puVar3 + 0xf2) == '\x01') && (*(char *)((int)puVar3 + 0xee) == '\x02'))
        {
          iVar5 = FUN_1058_1947(param_1);
          iVar5 = iVar5 >> 0xf;
          uVar1 = FUN_1070_33e1();
          uVar2 = FUN_1058_18fc(param_1);
          iVar4 = ((int)uVar2 >> 0xf) + iVar5;
          uVar9 = CONCAT22(iVar4 + (uint)CARRY2(uVar2,uVar1),uVar2 + uVar1);
          if (SCARRY2((int)uVar2 >> 0xf,iVar5) != SCARRY2(iVar4,(uint)CARRY2(uVar2,uVar1))) {
            uVar9 = FUN_1070_2888(0x1058);
          }
          FUN_1058_64ed(param_1);
          SENDMESSAGE(0x1058,uVar9,0,5);
          FUN_1058_64ed(param_1);
          SENDMESSAGE(0x1058,uVar9,2,5);
        }
      }
    }
  }
  return;
}


