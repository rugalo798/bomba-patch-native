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

// Function: sub_00317F10
// Address: 0x317f10 - 0x318000
void sub_00317F10_0x317f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317F10_0x317f10");
#endif

    switch (ctx->pc) {
        case 0x317f38u: goto label_317f38;
        case 0x317f40u: goto label_317f40;
        case 0x317fccu: goto label_317fcc;
        case 0x317fe0u: goto label_317fe0;
        case 0x317fe8u: goto label_317fe8;
        default: break;
    }

    ctx->pc = 0x317f10u;

    // 0x317f10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x317f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x317f14: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x317f14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317f18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x317f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x317f1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x317f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x317f20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x317f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x317f24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x317f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x317f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x317f2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x317f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317f30: 0x12280003  beq         $s1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317F30u;
    {
        const bool branch_taken_0x317f30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 8));
        ctx->pc = 0x317F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F30u;
        // 0x317f34: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317f30) {
            ctx->pc = 0x317F40u;
            goto label_317f40;
        }
    }
    ctx->pc = 0x317F38u;
label_317f38:
    // 0x317f38: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x317F38u;
    {
        const bool branch_taken_0x317f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F38u;
        // 0x317f3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317f38) {
            ctx->pc = 0x317FE8u;
            goto label_317fe8;
        }
    }
    ctx->pc = 0x317F40u;
label_317f40:
    // 0x317f40: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x317f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x317f44: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x317f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x317f48: 0xae470000  sw          $a3, 0x0($s2)
    ctx->pc = 0x317f48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 7));
    // 0x317f4c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x317f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x317f50: 0xae470004  sw          $a3, 0x4($s2)
    ctx->pc = 0x317f50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 7));
    // 0x317f54: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x317f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x317f58: 0xa6460028  sh          $a2, 0x28($s2)
    ctx->pc = 0x317f58u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x317f5c: 0x27a5004c  addiu       $a1, $sp, 0x4C
    ctx->pc = 0x317f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x317f60: 0xa646002a  sh          $a2, 0x2A($s2)
    ctx->pc = 0x317f60u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 6));
    // 0x317f64: 0xae470008  sw          $a3, 0x8($s2)
    ctx->pc = 0x317f64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 7));
    // 0x317f68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x317f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317f6c: 0xae47000c  sw          $a3, 0xC($s2)
    ctx->pc = 0x317f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 7));
    // 0x317f70: 0xae470010  sw          $a3, 0x10($s2)
    ctx->pc = 0x317f70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 7));
    // 0x317f74: 0xae470014  sw          $a3, 0x14($s2)
    ctx->pc = 0x317f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 7));
    // 0x317f78: 0xae470018  sw          $a3, 0x18($s2)
    ctx->pc = 0x317f78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 7));
    // 0x317f7c: 0xae47001c  sw          $a3, 0x1C($s2)
    ctx->pc = 0x317f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
    // 0x317f80: 0xae470020  sw          $a3, 0x20($s2)
    ctx->pc = 0x317f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 7));
    // 0x317f84: 0xae470024  sw          $a3, 0x24($s2)
    ctx->pc = 0x317f84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 7));
    // 0x317f88: 0xae48002c  sw          $t0, 0x2C($s2)
    ctx->pc = 0x317f88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 8));
    // 0x317f8c: 0xae480030  sw          $t0, 0x30($s2)
    ctx->pc = 0x317f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 8));
    // 0x317f90: 0xa2430034  sb          $v1, 0x34($s2)
    ctx->pc = 0x317f90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x317f94: 0xa2430035  sb          $v1, 0x35($s2)
    ctx->pc = 0x317f94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 53), (uint8_t)GPR_U32(ctx, 3));
    // 0x317f98: 0xa2430036  sb          $v1, 0x36($s2)
    ctx->pc = 0x317f98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 54), (uint8_t)GPR_U32(ctx, 3));
    // 0x317f9c: 0xa2430037  sb          $v1, 0x37($s2)
    ctx->pc = 0x317f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 55), (uint8_t)GPR_U32(ctx, 3));
    // 0x317fa0: 0xa2420038  sb          $v0, 0x38($s2)
    ctx->pc = 0x317fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x317fa4: 0xa240003c  sb          $zero, 0x3C($s2)
    ctx->pc = 0x317fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x317fa8: 0xa240003d  sb          $zero, 0x3D($s2)
    ctx->pc = 0x317fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x317fac: 0xa640003e  sh          $zero, 0x3E($s2)
    ctx->pc = 0x317facu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x317fb0: 0xa6400040  sh          $zero, 0x40($s2)
    ctx->pc = 0x317fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x317fb4: 0xa6400042  sh          $zero, 0x42($s2)
    ctx->pc = 0x317fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x317fb8: 0xa2400039  sb          $zero, 0x39($s2)
    ctx->pc = 0x317fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x317fbc: 0xa240003a  sb          $zero, 0x3A($s2)
    ctx->pc = 0x317fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x317fc0: 0xa7a0004c  sh          $zero, 0x4C($sp)
    ctx->pc = 0x317fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x317fc4: 0xc0c5f04  jal         func_317C10
    ctx->pc = 0x317FC4u;
    SET_GPR_U32(ctx, 31, 0x317FCCu);
    ctx->pc = 0x317FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317FC4u;
    // 0x317fc8: 0xa7a0004e  sh          $zero, 0x4E($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317C10u, 0x317FC4u, 0x317FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317FCCu;
label_317fcc:
    // 0x317fcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x317fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317fd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317fd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x317fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317fd8: 0xc0c5d48  jal         func_317520
    ctx->pc = 0x317FD8u;
    SET_GPR_U32(ctx, 31, 0x317FE0u);
    ctx->pc = 0x317FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317FD8u;
    // 0x317fdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317520u, 0x317FD8u, 0x317FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317FE0u;
label_317fe0:
    // 0x317fe0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x317FE0u;
    {
        const bool branch_taken_0x317fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x317fe0) {
            ctx->pc = 0x317F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317f38;
        }
    }
    ctx->pc = 0x317FE8u;
label_317fe8:
    // 0x317fe8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x317fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x317fec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x317fecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x317ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x317ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x317ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x317ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x317ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x317FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FF8u;
        // 0x317ffc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x318000u;
}
