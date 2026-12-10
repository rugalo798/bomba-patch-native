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

// Function: sub_0017D4E0
// Address: 0x17d4e0 - 0x17d550
void sub_0017D4E0_0x17d4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D4E0_0x17d4e0");
#endif

    switch (ctx->pc) {
        case 0x17d4fcu: goto label_17d4fc;
        case 0x17d510u: goto label_17d510;
        case 0x17d530u: goto label_17d530;
        default: break;
    }

    ctx->pc = 0x17d4e0u;

    // 0x17d4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17d4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17d4e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17d4e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17d4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17d4ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d4f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d4f4: 0x8c51f9b8  lw          $s1, -0x648($v0)
    ctx->pc = 0x17d4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d4f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17d4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17d4fc:
    // 0x17d4fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x17d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17d500: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D500u;
    {
        const bool branch_taken_0x17d500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d500) {
            ctx->pc = 0x17D510u;
            goto label_17d510;
        }
    }
    ctx->pc = 0x17D508u;
    // 0x17d508: 0xc05f6a4  jal         func_17DA90
    ctx->pc = 0x17D508u;
    SET_GPR_U32(ctx, 31, 0x17D510u);
    ctx->pc = 0x17D50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D508u;
    // 0x17d50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA90u, 0x17D508u, 0x17D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D510u;
label_17d510:
    // 0x17d510: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d514: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x17d514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x17d518: 0x2a02001b  slti        $v0, $s0, 0x1B
    ctx->pc = 0x17d518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x17d51c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17D51Cu;
    {
        const bool branch_taken_0x17d51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D51Cu;
        // 0x17d520: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d51c) {
            ctx->pc = 0x17D4FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d4fc;
        }
    }
    ctx->pc = 0x17D524u;
    // 0x17d524: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17d524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17d528: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17D528u;
    SET_GPR_U32(ctx, 31, 0x17D530u);
    ctx->pc = 0x17D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D528u;
    // 0x17d52c: 0x8c44f9b8  lw          $a0, -0x648($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17D528u, 0x17D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D530u;
label_17d530:
    // 0x17d530: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d534: 0xac60f9b8  sw          $zero, -0x648($v1)
    ctx->pc = 0x17d534u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9B8u, _value); } while (0);
    // 0x17d538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17d538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d53c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d544: 0x3e00008  jr          $ra
    ctx->pc = 0x17D544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D544u;
        // 0x17d548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D54Cu;
    // 0x17d54c: 0x0  nop
    ctx->pc = 0x17d54cu;
    // NOP
    ctx->pc = 0x17d550u;
}
