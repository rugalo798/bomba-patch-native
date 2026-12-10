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

// Function: sub_001080C8
// Address: 0x1080c8 - 0x108148
void sub_001080C8_0x1080c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001080C8_0x1080c8");
#endif

    switch (ctx->pc) {
        case 0x108100u: goto label_108100;
        case 0x108124u: goto label_108124;
        case 0x108134u: goto label_108134;
        default: break;
    }

    ctx->pc = 0x1080c8u;

    // 0x1080c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1080c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1080cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1080ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1080d0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1080d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1080d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1080d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1080d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1080d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1080dc: 0xffa50088  sd          $a1, 0x88($sp)
    ctx->pc = 0x1080dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 5));
    // 0x1080e0: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x1080e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x1080e4: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x1080e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x1080e8: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x1080e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x1080ec: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x1080ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x1080f0: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x1080f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x1080f4: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x1080f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x1080f8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1080F8u;
    SET_GPR_U32(ctx, 31, 0x108100u);
    ctx->pc = 0x1080FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1080F8u;
    // 0x1080fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1080F8u, 0x108100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108100u;
label_108100:
    // 0x108100: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x108100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x108104: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x108104u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x108108: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10810c: 0x24847ee0  addiu       $a0, $a0, 0x7EE0
    ctx->pc = 0x10810cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32480));
    // 0x108110: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x108110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108114: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x108114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108118: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x108118u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x10811c: 0xc041c52  jal         func_107148
    ctx->pc = 0x10811Cu;
    SET_GPR_U32(ctx, 31, 0x108124u);
    ctx->pc = 0x108120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10811Cu;
    // 0x108120: 0x27a80088  addiu       $t0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107148u, 0x10811Cu, 0x108124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108124u;
label_108124:
    // 0x108124: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x108124u;
    {
        const bool branch_taken_0x108124 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x108128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108124u;
        // 0x108128: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108124) {
            ctx->pc = 0x108138u;
            goto label_108138;
        }
    }
    ctx->pc = 0x10812Cu;
    // 0x10812c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10812Cu;
    SET_GPR_U32(ctx, 31, 0x108134u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10812Cu, 0x108134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108134u;
label_108134:
    // 0x108134: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x108134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_108138:
    // 0x108138: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x108138u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10813c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10813cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108140: 0x3e00008  jr          $ra
    ctx->pc = 0x108140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108140u;
        // 0x108144: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108148u;
}
