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

// Function: sub_0016B178
// Address: 0x16b178 - 0x16b238
void sub_0016B178_0x16b178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B178_0x16b178");
#endif

    switch (ctx->pc) {
        case 0x16b1a8u: goto label_16b1a8;
        case 0x16b1e0u: goto label_16b1e0;
        case 0x16b1fcu: goto label_16b1fc;
        case 0x16b20cu: goto label_16b20c;
        case 0x16b21cu: goto label_16b21c;
        default: break;
    }

    ctx->pc = 0x16b178u;

    // 0x16b178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b17c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16b17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16b180: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x16b180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b184: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16b184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16b188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16b188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b18c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16b18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16b190: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16b190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b194: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16b194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16b198: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16b198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b19c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16b19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x16b1a0: 0xc0707a8  jal         func_1C1EA0
    ctx->pc = 0x16B1A0u;
    SET_GPR_U32(ctx, 31, 0x16B1A8u);
    ctx->pc = 0x16B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1A0u;
    // 0x16b1a4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1EA0u, 0x16B1A0u, 0x16B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1A8u;
label_16b1a8:
    // 0x16b1a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b1ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16b1acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16b1b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16b1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1b4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x16b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x16b1b8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16b1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16b1bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b1c0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x16b1c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16b1c4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16B1C4u;
    {
        const bool branch_taken_0x16b1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B1C4u;
        // 0x16b1c8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b1c4) {
            ctx->pc = 0x16B1D0u;
            goto label_16b1d0;
        }
    }
    ctx->pc = 0x16B1CCu;
    // 0x16b1cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x16b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_16b1d0:
    // 0x16b1d0: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16B1D0u;
    {
        const bool branch_taken_0x16b1d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b1d0) {
            ctx->pc = 0x16B1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B1D0u;
            // 0x16b1d4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B1F0u;
            goto label_16b1f0;
        }
    }
    ctx->pc = 0x16B1D8u;
    // 0x16b1d8: 0xc0707a8  jal         func_1C1EA0
    ctx->pc = 0x16B1D8u;
    SET_GPR_U32(ctx, 31, 0x16B1E0u);
    ctx->pc = 0x16B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1D8u;
    // 0x16b1dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1EA0u, 0x16B1D8u, 0x16B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1E0u;
label_16b1e0:
    // 0x16b1e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b1e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16b1e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16b1e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x16b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x16b1ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16b1f0:
    // 0x16b1f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16b1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1f4: 0xc057106  jal         func_15C418
    ctx->pc = 0x16B1F4u;
    SET_GPR_U32(ctx, 31, 0x16B1FCu);
    ctx->pc = 0x16B1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1F4u;
    // 0x16b1f8: 0x2484c950  addiu       $a0, $a0, -0x36B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16B1F4u, 0x16B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1FCu;
label_16b1fc:
    // 0x16b1fc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b200: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x16b200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16b204: 0xc057106  jal         func_15C418
    ctx->pc = 0x16B204u;
    SET_GPR_U32(ctx, 31, 0x16B20Cu);
    ctx->pc = 0x16B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B204u;
    // 0x16b208: 0x2484c968  addiu       $a0, $a0, -0x3698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16B204u, 0x16B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B20Cu;
label_16b20c:
    // 0x16b20c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b20cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b210: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x16b210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b214: 0xc057106  jal         func_15C418
    ctx->pc = 0x16B214u;
    SET_GPR_U32(ctx, 31, 0x16B21Cu);
    ctx->pc = 0x16B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B214u;
    // 0x16b218: 0x2484c978  addiu       $a0, $a0, -0x3688 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16B214u, 0x16B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B21Cu;
label_16b21c:
    // 0x16b21c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b220: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16b220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b224: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16b224u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b228: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16b228u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b22c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16b22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16b230: 0x3e00008  jr          $ra
    ctx->pc = 0x16B230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B230u;
        // 0x16b234: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B238u;
}
