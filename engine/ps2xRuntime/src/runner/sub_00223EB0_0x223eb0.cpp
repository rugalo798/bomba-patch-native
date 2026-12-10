#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00223EB0
// Address: 0x223eb0 - 0x224490
void sub_00223EB0_0x223eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223EB0_0x223eb0");
#endif

    switch (ctx->pc) {
        case 0x223ef4u: goto label_223ef4;
        case 0x223f20u: goto label_223f20;
        case 0x223f60u: goto label_223f60;
        case 0x223f80u: goto label_223f80;
        case 0x223fc0u: goto label_223fc0;
        case 0x223fccu: goto label_223fcc;
        case 0x223fd4u: goto label_223fd4;
        case 0x224008u: goto label_224008;
        case 0x224010u: goto label_224010;
        case 0x224020u: goto label_224020;
        case 0x224028u: goto label_224028;
        case 0x22408cu: goto label_22408c;
        case 0x224094u: goto label_224094;
        case 0x2240a0u: goto label_2240a0;
        case 0x2240b8u: goto label_2240b8;
        case 0x2240c4u: goto label_2240c4;
        case 0x2240d4u: goto label_2240d4;
        case 0x2240e4u: goto label_2240e4;
        case 0x2240fcu: goto label_2240fc;
        case 0x224104u: goto label_224104;
        case 0x22416cu: goto label_22416c;
        case 0x224184u: goto label_224184;
        case 0x22419cu: goto label_22419c;
        case 0x2241b4u: goto label_2241b4;
        case 0x2241bcu: goto label_2241bc;
        case 0x2241d0u: goto label_2241d0;
        case 0x2241ecu: goto label_2241ec;
        case 0x2241f4u: goto label_2241f4;
        case 0x224210u: goto label_224210;
        case 0x224218u: goto label_224218;
        case 0x224248u: goto label_224248;
        case 0x224250u: goto label_224250;
        case 0x224258u: goto label_224258;
        case 0x224260u: goto label_224260;
        case 0x224268u: goto label_224268;
        case 0x224270u: goto label_224270;
        case 0x224278u: goto label_224278;
        case 0x224280u: goto label_224280;
        case 0x224288u: goto label_224288;
        case 0x2242a0u: goto label_2242a0;
        case 0x2242a8u: goto label_2242a8;
        case 0x2242b0u: goto label_2242b0;
        case 0x2242b8u: goto label_2242b8;
        case 0x2242e8u: goto label_2242e8;
        case 0x2242f0u: goto label_2242f0;
        case 0x2242f8u: goto label_2242f8;
        case 0x224300u: goto label_224300;
        case 0x224308u: goto label_224308;
        case 0x224310u: goto label_224310;
        case 0x224318u: goto label_224318;
        case 0x224320u: goto label_224320;
        case 0x224328u: goto label_224328;
        case 0x224354u: goto label_224354;
        case 0x22435cu: goto label_22435c;
        case 0x224364u: goto label_224364;
        case 0x22436cu: goto label_22436c;
        case 0x224374u: goto label_224374;
        case 0x22437cu: goto label_22437c;
        case 0x224384u: goto label_224384;
        case 0x22438cu: goto label_22438c;
        case 0x2243bcu: goto label_2243bc;
        case 0x2243c4u: goto label_2243c4;
        case 0x2243ccu: goto label_2243cc;
        case 0x2243d4u: goto label_2243d4;
        case 0x2243dcu: goto label_2243dc;
        case 0x2243f0u: goto label_2243f0;
        case 0x224404u: goto label_224404;
        case 0x22440cu: goto label_22440c;
        case 0x224414u: goto label_224414;
        case 0x22441cu: goto label_22441c;
        case 0x224424u: goto label_224424;
        case 0x22442cu: goto label_22442c;
        case 0x224434u: goto label_224434;
        case 0x224480u: goto label_224480;
        default: break;
    }

    ctx->pc = 0x223eb0u;

    // 0x223eb0: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x223eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x223eb4: 0x2468000c  addiu       $t0, $v1, 0xC
    ctx->pc = 0x223eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x223eb8: 0x11000046  beqz        $t0, . + 4 + (0x46 << 2)
    ctx->pc = 0x223EB8u;
    {
        const bool branch_taken_0x223eb8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x223EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223EB8u;
        // 0x223ebc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223eb8) {
            ctx->pc = 0x223FD4u;
            goto label_223fd4;
        }
    }
    ctx->pc = 0x223EC0u;
    // 0x223ec0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x223ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x223ec4: 0x28610058  slti        $at, $v1, 0x58
    ctx->pc = 0x223ec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x223ec8: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x223EC8u;
    {
        const bool branch_taken_0x223ec8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ec8) {
            ctx->pc = 0x223FD4u;
            goto label_223fd4;
        }
    }
    ctx->pc = 0x223ED0u;
    // 0x223ed0: 0x8f8583b0  lw          $a1, -0x7C50($gp)
    ctx->pc = 0x223ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x223ed4: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x223ed4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223ed8: 0x90a4002c  lbu         $a0, 0x2C($a1)
    ctx->pc = 0x223ed8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x223edc: 0x1087003b  beq         $a0, $a3, . + 4 + (0x3B << 2)
    ctx->pc = 0x223EDCu;
    {
        const bool branch_taken_0x223edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x223edc) {
            ctx->pc = 0x223FCCu;
            goto label_223fcc;
        }
    }
    ctx->pc = 0x223EE4u;
    // 0x223ee4: 0x90a4002d  lbu         $a0, 0x2D($a1)
    ctx->pc = 0x223ee4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x223ee8: 0x1487003a  bne         $a0, $a3, . + 4 + (0x3A << 2)
    ctx->pc = 0x223EE8u;
    {
        const bool branch_taken_0x223ee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x223ee8) {
            ctx->pc = 0x223FD4u;
            goto label_223fd4;
        }
    }
    ctx->pc = 0x223EF0u;
    // 0x223ef0: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x223ef0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_223ef4:
    // 0x223ef4: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x223ef4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223ef8: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x223ef8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x223efc: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x223efcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x223f00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f04: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x223f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x223f08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223f0c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x223f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x223f10: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x223f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x223f14: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x223f14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x223f18: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x223f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x223f1c: 0x1055021  addu        $t2, $t0, $a1
    ctx->pc = 0x223f1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_223f20:
    // 0x223f20: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x223f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223f24: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x223f24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x223f28: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x223f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x223f2c: 0x90a807d0  lbu         $t0, 0x7D0($a1)
    ctx->pc = 0x223f2cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2000)));
    // 0x223f30: 0x24ab07d0  addiu       $t3, $a1, 0x7D0
    ctx->pc = 0x223f30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 2000));
    // 0x223f34: 0x3105003f  andi        $a1, $t0, 0x3F
    ctx->pc = 0x223f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x223f38: 0x14650019  bne         $v1, $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x223F38u;
    {
        const bool branch_taken_0x223f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x223f38) {
            ctx->pc = 0x223FA0u;
            goto label_223fa0;
        }
    }
    ctx->pc = 0x223F40u;
    // 0x223f40: 0x1127000f  beq         $t1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x223F40u;
    {
        const bool branch_taken_0x223f40 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 7));
        if (branch_taken_0x223f40) {
            ctx->pc = 0x223F80u;
            goto label_223f80;
        }
    }
    ctx->pc = 0x223F48u;
    // 0x223f48: 0x11260005  beq         $t1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x223F48u;
    {
        const bool branch_taken_0x223f48 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
        if (branch_taken_0x223f48) {
            ctx->pc = 0x223F60u;
            goto label_223f60;
        }
    }
    ctx->pc = 0x223F50u;
    // 0x223f50: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223F50u;
    {
        const bool branch_taken_0x223f50 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x223f50) {
            ctx->pc = 0x223F60u;
            goto label_223f60;
        }
    }
    ctx->pc = 0x223F58u;
    // 0x223f58: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x223F58u;
    {
        const bool branch_taken_0x223f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F58u;
        // 0x223f5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f58) {
            ctx->pc = 0x223FC4u;
            goto label_223fc4;
        }
    }
    ctx->pc = 0x223F60u;
label_223f60:
    // 0x223f60: 0x91650000  lbu         $a1, 0x0($t3)
    ctx->pc = 0x223f60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x223f64: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x223f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x223f68: 0x52fbe  dsrl32      $a1, $a1, 30
    ctx->pc = 0x223f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 30));
    // 0x223f6c: 0x2ca10002  sltiu       $at, $a1, 0x2
    ctx->pc = 0x223f6cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x223f70: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x223F70u;
    {
        const bool branch_taken_0x223f70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223f70) {
            ctx->pc = 0x223F98u;
            goto label_223f98;
        }
    }
    ctx->pc = 0x223F78u;
    // 0x223f78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x223F78u;
    {
        const bool branch_taken_0x223f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223F78u;
        // 0x223f7c: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223f78) {
            ctx->pc = 0x223F98u;
            goto label_223f98;
        }
    }
    ctx->pc = 0x223F80u;
label_223f80:
    // 0x223f80: 0x82e3c  dsll32      $a1, $t0, 24
    ctx->pc = 0x223f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 24));
    // 0x223f84: 0x52fbe  dsrl32      $a1, $a1, 30
    ctx->pc = 0x223f84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 30));
    // 0x223f88: 0x14a70003  bne         $a1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x223F88u;
    {
        const bool branch_taken_0x223f88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x223f88) {
            ctx->pc = 0x223F98u;
            goto label_223f98;
        }
    }
    ctx->pc = 0x223F90u;
    // 0x223f90: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x223f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223f94: 0x0  nop
    ctx->pc = 0x223f94u;
    // NOP
label_223f98:
    // 0x223f98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x223F98u;
    {
        const bool branch_taken_0x223f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223f98) {
            ctx->pc = 0x223FB8u;
            goto label_223fb8;
        }
    }
    ctx->pc = 0x223FA0u;
label_223fa0:
    // 0x223fa0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x223fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x223fa4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x223fa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223fa8: 0x28850058  slti        $a1, $a0, 0x58
    ctx->pc = 0x223fa8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x223fac: 0x14a0ffdc  bnez        $a1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x223FACu;
    {
        const bool branch_taken_0x223fac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x223fac) {
            ctx->pc = 0x223F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223f20;
        }
    }
    ctx->pc = 0x223FB4u;
    // 0x223fb4: 0x0  nop
    ctx->pc = 0x223fb4u;
    // NOP
label_223fb8:
    // 0x223fb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223FB8u;
    {
        const bool branch_taken_0x223fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223fb8) {
            ctx->pc = 0x223FD4u;
            goto label_223fd4;
        }
    }
    ctx->pc = 0x223FC0u;
label_223fc0:
    // 0x223fc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x223fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223fc4:
    // 0x223fc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x223FC4u;
    {
        const bool branch_taken_0x223fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223fc4) {
            ctx->pc = 0x223FD4u;
            goto label_223fd4;
        }
    }
    ctx->pc = 0x223FCCu;
label_223fcc:
    // 0x223fcc: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x223FCCu;
    {
        const bool branch_taken_0x223fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223FCCu;
        // 0x223fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223fcc) {
            ctx->pc = 0x223EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223ef4;
        }
    }
    ctx->pc = 0x223FD4u;
label_223fd4:
    // 0x223fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x223FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223FDCu;
    // 0x223fdc: 0x0  nop
    ctx->pc = 0x223fdcu;
    // NOP
    // 0x223fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223fe4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x223fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x223fe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x223fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x223fec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x223fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223ff0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x223ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x223ff4: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x223ff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x223ff8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223FF8u;
    {
        const bool branch_taken_0x223ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x223FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223FF8u;
        // 0x223ffc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223ff8) {
            ctx->pc = 0x224008u;
            goto label_224008;
        }
    }
    ctx->pc = 0x224000u;
    // 0x224000: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x224000u;
    {
        const bool branch_taken_0x224000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224000u;
        // 0x224004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224000) {
            ctx->pc = 0x224028u;
            goto label_224028;
        }
    }
    ctx->pc = 0x224008u;
label_224008:
    // 0x224008: 0xc087b18  jal         func_21EC60
    ctx->pc = 0x224008u;
    SET_GPR_U32(ctx, 31, 0x224010u);
    ctx->pc = 0x21EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EC60u, 0x224008u, 0x224010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224010u;
label_224010:
    // 0x224010: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x224010u;
    {
        const bool branch_taken_0x224010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224010) {
            ctx->pc = 0x224014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224010u;
            // 0x224014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224028u;
            goto label_224028;
        }
    }
    ctx->pc = 0x224018u;
    // 0x224018: 0xc087ff8  jal         func_21FFE0
    ctx->pc = 0x224018u;
    SET_GPR_U32(ctx, 31, 0x224020u);
    ctx->pc = 0x22401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224018u;
    // 0x22401c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFE0u, 0x224018u, 0x224020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224020u;
label_224020:
    // 0x224020: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x224020u;
    {
        const bool branch_taken_0x224020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224020) {
            ctx->pc = 0x224028u;
            goto label_224028;
        }
    }
    ctx->pc = 0x224028u;
label_224028:
    // 0x224028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x224028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22402c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22402cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224030: 0x3e00008  jr          $ra
    ctx->pc = 0x224030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224030u;
        // 0x224034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224038u;
    // 0x224038: 0x0  nop
    ctx->pc = 0x224038u;
    // NOP
    // 0x22403c: 0x0  nop
    ctx->pc = 0x22403cu;
    // NOP
    // 0x224040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x224040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x224044: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x224044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x224048: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x224048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22404c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22404cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x224050: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x224050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x224054: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x224054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x224058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22405c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22405cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224060: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x224060u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x224064: 0x50830025  beql        $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x224064u;
    {
        const bool branch_taken_0x224064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x224064) {
            ctx->pc = 0x224068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224064u;
            // 0x224068: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2240FCu;
            goto label_2240fc;
        }
    }
    ctx->pc = 0x22406Cu;
    // 0x22406c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22406cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224070: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x224070u;
    {
        const bool branch_taken_0x224070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x224070) {
            ctx->pc = 0x22408Cu;
            goto label_22408c;
        }
    }
    ctx->pc = 0x224078u;
    // 0x224078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x224078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22407c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22407Cu;
    {
        const bool branch_taken_0x22407c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22407c) {
            ctx->pc = 0x22408Cu;
            goto label_22408c;
        }
    }
    ctx->pc = 0x224084u;
    // 0x224084: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x224084u;
    {
        const bool branch_taken_0x224084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224084u;
        // 0x224088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224084) {
            ctx->pc = 0x224104u;
            goto label_224104;
        }
    }
    ctx->pc = 0x22408Cu;
label_22408c:
    // 0x22408c: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x22408cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x224090: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x224090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224094:
    // 0x224094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224098: 0xc087250  jal         func_21C940
    ctx->pc = 0x224098u;
    SET_GPR_U32(ctx, 31, 0x2240A0u);
    ctx->pc = 0x22409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224098u;
    // 0x22409c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C940u, 0x224098u, 0x2240A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2240A0u;
label_2240a0:
    // 0x2240a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2240a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2240a4: 0x5622000f  bnel        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2240A4u;
    {
        const bool branch_taken_0x2240a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2240a4) {
            ctx->pc = 0x2240A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2240A4u;
            // 0x2240a8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2240E4u;
            goto label_2240e4;
        }
    }
    ctx->pc = 0x2240ACu;
    // 0x2240ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2240acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2240b0: 0xc087054  jal         func_21C150
    ctx->pc = 0x2240B0u;
    SET_GPR_U32(ctx, 31, 0x2240B8u);
    ctx->pc = 0x2240B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2240B0u;
    // 0x2240b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C150u, 0x2240B0u, 0x2240B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2240B8u;
label_2240b8:
    // 0x2240b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2240b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2240bc: 0xc0872e0  jal         func_21CB80
    ctx->pc = 0x2240BCu;
    SET_GPR_U32(ctx, 31, 0x2240C4u);
    ctx->pc = 0x2240C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2240BCu;
    // 0x2240c0: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CB80u, 0x2240BCu, 0x2240C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2240C4u;
label_2240c4:
    // 0x2240c4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2240C4u;
    {
        const bool branch_taken_0x2240c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2240c4) {
            ctx->pc = 0x2240C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2240C4u;
            // 0x2240c8: 0x9442000a  lhu         $v0, 0xA($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2240D4u;
            goto label_2240d4;
        }
    }
    ctx->pc = 0x2240CCu;
    // 0x2240cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2240CCu;
    {
        const bool branch_taken_0x2240cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2240D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240CCu;
        // 0x2240d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240cc) {
            ctx->pc = 0x2240DCu;
            goto label_2240dc;
        }
    }
    ctx->pc = 0x2240D4u;
label_2240d4:
    // 0x2240d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2240d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2240d8: 0x2153e  dsrl32      $v0, $v0, 20
    ctx->pc = 0x2240d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 20));
label_2240dc:
    // 0x2240dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2240DCu;
    {
        const bool branch_taken_0x2240dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2240E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240DCu;
        // 0x2240e0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240dc) {
            ctx->pc = 0x224108u;
            goto label_224108;
        }
    }
    ctx->pc = 0x2240E4u;
label_2240e4:
    // 0x2240e4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2240e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2240e8: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x2240e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2240ec: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2240ECu;
    {
        const bool branch_taken_0x2240ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2240ec) {
            ctx->pc = 0x224094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224094;
        }
    }
    ctx->pc = 0x2240F4u;
    // 0x2240f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2240F4u;
    {
        const bool branch_taken_0x2240f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2240F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2240F4u;
        // 0x2240f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2240f4) {
            ctx->pc = 0x224104u;
            goto label_224104;
        }
    }
    ctx->pc = 0x2240FCu;
label_2240fc:
    // 0x2240fc: 0xc088008  jal         func_220020
    ctx->pc = 0x2240FCu;
    SET_GPR_U32(ctx, 31, 0x224104u);
    ctx->pc = 0x220020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220020u, 0x2240FCu, 0x224104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224104u;
label_224104:
    // 0x224104: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x224104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_224108:
    // 0x224108: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x224108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22410c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22410cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224114: 0x3e00008  jr          $ra
    ctx->pc = 0x224114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224114u;
        // 0x224118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22411Cu;
    // 0x22411c: 0x0  nop
    ctx->pc = 0x22411cu;
    // NOP
    // 0x224120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x224120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x224124: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x224124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x224128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x224128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22412c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x22412cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x224130: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x224134: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x224134u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x224138: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x224138u;
    {
        const bool branch_taken_0x224138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x22413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224138u;
        // 0x22413c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224138) {
            ctx->pc = 0x2241B4u;
            goto label_2241b4;
        }
    }
    ctx->pc = 0x224140u;
    // 0x224140: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x224140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x224144: 0x50820015  beql        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x224144u;
    {
        const bool branch_taken_0x224144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x224144) {
            ctx->pc = 0x224148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224144u;
            // 0x224148: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22419Cu;
            goto label_22419c;
        }
    }
    ctx->pc = 0x22414Cu;
    // 0x22414c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22414cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224150: 0x5082000c  beql        $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x224150u;
    {
        const bool branch_taken_0x224150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x224150) {
            ctx->pc = 0x224154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224150u;
            // 0x224154: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224184u;
            goto label_224184;
        }
    }
    ctx->pc = 0x224158u;
    // 0x224158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x224158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22415c: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22415Cu;
    {
        const bool branch_taken_0x22415c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22415c) {
            ctx->pc = 0x224160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22415Cu;
            // 0x224160: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22416Cu;
            goto label_22416c;
        }
    }
    ctx->pc = 0x224164u;
    // 0x224164: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x224164u;
    {
        const bool branch_taken_0x224164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224164u;
        // 0x224168: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224164) {
            ctx->pc = 0x2242A0u;
            goto label_2242a0;
        }
    }
    ctx->pc = 0x22416Cu;
label_22416c:
    // 0x22416c: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x22416cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x224170: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x224170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x224174: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x224174u;
    {
        const bool branch_taken_0x224174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224174) {
            ctx->pc = 0x2242B0u;
            goto label_2242b0;
        }
    }
    ctx->pc = 0x22417Cu;
    // 0x22417c: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x22417Cu;
    {
        const bool branch_taken_0x22417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22417Cu;
        // 0x224180: 0x24024fc9  addiu       $v0, $zero, 0x4FC9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20425));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22417c) {
            ctx->pc = 0x224480u;
            goto label_224480;
        }
    }
    ctx->pc = 0x224184u;
label_224184:
    // 0x224184: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x224184u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x224188: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x224188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x22418c: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x22418Cu;
    {
        const bool branch_taken_0x22418c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22418c) {
            ctx->pc = 0x224320u;
            goto label_224320;
        }
    }
    ctx->pc = 0x224194u;
    // 0x224194: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x224194u;
    {
        const bool branch_taken_0x224194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224194u;
        // 0x224198: 0x24024fc9  addiu       $v0, $zero, 0x4FC9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20425));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224194) {
            ctx->pc = 0x224480u;
            goto label_224480;
        }
    }
    ctx->pc = 0x22419Cu;
label_22419c:
    // 0x22419c: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x22419cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2241a0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2241a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2241a4: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2241A4u;
    {
        const bool branch_taken_0x2241a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2241a4) {
            ctx->pc = 0x224384u;
            goto label_224384;
        }
    }
    ctx->pc = 0x2241ACu;
    // 0x2241ac: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x2241ACu;
    {
        const bool branch_taken_0x2241ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2241B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2241ACu;
        // 0x2241b0: 0x24024fc9  addiu       $v0, $zero, 0x4FC9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20425));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2241ac) {
            ctx->pc = 0x224480u;
            goto label_224480;
        }
    }
    ctx->pc = 0x2241B4u;
label_2241b4:
    // 0x2241b4: 0xc082324  jal         func_208C90
    ctx->pc = 0x2241B4u;
    SET_GPR_U32(ctx, 31, 0x2241BCu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x2241B4u, 0x2241BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241BCu;
label_2241bc:
    // 0x2241bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2241bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2241c0: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2241C0u;
    {
        const bool branch_taken_0x2241c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2241c0) {
            ctx->pc = 0x224210u;
            goto label_224210;
        }
    }
    ctx->pc = 0x2241C8u;
    // 0x2241c8: 0xc2484b8  jal         func_9212E0
    ctx->pc = 0x2241C8u;
    SET_GPR_U32(ctx, 31, 0x2241D0u);
    ctx->pc = 0x9212E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9212E0u, 0x2241C8u, 0x2241D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241D0u;
label_2241d0:
    // 0x2241d0: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x2241D0u;
    {
        const bool branch_taken_0x2241d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2241d0) {
            ctx->pc = 0x22442Cu;
            goto label_22442c;
        }
    }
    ctx->pc = 0x2241D8u;
    // 0x2241d8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x2241d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2241dc: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x2241dcu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2241e0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2241e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2241e4: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x2241E4u;
    {
        const bool branch_taken_0x2241e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2241e4) {
            ctx->pc = 0x22442Cu;
            goto label_22442c;
        }
    }
    ctx->pc = 0x2241ECu;
label_2241ec:
    // 0x2241ec: 0xc087804  jal         func_21E010
    ctx->pc = 0x2241ECu;
    SET_GPR_U32(ctx, 31, 0x2241F4u);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x2241ECu, 0x2241F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241F4u;
label_2241f4:
    // 0x2241f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2241f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2241f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2241f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2241fc: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2241FCu;
    {
        const bool branch_taken_0x2241fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2241fc) {
            ctx->pc = 0x224200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2241FCu;
            // 0x224200: 0x240250d9  addiu       $v0, $zero, 0x50D9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20697));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224208u;
            goto label_224208;
        }
    }
    ctx->pc = 0x224204u;
    // 0x224204: 0x24024ee5  addiu       $v0, $zero, 0x4EE5
    ctx->pc = 0x224204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20197));
label_224208:
    // 0x224208: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x224208u;
    {
        const bool branch_taken_0x224208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224208u;
        // 0x22420c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224208) {
            ctx->pc = 0x224484u;
            goto label_224484;
        }
    }
    ctx->pc = 0x224210u;
label_224210:
    // 0x224210: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224210u;
    SET_GPR_U32(ctx, 31, 0x224218u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224210u, 0x224218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224218u;
label_224218:
    // 0x224218: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22421c: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x22421cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x224220: 0x2c410012  sltiu       $at, $v0, 0x12
    ctx->pc = 0x224220u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x224224: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x224224u;
    {
        const bool branch_taken_0x224224 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224224) {
            ctx->pc = 0x224280u;
            goto label_224280;
        }
    }
    ctx->pc = 0x22422Cu;
    // 0x22422c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22422cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x224230: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x224230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224234: 0x24639090  addiu       $v1, $v1, -0x6F70
    ctx->pc = 0x224234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938768));
    // 0x224238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22423c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22423cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x224240: 0x400008  jr          $v0
    ctx->pc = 0x224240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x224248u: goto label_224248;
            case 0x224250u: goto label_224250;
            case 0x224258u: goto label_224258;
            case 0x224260u: goto label_224260;
            case 0x224268u: goto label_224268;
            case 0x224270u: goto label_224270;
            case 0x224278u: goto label_224278;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224240u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x224248u;
label_224248:
    // 0x224248: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x224248u;
    {
        const bool branch_taken_0x224248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224248u;
        // 0x22424c: 0x24104eda  addiu       $s0, $zero, 0x4EDA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20186));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224248) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224250u;
label_224250:
    // 0x224250: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x224250u;
    {
        const bool branch_taken_0x224250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224250u;
        // 0x224254: 0x24104f45  addiu       $s0, $zero, 0x4F45 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224250) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224258u;
label_224258:
    // 0x224258: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x224258u;
    {
        const bool branch_taken_0x224258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224258u;
        // 0x22425c: 0x24104ee3  addiu       $s0, $zero, 0x4EE3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224258) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224260u;
label_224260:
    // 0x224260: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x224260u;
    {
        const bool branch_taken_0x224260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224260u;
        // 0x224264: 0x24104ee4  addiu       $s0, $zero, 0x4EE4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224260) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224268u;
label_224268:
    // 0x224268: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x224268u;
    {
        const bool branch_taken_0x224268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224268u;
        // 0x22426c: 0x241050d6  addiu       $s0, $zero, 0x50D6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20694));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224268) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224270u;
label_224270:
    // 0x224270: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x224270u;
    {
        const bool branch_taken_0x224270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224270u;
        // 0x224274: 0x241050da  addiu       $s0, $zero, 0x50DA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20698));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224270) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224278u;
label_224278:
    // 0x224278: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x224278u;
    {
        const bool branch_taken_0x224278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224278u;
        // 0x22427c: 0x241050d7  addiu       $s0, $zero, 0x50D7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20695));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224278) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224280u;
label_224280:
    // 0x224280: 0xc087804  jal         func_21E010
    ctx->pc = 0x224280u;
    SET_GPR_U32(ctx, 31, 0x224288u);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x224280u, 0x224288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224288u;
label_224288:
    // 0x224288: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x224288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22428c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22428cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x224290: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224290u;
    {
        const bool branch_taken_0x224290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x224290) {
            ctx->pc = 0x224294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224290u;
            // 0x224294: 0x241050d9  addiu       $s0, $zero, 0x50D9 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20697));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224298u;
    // 0x224298: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x224298u;
    {
        const bool branch_taken_0x224298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224298u;
        // 0x22429c: 0x24104ee5  addiu       $s0, $zero, 0x4EE5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20197));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224298) {
            ctx->pc = 0x2242A8u;
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2242A0u;
label_2242a0:
    // 0x2242a0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x2242A0u;
    {
        const bool branch_taken_0x2242a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2242a0) {
            ctx->pc = 0x224480u;
            goto label_224480;
        }
    }
    ctx->pc = 0x2242A8u;
label_2242a8:
    // 0x2242a8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x2242A8u;
    {
        const bool branch_taken_0x2242a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2242ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2242A8u;
        // 0x2242ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2242a8) {
            ctx->pc = 0x224480u;
            goto label_224480;
        }
    }
    ctx->pc = 0x2242B0u;
label_2242b0:
    // 0x2242b0: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2242B0u;
    SET_GPR_U32(ctx, 31, 0x2242B8u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2242B0u, 0x2242B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2242B8u;
label_2242b8:
    // 0x2242b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2242b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2242bc: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2242bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2242c0: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x2242c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2242c4: 0x1020fff8  beqz        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2242C4u;
    {
        const bool branch_taken_0x2242c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2242c4) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2242CCu;
    // 0x2242cc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2242ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2242d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2242d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2242d4: 0x24639040  addiu       $v1, $v1, -0x6FC0
    ctx->pc = 0x2242d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938688));
    // 0x2242d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2242d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2242dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2242dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2242e0: 0x400008  jr          $v0
    ctx->pc = 0x2242E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2242E8u: goto label_2242e8;
            case 0x2242F0u: goto label_2242f0;
            case 0x2242F8u: goto label_2242f8;
            case 0x224300u: goto label_224300;
            case 0x224308u: goto label_224308;
            case 0x224310u: goto label_224310;
            case 0x224318u: goto label_224318;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2242E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2242E8u;
label_2242e8:
    // 0x2242e8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2242E8u;
    {
        const bool branch_taken_0x2242e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2242ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2242E8u;
        // 0x2242ec: 0x24104f8d  addiu       $s0, $zero, 0x4F8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2242e8) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2242F0u;
label_2242f0:
    // 0x2242f0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2242F0u;
    {
        const bool branch_taken_0x2242f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2242F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2242F0u;
        // 0x2242f4: 0x24104f8e  addiu       $s0, $zero, 0x4F8E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20366));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2242f0) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2242F8u;
label_2242f8:
    // 0x2242f8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2242F8u;
    {
        const bool branch_taken_0x2242f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2242FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2242F8u;
        // 0x2242fc: 0x24104f89  addiu       $s0, $zero, 0x4F89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20361));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2242f8) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224300u;
label_224300:
    // 0x224300: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x224300u;
    {
        const bool branch_taken_0x224300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224300u;
        // 0x224304: 0x24104f8f  addiu       $s0, $zero, 0x4F8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20367));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224300) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224308u;
label_224308:
    // 0x224308: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x224308u;
    {
        const bool branch_taken_0x224308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224308u;
        // 0x22430c: 0x24104f8b  addiu       $s0, $zero, 0x4F8B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20363));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224308) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224310u;
label_224310:
    // 0x224310: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x224310u;
    {
        const bool branch_taken_0x224310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224310u;
        // 0x224314: 0x24104f8a  addiu       $s0, $zero, 0x4F8A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20362));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224310) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224318u;
label_224318:
    // 0x224318: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x224318u;
    {
        const bool branch_taken_0x224318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224318u;
        // 0x22431c: 0x24104f8c  addiu       $s0, $zero, 0x4F8C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224318) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224320u;
label_224320:
    // 0x224320: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224320u;
    SET_GPR_U32(ctx, 31, 0x224328u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224320u, 0x224328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224328u;
label_224328:
    // 0x224328: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22432c: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x22432cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x224330: 0x1020ffdd  beqz        $at, . + 4 + (-0x23 << 2)
    ctx->pc = 0x224330u;
    {
        const bool branch_taken_0x224330 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224330) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224338u;
    // 0x224338: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x224338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x22433c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22433cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224340: 0x24639010  addiu       $v1, $v1, -0x6FF0
    ctx->pc = 0x224340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938640));
    // 0x224344: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224348: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x224348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22434c: 0x400008  jr          $v0
    ctx->pc = 0x22434Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x224354u: goto label_224354;
            case 0x22435Cu: goto label_22435c;
            case 0x224364u: goto label_224364;
            case 0x22436Cu: goto label_22436c;
            case 0x224374u: goto label_224374;
            case 0x22437Cu: goto label_22437c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22434Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x224354u;
label_224354:
    // 0x224354: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x224354u;
    {
        const bool branch_taken_0x224354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224354u;
        // 0x224358: 0x24104e6d  addiu       $s0, $zero, 0x4E6D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20077));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224354) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x22435Cu;
label_22435c:
    // 0x22435c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x22435Cu;
    {
        const bool branch_taken_0x22435c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22435Cu;
        // 0x224360: 0x24104e54  addiu       $s0, $zero, 0x4E54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20052));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22435c) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224364u;
label_224364:
    // 0x224364: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x224364u;
    {
        const bool branch_taken_0x224364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224364u;
        // 0x224368: 0x24104e4e  addiu       $s0, $zero, 0x4E4E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20046));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224364) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x22436Cu;
label_22436c:
    // 0x22436c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x22436Cu;
    {
        const bool branch_taken_0x22436c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22436Cu;
        // 0x224370: 0x24104e50  addiu       $s0, $zero, 0x4E50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22436c) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224374u;
label_224374:
    // 0x224374: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x224374u;
    {
        const bool branch_taken_0x224374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224374u;
        // 0x224378: 0x24104e52  addiu       $s0, $zero, 0x4E52 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20050));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224374) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x22437Cu;
label_22437c:
    // 0x22437c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x22437Cu;
    {
        const bool branch_taken_0x22437c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22437Cu;
        // 0x224380: 0x24104e6f  addiu       $s0, $zero, 0x4E6F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20079));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22437c) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224384u;
label_224384:
    // 0x224384: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224384u;
    SET_GPR_U32(ctx, 31, 0x22438Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224384u, 0x22438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22438Cu;
label_22438c:
    // 0x22438c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22438cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224390: 0x2442ffe4  addiu       $v0, $v0, -0x1C
    ctx->pc = 0x224390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967268));
    // 0x224394: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x224394u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x224398: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x224398u;
    {
        const bool branch_taken_0x224398 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224398) {
            ctx->pc = 0x224424u;
            goto label_224424;
        }
    }
    ctx->pc = 0x2243A0u;
    // 0x2243a0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2243a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2243a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2243a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2243a8: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x2243a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x2243ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2243acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2243b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2243b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2243b4: 0x400008  jr          $v0
    ctx->pc = 0x2243B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2243BCu: goto label_2243bc;
            case 0x2243C4u: goto label_2243c4;
            case 0x2243CCu: goto label_2243cc;
            case 0x2243D4u: goto label_2243d4;
            case 0x224404u: goto label_224404;
            case 0x22440Cu: goto label_22440c;
            case 0x224414u: goto label_224414;
            case 0x22441Cu: goto label_22441c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2243B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2243BCu;
label_2243bc:
    // 0x2243bc: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2243BCu;
    {
        const bool branch_taken_0x2243bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2243C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2243BCu;
        // 0x2243c0: 0x24104fbf  addiu       $s0, $zero, 0x4FBF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20415));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2243bc) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2243C4u;
label_2243c4:
    // 0x2243c4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2243C4u;
    {
        const bool branch_taken_0x2243c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2243C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2243C4u;
        // 0x2243c8: 0x24104fbe  addiu       $s0, $zero, 0x4FBE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20414));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2243c4) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2243CCu;
label_2243cc:
    // 0x2243cc: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2243CCu;
    {
        const bool branch_taken_0x2243cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2243D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2243CCu;
        // 0x2243d0: 0x24104fc2  addiu       $s0, $zero, 0x4FC2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20418));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2243cc) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2243D4u;
label_2243d4:
    // 0x2243d4: 0xc082324  jal         func_208C90
    ctx->pc = 0x2243D4u;
    SET_GPR_U32(ctx, 31, 0x2243DCu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x2243D4u, 0x2243DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243DCu;
label_2243dc:
    // 0x2243dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2243dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2243e0: 0x1443ffb1  bne         $v0, $v1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x2243E0u;
    {
        const bool branch_taken_0x2243e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2243e0) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2243E8u;
    // 0x2243e8: 0xc25c61c  jal         func_971870
    ctx->pc = 0x2243E8u;
    SET_GPR_U32(ctx, 31, 0x2243F0u);
    ctx->pc = 0x971870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x971870u, 0x2243E8u, 0x2243F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243F0u;
label_2243f0:
    // 0x2243f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2243f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2243f4: 0x5443ffac  bnel        $v0, $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x2243F4u;
    {
        const bool branch_taken_0x2243f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2243f4) {
            ctx->pc = 0x2243F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2243F4u;
            // 0x2243f8: 0x24104fbd  addiu       $s0, $zero, 0x4FBD (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20413));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x2243FCu;
    // 0x2243fc: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2243FCu;
    {
        const bool branch_taken_0x2243fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2243FCu;
        // 0x224400: 0x24104fc2  addiu       $s0, $zero, 0x4FC2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20418));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2243fc) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224404u;
label_224404:
    // 0x224404: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x224404u;
    {
        const bool branch_taken_0x224404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224404u;
        // 0x224408: 0x24104fc1  addiu       $s0, $zero, 0x4FC1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20417));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224404) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x22440Cu;
label_22440c:
    // 0x22440c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x22440Cu;
    {
        const bool branch_taken_0x22440c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22440Cu;
        // 0x224410: 0x24104fc0  addiu       $s0, $zero, 0x4FC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22440c) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224414u;
label_224414:
    // 0x224414: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x224414u;
    {
        const bool branch_taken_0x224414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224414u;
        // 0x224418: 0x24104fc4  addiu       $s0, $zero, 0x4FC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20420));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224414) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x22441Cu;
label_22441c:
    // 0x22441c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x22441Cu;
    {
        const bool branch_taken_0x22441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22441Cu;
        // 0x224420: 0x24104fc5  addiu       $s0, $zero, 0x4FC5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20421));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22441c) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x224424u;
label_224424:
    // 0x224424: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x224424u;
    {
        const bool branch_taken_0x224424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224424u;
        // 0x224428: 0x24104fc1  addiu       $s0, $zero, 0x4FC1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20417));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224424) {
            ctx->pc = 0x2242A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2242a8;
        }
    }
    ctx->pc = 0x22442Cu;
label_22442c:
    // 0x22442c: 0xc2484b8  jal         func_9212E0
    ctx->pc = 0x22442Cu;
    SET_GPR_U32(ctx, 31, 0x224434u);
    ctx->pc = 0x9212E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9212E0u, 0x22442Cu, 0x224434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224434u;
label_224434:
    // 0x224434: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x224434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224438: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x224438u;
    {
        const bool branch_taken_0x224438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x224438) {
            ctx->pc = 0x224454u;
            goto label_224454;
        }
    }
    ctx->pc = 0x224440u;
    // 0x224440: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x224440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x224444: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x224444u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x224448: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x224448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x22444c: 0x1040ff67  beqz        $v0, . + 4 + (-0x99 << 2)
    ctx->pc = 0x22444Cu;
    {
        const bool branch_taken_0x22444c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22444c) {
            ctx->pc = 0x2241ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2241ec;
        }
    }
    ctx->pc = 0x224454u;
label_224454:
    // 0x224454: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x224454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x224458: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x224458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x22445c: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x22445cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x224460: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x224460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x224464: 0x1040ff6a  beqz        $v0, . + 4 + (-0x96 << 2)
    ctx->pc = 0x224464u;
    {
        const bool branch_taken_0x224464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224464) {
            ctx->pc = 0x224210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224210;
        }
    }
    ctx->pc = 0x22446Cu;
    // 0x22446c: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x22446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x224470: 0x1440ff67  bnez        $v0, . + 4 + (-0x99 << 2)
    ctx->pc = 0x224470u;
    {
        const bool branch_taken_0x224470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224470) {
            ctx->pc = 0x224210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224210;
        }
    }
    ctx->pc = 0x224478u;
    // 0x224478: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x224478u;
    {
        const bool branch_taken_0x224478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224478) {
            ctx->pc = 0x2241ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2241ec;
        }
    }
    ctx->pc = 0x224480u;
label_224480:
    // 0x224480: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x224480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_224484:
    // 0x224484: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224488: 0x3e00008  jr          $ra
    ctx->pc = 0x224488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224488u;
        // 0x22448c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224490u;
}
