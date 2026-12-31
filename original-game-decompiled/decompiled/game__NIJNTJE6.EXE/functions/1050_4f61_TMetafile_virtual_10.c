
/* ==== TMetafile_virtual_10 @ 1050:4f61 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_10(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 1050:4f61-1050:5046
 */

void __stdcall16far TMetafile_virtual_10(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0xe) != 0 || *(int *)(iVar2 + 0x10) != 0) {
    local_6 = FUN_1050_216c(param_3);
    local_4 = SAVEDC(0x1050,local_6);
    SETMAPMODE((undefined2 *)&DAT_1078_13b0,8);
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0xe) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0xe);
    puVar7 = (undefined2 *)&DAT_1078_13b0;
    SETWINDOWEXTEX((undefined2 *)&DAT_1078_13b0,0,0,*(undefined2 *)(iVar3 + 10),
                   *(undefined2 *)(iVar3 + 8));
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    piVar4 = (int *)param_2;
    iVar3 = piVar4[2] - *param_2;
    if (SBORROW2(piVar4[2],*param_2)) {
      puVar7 = (undefined2 *)0x1070;
      iVar3 = FUN_1070_2888(0x13b0);
    }
    iVar1 = piVar4[3] - piVar4[1];
    puVar8 = puVar7;
    if (SBORROW2(piVar4[3],piVar4[1])) {
      puVar8 = (undefined2 *)0x1070;
      iVar1 = FUN_1070_2888((int)puVar7);
    }
    SETVIEWPORTEXTEX(puVar8,0,0,iVar1,iVar3);
    puVar7 = (undefined2 *)&DAT_1078_13b0;
    GETVIEWPORTORGEX((undefined2 *)&DAT_1078_13b0,&local_a,unaff_SS);
    iVar3 = local_a + *param_2;
    if (SCARRY2(local_a,*param_2)) {
      puVar7 = (undefined2 *)0x1070;
      iVar3 = FUN_1070_2888(0x13b0);
    }
    iVar1 = local_8 + piVar4[1];
    puVar8 = puVar7;
    if (SCARRY2(local_8,piVar4[1])) {
      puVar8 = (undefined2 *)0x1070;
      iVar1 = FUN_1070_2888((int)puVar7);
    }
    SETVIEWPORTORGEX(puVar8,0,0,iVar1,iVar3);
    PLAYMETAFILE((undefined2 *)&DAT_1078_13b0,*(undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 6)
                );
    RESTOREDC((undefined2 *)&DAT_1078_13b0,local_4);
  }
  return;
}


