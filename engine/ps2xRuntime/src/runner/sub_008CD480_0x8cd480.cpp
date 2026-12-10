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

// Function: sub_008CD480
// Address: 0x8cd480 - 0x8cd520
void sub_008CD480_0x8cd480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CD480_0x8cd480");
#endif

    switch (ctx->pc) {
        case 0x8cd4c0u: goto label_8cd4c0;
        case 0x8cd4c8u: goto label_8cd4c8;
        case 0x8cd4d0u: goto label_8cd4d0;
        case 0x8cd4d8u: goto label_8cd4d8;
        case 0x8cd4e0u: goto label_8cd4e0;
        case 0x8cd4e8u: goto label_8cd4e8;
        case 0x8cd4f0u: goto label_8cd4f0;
        case 0x8cd4fcu: goto label_8cd4fc;
        case 0x8cd504u: goto label_8cd504;
        default: break;
    }

    ctx->pc = 0x8cd480u;

    // 0x8cd480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cd480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cd484: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd488: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cd488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cd48c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x8cd48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8cd490: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cd490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cd494: 0x8c44f460  lw          $a0, -0xBA0($v0)
    ctx->pc = 0x8cd494u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CF460u));
    // 0x8cd498: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x8CD498u;
    {
        const bool branch_taken_0x8cd498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x8CD49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD498u;
        // 0x8cd49c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd498) {
            ctx->pc = 0x8CD4F0u;
            goto label_8cd4f0;
        }
    }
    ctx->pc = 0x8CD4A0u;
    // 0x8cd4a0: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x8cd4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x8cd4a4: 0x5082000c  beql        $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CD4A4u;
    {
        const bool branch_taken_0x8cd4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd4a4) {
            ctx->pc = 0x8CD4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD4A4u;
            // 0x8cd4a8: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD4D8u;
            goto label_8cd4d8;
        }
    }
    ctx->pc = 0x8CD4ACu;
    // 0x8cd4ac: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x8cd4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8cd4b0: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD4B0u;
    {
        const bool branch_taken_0x8cd4b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd4b0) {
            ctx->pc = 0x8CD4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD4B0u;
            // 0x8cd4b4: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD4C0u;
            goto label_8cd4c0;
        }
    }
    ctx->pc = 0x8CD4B8u;
    // 0x8cd4b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x8CD4B8u;
    {
        const bool branch_taken_0x8cd4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4B8u;
        // 0x8cd4bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4b8) {
            ctx->pc = 0x8CD510u;
            goto label_8cd510;
        }
    }
    ctx->pc = 0x8CD4C0u;
label_8cd4c0:
    // 0x8cd4c0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CD4C0u;
    SET_GPR_U32(ctx, 31, 0x8CD4C8u);
    ctx->pc = 0x8CD4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD4C0u;
    // 0x8cd4c4: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CD4C0u, 0x8CD4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD4C8u;
label_8cd4c8:
    // 0x8cd4c8: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD4C8u;
    SET_GPR_U32(ctx, 31, 0x8CD4D0u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD4C8u, 0x8CD4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD4D0u;
label_8cd4d0:
    // 0x8cd4d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8CD4D0u;
    {
        const bool branch_taken_0x8cd4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4D0u;
        // 0x8cd4d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4d0) {
            ctx->pc = 0x8CD50Cu;
            goto label_8cd50c;
        }
    }
    ctx->pc = 0x8CD4D8u;
label_8cd4d8:
    // 0x8cd4d8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CD4D8u;
    SET_GPR_U32(ctx, 31, 0x8CD4E0u);
    ctx->pc = 0x8CD4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD4D8u;
    // 0x8cd4dc: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CD4D8u, 0x8CD4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD4E0u;
label_8cd4e0:
    // 0x8cd4e0: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD4E0u;
    SET_GPR_U32(ctx, 31, 0x8CD4E8u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD4E0u, 0x8CD4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD4E8u;
label_8cd4e8:
    // 0x8cd4e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD4E8u;
    {
        const bool branch_taken_0x8cd4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4E8u;
        // 0x8cd4ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4e8) {
            ctx->pc = 0x8CD50Cu;
            goto label_8cd50c;
        }
    }
    ctx->pc = 0x8CD4F0u;
label_8cd4f0:
    // 0x8cd4f0: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x8cd4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x8cd4f4: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CD4F4u;
    SET_GPR_U32(ctx, 31, 0x8CD4FCu);
    ctx->pc = 0x8CD4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD4F4u;
    // 0x8cd4f8: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CD4F4u, 0x8CD4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD4FCu;
label_8cd4fc:
    // 0x8cd4fc: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD4FCu;
    SET_GPR_U32(ctx, 31, 0x8CD504u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD4FCu, 0x8CD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD504u;
label_8cd504:
    // 0x8cd504: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd508: 0xac40f468  sw          $zero, -0xB98($v0)
    ctx->pc = 0x8cd508u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CF468u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF468u, _value); } while (0);
label_8cd50c:
    // 0x8cd50c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8cd50cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cd510:
    // 0x8cd510: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cd510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd514: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cd514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd518: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD518u;
        // 0x8cd51c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD520u;
}
