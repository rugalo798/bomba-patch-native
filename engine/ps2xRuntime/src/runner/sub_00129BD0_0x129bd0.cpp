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

// Function: sub_00129BD0
// Address: 0x129bd0 - 0x129c70
void sub_00129BD0_0x129bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129BD0_0x129bd0");
#endif

    switch (ctx->pc) {
        case 0x129c24u: goto label_129c24;
        case 0x129c40u: goto label_129c40;
        case 0x129c48u: goto label_129c48;
        case 0x129c50u: goto label_129c50;
        case 0x129c58u: goto label_129c58;
        default: break;
    }

    ctx->pc = 0x129bd0u;

    // 0x129bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x129bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x129bd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x129bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x129bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129bdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129be0: 0x480001d  bltz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x129BE0u;
    {
        const bool branch_taken_0x129be0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x129BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129BE0u;
        // 0x129be4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129be0) {
            ctx->pc = 0x129C58u;
            goto label_129c58;
        }
    }
    ctx->pc = 0x129BE8u;
    // 0x129be8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129bec: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x129becu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129bf0: 0x8c63b1c0  lw          $v1, -0x4E40($v1)
    ctx->pc = 0x129bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947264)));
    // 0x129bf4: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x129bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x129bf8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x129bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x129bfc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x129bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129c00: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x129c00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x129c04: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x129c04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x129c08: 0x10650013  beq         $v1, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x129C08u;
    {
        const bool branch_taken_0x129c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x129c08) {
            ctx->pc = 0x129C58u;
            goto label_129c58;
        }
    }
    ctx->pc = 0x129C10u;
    // 0x129c10: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129c14: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x129c14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129c18: 0x1485000b  bne         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x129C18u;
    {
        const bool branch_taken_0x129c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x129c18) {
            ctx->pc = 0x129C48u;
            goto label_129c48;
        }
    }
    ctx->pc = 0x129C20u;
    // 0x129c20: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x129c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_129c24:
    // 0x129c24: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129c28: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x129c28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x129c2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x129c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129c30: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x129C30u;
    {
        const bool branch_taken_0x129c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x129c30) {
            ctx->pc = 0x129C58u;
            goto label_129c58;
        }
    }
    ctx->pc = 0x129C38u;
    // 0x129c38: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x129C38u;
    SET_GPR_U32(ctx, 31, 0x129C40u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x129C38u, 0x129C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129C40u;
label_129c40:
    // 0x129c40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x129C40u;
    {
        const bool branch_taken_0x129c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C40u;
        // 0x129c44: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129c40) {
            ctx->pc = 0x129C5Cu;
            goto label_129c5c;
        }
    }
    ctx->pc = 0x129C48u;
label_129c48:
    // 0x129c48: 0xc049884  jal         func_126210
    ctx->pc = 0x129C48u;
    SET_GPR_U32(ctx, 31, 0x129C50u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x129C48u, 0x129C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129C50u;
label_129c50:
    // 0x129c50: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x129C50u;
    {
        const bool branch_taken_0x129c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C50u;
        // 0x129c54: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129c50) {
            ctx->pc = 0x129C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c24;
        }
    }
    ctx->pc = 0x129C58u;
label_129c58:
    // 0x129c58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x129c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_129c5c:
    // 0x129c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129c60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129c64: 0x3e00008  jr          $ra
    ctx->pc = 0x129C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C64u;
        // 0x129c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129C6Cu;
    // 0x129c6c: 0x0  nop
    ctx->pc = 0x129c6cu;
    // NOP
    ctx->pc = 0x129c70u;
}
