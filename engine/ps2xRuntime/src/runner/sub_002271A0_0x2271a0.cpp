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

// Function: sub_002271A0
// Address: 0x2271a0 - 0x227240
void sub_002271A0_0x2271a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002271A0_0x2271a0");
#endif

    switch (ctx->pc) {
        case 0x2271d0u: goto label_2271d0;
        case 0x2271f8u: goto label_2271f8;
        case 0x227200u: goto label_227200;
        case 0x227224u: goto label_227224;
        default: break;
    }

    ctx->pc = 0x2271a0u;

    // 0x2271a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2271a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2271a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2271a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2271a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2271a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2271ac: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x2271acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2271b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2271b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2271b4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2271B4u;
    {
        const bool branch_taken_0x2271b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2271b4) {
            ctx->pc = 0x2271B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2271B4u;
            // 0x2271b8: 0x8f8383b0  lw          $v1, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2271D0u;
            goto label_2271d0;
        }
    }
    ctx->pc = 0x2271BCu;
    // 0x2271bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2271bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2271c0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2271C0u;
    {
        const bool branch_taken_0x2271c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2271c0) {
            ctx->pc = 0x2271C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2271C0u;
            // 0x2271c4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2271E4u;
            goto label_2271e4;
        }
    }
    ctx->pc = 0x2271C8u;
    // 0x2271c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2271C8u;
    {
        const bool branch_taken_0x2271c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2271CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271C8u;
        // 0x2271cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271c8) {
            ctx->pc = 0x2271E4u;
            goto label_2271e4;
        }
    }
    ctx->pc = 0x2271D0u;
label_2271d0:
    // 0x2271d0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2271d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2271d4: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x2271d4u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2271d8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2271d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2271dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2271dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2271e0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2271e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_2271e4:
    // 0x2271e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2271e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2271e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2271E8u;
    {
        const bool branch_taken_0x2271e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2271e8) {
            ctx->pc = 0x2271F8u;
            goto label_2271f8;
        }
    }
    ctx->pc = 0x2271F0u;
    // 0x2271f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2271F0u;
    {
        const bool branch_taken_0x2271f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2271F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271F0u;
        // 0x2271f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271f0) {
            ctx->pc = 0x227228u;
            goto label_227228;
        }
    }
    ctx->pc = 0x2271F8u;
label_2271f8:
    // 0x2271f8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2271F8u;
    SET_GPR_U32(ctx, 31, 0x227200u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2271F8u, 0x227200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227200u;
label_227200:
    // 0x227200: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227204: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x227204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x227208: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227208u;
    {
        const bool branch_taken_0x227208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227208) {
            ctx->pc = 0x227224u;
            goto label_227224;
        }
    }
    ctx->pc = 0x227210u;
    // 0x227210: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x227210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x227214: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227214u;
    {
        const bool branch_taken_0x227214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227214) {
            ctx->pc = 0x227224u;
            goto label_227224;
        }
    }
    ctx->pc = 0x22721Cu;
    // 0x22721c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22721Cu;
    {
        const bool branch_taken_0x22721c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22721Cu;
        // 0x227220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22721c) {
            ctx->pc = 0x227228u;
            goto label_227228;
        }
    }
    ctx->pc = 0x227224u;
label_227224:
    // 0x227224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227228:
    // 0x227228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22722c: 0x3e00008  jr          $ra
    ctx->pc = 0x22722Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22722Cu;
        // 0x227230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22722Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227234u;
    // 0x227234: 0x0  nop
    ctx->pc = 0x227234u;
    // NOP
    // 0x227238: 0x0  nop
    ctx->pc = 0x227238u;
    // NOP
    // 0x22723c: 0x0  nop
    ctx->pc = 0x22723cu;
    // NOP
    ctx->pc = 0x227240u;
}
