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

// Function: sub_001DB5A0
// Address: 0x1db5a0 - 0x1db600
void sub_001DB5A0_0x1db5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB5A0_0x1db5a0");
#endif

    switch (ctx->pc) {
        case 0x1db5c0u: goto label_1db5c0;
        case 0x1db5ccu: goto label_1db5cc;
        case 0x1db5d4u: goto label_1db5d4;
        default: break;
    }

    ctx->pc = 0x1db5a0u;

    // 0x1db5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1db5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1db5a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1db5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1db5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db5ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db5b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db5b4: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x1db5b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1db5b8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DB5B8u;
    {
        const bool branch_taken_0x1db5b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5B8u;
        // 0x1db5bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5b8) {
            ctx->pc = 0x1DB5E8u;
            goto label_1db5e8;
        }
    }
    ctx->pc = 0x1DB5C0u;
label_1db5c0:
    // 0x1db5c0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1db5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1db5c4: 0xc075980  jal         func_1D6600
    ctx->pc = 0x1DB5C4u;
    SET_GPR_U32(ctx, 31, 0x1DB5CCu);
    ctx->pc = 0x1DB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5C4u;
    // 0x1db5c8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6600u, 0x1DB5C4u, 0x1DB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5CCu;
label_1db5cc:
    // 0x1db5cc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DB5CCu;
    SET_GPR_U32(ctx, 31, 0x1DB5D4u);
    ctx->pc = 0x1DB5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5CCu;
    // 0x1db5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DB5CCu, 0x1DB5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5D4u;
label_1db5d4:
    // 0x1db5d4: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB5D4u;
    {
        const bool branch_taken_0x1db5d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5D4u;
        // 0x1db5d8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5d4) {
            ctx->pc = 0x1DB5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB5DCu;
    // 0x1db5dc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1db5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x1db5e0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x1db5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x1db5e4: 0xa6400044  sh          $zero, 0x44($s2)
    ctx->pc = 0x1db5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 0));
label_1db5e8:
    // 0x1db5e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1db5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db5ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db5ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db5f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db5f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5F8u;
        // 0x1db5fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB600u;
}
