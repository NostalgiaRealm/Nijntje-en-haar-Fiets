
/* ==== TMemoryStream_virtual_04 @ 1068:277d ==== 
 * signature: undefined4 __stdcall16far TMemoryStream_virtual_04(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 1068:277d-1068:289d
 */

/* WARNING: Removing unreachable block (ram,0x106827ab) */
/* WARNING: Removing unreachable block (ram,0x10682797) */
/* WARNING: Removing unreachable block (ram,0x106827d7) */

undefined4 __stdcall16far
TMemoryStream_virtual_04(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (((0 < *(int *)(iVar3 + 0x12)) || (-1 < *(int *)(iVar3 + 0x12))) &&
     ((0 < param_3 || (-1 < param_3)))) {
    uVar1 = (uint)CARRY2(*(uint *)(iVar3 + 0x10),param_2);
    iVar2 = *(int *)(iVar3 + 0x12) + param_3;
    lVar6 = CONCAT22(iVar2 + uVar1,*(uint *)(iVar3 + 0x10) + param_2);
    iVar5 = unaff_CS;
    if (SCARRY2(*(int *)(iVar3 + 0x12),param_3) != SCARRY2(iVar2,uVar1)) {
      iVar5 = 0x1070;
      lVar6 = FUN_1070_2888(unaff_CS);
    }
    iVar2 = (int)((ulong)lVar6 >> 0x10);
    uVar1 = (uint)lVar6;
    if (0 < lVar6) {
      if ((*(int *)(iVar3 + 10) < iVar2) ||
         ((*(int *)(iVar3 + 10) <= iVar2 && (*(uint *)(iVar3 + 8) < uVar1)))) {
        if ((*(int *)(iVar3 + 0xe) < iVar2) ||
           ((*(int *)(iVar3 + 0xe) <= iVar2 && (*(uint *)(iVar3 + 0xc) < uVar1)))) {
          lVar6 = lVar6 + 0x1fff;
          if (SCARRY2(iVar2,(uint)(0xe000 < uVar1))) {
            lVar6 = FUN_1070_2888(iVar5);
          }
          iVar5 = 0x1068;
          FUN_1068_2976(param_1,(uint)lVar6 & 0xe000,(int)((ulong)lVar6 >> 0x10));
        }
        *(uint *)(iVar3 + 8) = uVar1;
        *(int *)(iVar3 + 10) = iVar2;
      }
      uVar7 = FUN_1068_266f(*(int *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),*(int *)(iVar3 + 4)
                            ,*(undefined2 *)(iVar3 + 6));
      HMEMCPY(iVar5,param_2,param_3,param_4,(int)uVar7);
      *(uint *)(iVar3 + 0x10) = uVar1;
      *(int *)(iVar3 + 0x12) = iVar2;
      local_6 = param_2;
      local_4 = param_3;
      goto LAB_1068_2894;
    }
  }
  local_6 = 0;
  local_4 = 0;
LAB_1068_2894:
  return CONCAT22(local_4,local_6);
}


