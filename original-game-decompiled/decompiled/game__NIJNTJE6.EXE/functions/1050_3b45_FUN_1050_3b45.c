
/* ==== FUN_1050_3b45 @ 1050:3b45 ==== 
 * signature: undefined __cdecl16far FUN_1050_3b45(void)
 * body: 1050:3b45-1050:3bc4
 */

void __cdecl16far FUN_1050_3b45(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uStack_54;
  undefined1 local_24 [16];
  undefined1 local_14 [18];
  
  uStack_54 = 0x3b57;
  FUN_1070_393d(0,6,(undefined1 *)CONCAT22(unaff_SS,local_14));
  uStack_54 = 0x3b65;
  FUN_1070_393d(0,0x10,(undefined1 *)CONCAT22(unaff_SS,local_24));
  lVar3 = LOCKRESOURCE();
  if (lVar3 == 0) {
    FUN_1050_2508();
  }
  iVar2 = GETDC();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
  uStack_54 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_54;
  GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0xc);
  iVar1 = iVar2;
  GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0xe);
  DAT_1078_0c28 = (undefined2 *)iVar1;
  uStack_54 = 0x3bd0;
  RELEASEDC((undefined2 *)&DAT_1078_13b0,iVar2);
  return;
}


