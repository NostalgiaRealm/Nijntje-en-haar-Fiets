
/* ==== FUN_1060_5da1 @ 1060:5da1 ==== 
 * signature: undefined __stdcall16far FUN_1060_5da1(undefined4 param_1)
 * body: 1060:5da1-1060:5e02
 */

void __stdcall16far FUN_1060_5da1(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 *puVar2;
  undefined2 local_6;
  int local_4;
  
  puVar2 = (undefined2 *)&DAT_1078_13b0;
  uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
  *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
  local_4 = -0x11;
  while( true ) {
    if (local_4 < -0xb) {
      local_6 = DAT_1078_0c5c;
    }
    else {
      local_6 = 0;
    }
    uVar1 = LOADCURSOR(puVar2,*(undefined2 *)(local_4 * 4 + 0xaaa),
                       *(undefined2 *)(local_4 * 4 + 0xaac));
    puVar2 = (undefined2 *)0x1060;
    FUN_1060_5f3a(param_1,uVar1,local_6);
    if (local_4 == -2) break;
    local_4 = local_4 + 1;
  }
  return;
}


