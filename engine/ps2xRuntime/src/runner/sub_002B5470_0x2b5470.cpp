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

// Function: sub_002B5470
// Address: 0x2b5470 - 0x2b54d0
void sub_002B5470_0x2b5470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5470_0x2b5470");
#endif

    switch (ctx->pc) {
        case 0x2b5490u: goto label_2b5490;
        case 0x2b549cu: goto label_2b549c;
        default: break;
    }

    ctx->pc = 0x2b5470u;

    // 0x2b5470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b5470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b5474: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b5474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b5478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b5478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b547c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b547cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b5480: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b5480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5484: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b5484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b5488: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b5488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b548c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b548cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b5490:
    // 0x2b5490: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2b5490u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b5494: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B5494u;
    SET_GPR_U32(ctx, 31, 0x2B549Cu);
    ctx->pc = 0x2B5498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5494u;
    // 0x2b5498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B5494u, 0x2B549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B549Cu;
label_2b549c:
    // 0x2b549c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b549cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b54a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b54a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b54a4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2b54a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b54a8: 0x2a02000d  slti        $v0, $s0, 0xD
    ctx->pc = 0x2b54a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b54ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B54ACu;
    {
        const bool branch_taken_0x2b54ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b54ac) {
            ctx->pc = 0x2B5490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5490;
        }
    }
    ctx->pc = 0x2B54B4u;
    // 0x2b54b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b54b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b54b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b54b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b54bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b54bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b54c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b54c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b54c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b54c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b54c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B54C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B54CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54C8u;
        // 0x2b54cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B54C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B54D0u;
}
