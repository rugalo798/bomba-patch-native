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

// Function: sub_00280F00
// Address: 0x280f00 - 0x281030
void sub_00280F00_0x280f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280F00_0x280f00");
#endif

    switch (ctx->pc) {
        case 0x280f08u: goto label_280f08;
        case 0x280f34u: goto label_280f34;
        case 0x280f54u: goto label_280f54;
        default: break;
    }

    ctx->pc = 0x280f00u;

    // 0x280f00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x280f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x280f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_280f08:
    // 0x280f08: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x280f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x280f0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x280f0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x280f10: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x280f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x280f14: 0x904200d0  lbu         $v0, 0xD0($v0)
    ctx->pc = 0x280f14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x280f18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x280F18u;
    {
        const bool branch_taken_0x280f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x280f18) {
            ctx->pc = 0x280F34u;
            goto label_280f34;
        }
    }
    ctx->pc = 0x280F20u;
    // 0x280f20: 0x908200f0  lbu         $v0, 0xF0($a0)
    ctx->pc = 0x280f20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x280f24: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280F24u;
    {
        const bool branch_taken_0x280f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x280f24) {
            ctx->pc = 0x280F34u;
            goto label_280f34;
        }
    }
    ctx->pc = 0x280F2Cu;
    // 0x280f2c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x280F2Cu;
    {
        const bool branch_taken_0x280f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x280f2c) {
            ctx->pc = 0x28101Cu;
            goto label_28101c;
        }
    }
    ctx->pc = 0x280F34u;
label_280f34:
    // 0x280f34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x280f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x280f38: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x280f38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x280f3c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x280F3Cu;
    {
        const bool branch_taken_0x280f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x280f3c) {
            ctx->pc = 0x280F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280f08;
        }
    }
    ctx->pc = 0x280F44u;
    // 0x280f44: 0x2405fff6  addiu       $a1, $zero, -0xA
    ctx->pc = 0x280f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x280f48: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x280f48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f4c: 0x240b001e  addiu       $t3, $zero, 0x1E
    ctx->pc = 0x280f4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x280f50: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x280f50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_280f54:
    // 0x280f54: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x280f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x280f58: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x280f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x280f5c: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x280f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x280f60: 0x90e700d0  lbu         $a3, 0xD0($a3)
    ctx->pc = 0x280f60u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 208)));
    // 0x280f64: 0x10e00028  beqz        $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x280F64u;
    {
        const bool branch_taken_0x280f64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x280f64) {
            ctx->pc = 0x281008u;
            goto label_281008;
        }
    }
    ctx->pc = 0x280F6Cu;
    // 0x280f6c: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x280f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x280f70: 0x873821  addu        $a3, $a0, $a3
    ctx->pc = 0x280f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x280f74: 0x8cec0020  lw          $t4, 0x20($a3)
    ctx->pc = 0x280f74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x280f78: 0x9187002a  lbu         $a3, 0x2A($t4)
    ctx->pc = 0x280f78u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 42)));
    // 0x280f7c: 0x30e7001f  andi        $a3, $a3, 0x1F
    ctx->pc = 0x280f7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x280f80: 0x24ed000f  addiu       $t5, $a3, 0xF
    ctx->pc = 0x280f80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x280f84: 0x29a1001f  slti        $at, $t5, 0x1F
    ctx->pc = 0x280f84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x280f88: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x280F88u;
    {
        const bool branch_taken_0x280f88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280f88) {
            ctx->pc = 0x280F98u;
            goto label_280f98;
        }
    }
    ctx->pc = 0x280F90u;
    // 0x280f90: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x280f90u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f94: 0x0  nop
    ctx->pc = 0x280f94u;
    // NOP
label_280f98:
    // 0x280f98: 0x29a10014  slti        $at, $t5, 0x14
    ctx->pc = 0x280f98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x280f9c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x280F9Cu;
    {
        const bool branch_taken_0x280f9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280f9c) {
            ctx->pc = 0x280FA8u;
            goto label_280fa8;
        }
    }
    ctx->pc = 0x280FA4u;
    // 0x280fa4: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x280fa4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_280fa8:
    // 0x280fa8: 0x91880017  lbu         $t0, 0x17($t4)
    ctx->pc = 0x280fa8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 23)));
    // 0x280fac: 0x9189001a  lbu         $t1, 0x1A($t4)
    ctx->pc = 0x280facu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 26)));
    // 0x280fb0: 0x91870021  lbu         $a3, 0x21($t4)
    ctx->pc = 0x280fb0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 33)));
    // 0x280fb4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280fb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280fb8: 0x3129007f  andi        $t1, $t1, 0x7F
    ctx->pc = 0x280fb8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x280fbc: 0x1a84021  addu        $t0, $t5, $t0
    ctx->pc = 0x280fbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x280fc0: 0x30e70007  andi        $a3, $a3, 0x7
    ctx->pc = 0x280fc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x280fc4: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x280fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x280fc8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x280fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x280fcc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x280FCCu;
    {
        const bool branch_taken_0x280fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x280FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280FCCu;
        // 0x280fd0: 0x1074021  addu        $t0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280fcc) {
            ctx->pc = 0x280FD8u;
            goto label_280fd8;
        }
    }
    ctx->pc = 0x280FD4u;
    // 0x280fd4: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x280fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
label_280fd8:
    // 0x280fd8: 0x9187001e  lbu         $a3, 0x1E($t4)
    ctx->pc = 0x280fd8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 30)));
    // 0x280fdc: 0x73ebc  dsll32      $a3, $a3, 26
    ctx->pc = 0x280fdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 26));
    // 0x280fe0: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x280fe0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x280fe4: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x280FE4u;
    {
        const bool branch_taken_0x280fe4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x280fe4) {
            ctx->pc = 0x280FF0u;
            goto label_280ff0;
        }
    }
    ctx->pc = 0x280FECu;
    // 0x280fec: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x280fecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
label_280ff0:
    // 0x280ff0: 0xa8082a  slt         $at, $a1, $t0
    ctx->pc = 0x280ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x280ff4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x280FF4u;
    {
        const bool branch_taken_0x280ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280ff4) {
            ctx->pc = 0x281008u;
            goto label_281008;
        }
    }
    ctx->pc = 0x280FFCu;
    // 0x280ffc: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x280ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281000: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x281000u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x281004: 0x0  nop
    ctx->pc = 0x281004u;
    // NOP
label_281008:
    // 0x281008: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x281008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28100c: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x28100cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281010: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x281010u;
    {
        const bool branch_taken_0x281010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281010) {
            ctx->pc = 0x280F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280f54;
        }
    }
    ctx->pc = 0x281018u;
    // 0x281018: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x281018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_28101c:
    // 0x28101c: 0x3e00008  jr          $ra
    ctx->pc = 0x28101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281024u;
    // 0x281024: 0x0  nop
    ctx->pc = 0x281024u;
    // NOP
    // 0x281028: 0x0  nop
    ctx->pc = 0x281028u;
    // NOP
    // 0x28102c: 0x0  nop
    ctx->pc = 0x28102cu;
    // NOP
    ctx->pc = 0x281030u;
}
