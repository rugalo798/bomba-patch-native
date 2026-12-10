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

// Function: sub_002F81A0
// Address: 0x2f81a0 - 0x2f8230
void sub_002F81A0_0x2f81a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F81A0_0x2f81a0");
#endif

    switch (ctx->pc) {
        case 0x2f81b8u: goto label_2f81b8;
        case 0x2f81c8u: goto label_2f81c8;
        case 0x2f81d0u: goto label_2f81d0;
        case 0x2f81e0u: goto label_2f81e0;
        case 0x2f81e8u: goto label_2f81e8;
        case 0x2f81f8u: goto label_2f81f8;
        case 0x2f8204u: goto label_2f8204;
        case 0x2f821cu: goto label_2f821c;
        default: break;
    }

    ctx->pc = 0x2f81a0u;

    // 0x2f81a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f81a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f81a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f81a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f81a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f81a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f81ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f81acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f81b0: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x2F81B0u;
    SET_GPR_U32(ctx, 31, 0x2F81B8u);
    ctx->pc = 0x2F81B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F81B0u;
    // 0x2f81b4: 0x27a4002f  addiu       $a0, $sp, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x2F81B0u, 0x2F81B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F81B8u;
label_2f81b8:
    // 0x2f81b8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F81B8u;
    {
        const bool branch_taken_0x2f81b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f81b8) {
            ctx->pc = 0x2F81BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F81B8u;
            // 0x2f81bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F81C8u;
            goto label_2f81c8;
        }
    }
    ctx->pc = 0x2F81C0u;
    // 0x2f81c0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2F81C0u;
    {
        const bool branch_taken_0x2f81c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F81C0u;
        // 0x2f81c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f81c0) {
            ctx->pc = 0x2F8220u;
            goto label_2f8220;
        }
    }
    ctx->pc = 0x2F81C8u;
label_2f81c8:
    // 0x2f81c8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2F81C8u;
    SET_GPR_U32(ctx, 31, 0x2F81D0u);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2F81C8u, 0x2F81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F81D0u;
label_2f81d0:
    // 0x2f81d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F81D0u;
    {
        const bool branch_taken_0x2f81d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f81d0) {
            ctx->pc = 0x2F81E0u;
            goto label_2f81e0;
        }
    }
    ctx->pc = 0x2F81D8u;
    // 0x2f81d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2F81D8u;
    {
        const bool branch_taken_0x2f81d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F81D8u;
        // 0x2f81dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f81d8) {
            ctx->pc = 0x2F8220u;
            goto label_2f8220;
        }
    }
    ctx->pc = 0x2F81E0u;
label_2f81e0:
    // 0x2f81e0: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x2F81E0u;
    SET_GPR_U32(ctx, 31, 0x2F81E8u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x2F81E0u, 0x2F81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F81E8u;
label_2f81e8:
    // 0x2f81e8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F81E8u;
    {
        const bool branch_taken_0x2f81e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f81e8) {
            ctx->pc = 0x2F81ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F81E8u;
            // 0x2f81ec: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F81F8u;
            goto label_2f81f8;
        }
    }
    ctx->pc = 0x2F81F0u;
    // 0x2f81f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2F81F0u;
    {
        const bool branch_taken_0x2f81f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F81F0u;
        // 0x2f81f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f81f0) {
            ctx->pc = 0x2F8220u;
            goto label_2f8220;
        }
    }
    ctx->pc = 0x2F81F8u;
label_2f81f8:
    // 0x2f81f8: 0x93a6002f  lbu         $a2, 0x2F($sp)
    ctx->pc = 0x2f81f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x2f81fc: 0xc0be010  jal         func_2F8040
    ctx->pc = 0x2F81FCu;
    SET_GPR_U32(ctx, 31, 0x2F8204u);
    ctx->pc = 0x2F8200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F81FCu;
    // 0x2f8200: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8040u, 0x2F81FCu, 0x2F8204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8204u;
label_2f8204:
    // 0x2f8204: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f8204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f8208: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f8208u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f820c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f820cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8210: 0x24a57a20  addiu       $a1, $a1, 0x7A20
    ctx->pc = 0x2f8210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31264));
    // 0x2f8214: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F8214u;
    SET_GPR_U32(ctx, 31, 0x2F821Cu);
    ctx->pc = 0x2F8218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8214u;
    // 0x2f8218: 0x24c62560  addiu       $a2, $a2, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F8214u, 0x2F821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F821Cu;
label_2f821c:
    // 0x2f821c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f8220:
    // 0x2f8220: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f8220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f8224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f8224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f8228: 0x3e00008  jr          $ra
    ctx->pc = 0x2F8228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8228u;
        // 0x2f822c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F8228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8230u;
}
