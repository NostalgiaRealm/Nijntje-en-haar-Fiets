
/* ==== FUN_1000_0393 @ 1000:0393 ==== 
 * signature: undefined __stdcall16far FUN_1000_0393(undefined4 param_1)
 * body: 1000:0393-1000:0451
 */

void __stdcall16far FUN_1000_0393(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_52 [2];
  int local_50;
  undefined1 local_2e [2];
  int local_2c;
  int local_2a;
  int local_a;
  int local_8;
  int local_6;
  int iVar3;
  
  local_6 = 0x39e;
  FUN_1070_288e();
  if (DAT_1078_0fc2 == '\x02') {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    FUN_1020_0cc5(*(undefined4 *)(iVar1 + 0x1a4),1,(undefined1 *)CONCAT22(unaff_SS,&local_2c));
    local_8 = local_2a;
    local_6 = 1;
    DAT_1078_0d1c = 0;
    local_a = *(int *)((int)*(undefined4 *)(iVar1 + 0x1a4) + 0xbd2);
    if (0 < local_a) {
      iVar3 = 1;
      while( true ) {
        FUN_1020_0cc5(*(undefined4 *)(iVar1 + 0x1a4),iVar3,(undefined1 *)CONCAT22(unaff_SS,local_2e)
                     );
        if (local_2c != local_8) {
          local_6 = local_6 + 1;
          FUN_1020_0cc5(*(undefined4 *)(iVar1 + 0x1a4),iVar3,
                        (undefined1 *)CONCAT22(unaff_SS,local_52));
          local_8 = local_50;
        }
        if (local_6 == DAT_1078_0d1a) {
          DAT_1078_0d1c = DAT_1078_0d1c + 1;
        }
        if (iVar3 == local_a) break;
        iVar3 = iVar3 + 1;
      }
    }
  }
  return;
}


