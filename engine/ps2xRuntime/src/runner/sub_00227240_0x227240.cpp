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

// Function: sub_00227240
// Address: 0x227240 - 0x227300
void sub_00227240_0x227240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227240_0x227240");
#endif

    switch (ctx->pc) {
        case 0x227270u: goto label_227270;
        case 0x227298u: goto label_227298;
        case 0x2272a0u: goto label_2272a0;
        case 0x2272d0u: goto label_2272d0;
        case 0x2272d8u: goto label_2272d8;
        case 0x2272e0u: goto label_2272e0;
        case 0x2272e8u: goto label_2272e8;
        case 0x2272f0u: goto label_2272f0;
        default: break;
    }

    ctx->pc = 0x227240u;

    // 0x227240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227244: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x227244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22724c: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x22724cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x227250: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x227250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227254: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227254u;
    {
        const bool branch_taken_0x227254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227254) {
            ctx->pc = 0x227258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227254u;
            // 0x227258: 0x8f8383b0  lw          $v1, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227270u;
            goto label_227270;
        }
    }
    ctx->pc = 0x22725Cu;
    // 0x22725c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22725cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227260: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227260u;
    {
        const bool branch_taken_0x227260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227260) {
            ctx->pc = 0x227264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227260u;
            // 0x227264: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227284u;
            goto label_227284;
        }
    }
    ctx->pc = 0x227268u;
    // 0x227268: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x227268u;
    {
        const bool branch_taken_0x227268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227268u;
        // 0x22726c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227268) {
            ctx->pc = 0x227284u;
            goto label_227284;
        }
    }
    ctx->pc = 0x227270u;
label_227270:
    // 0x227270: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x227270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x227274: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x227274u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x227278: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x227278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x22727c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x22727cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x227280: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x227280u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_227284:
    // 0x227284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227288: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227288u;
    {
        const bool branch_taken_0x227288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227288) {
            ctx->pc = 0x227298u;
            goto label_227298;
        }
    }
    ctx->pc = 0x227290u;
    // 0x227290: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x227290u;
    {
        const bool branch_taken_0x227290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227290u;
        // 0x227294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227290) {
            ctx->pc = 0x2272F4u;
            goto label_2272f4;
        }
    }
    ctx->pc = 0x227298u;
label_227298:
    // 0x227298: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227298u;
    SET_GPR_U32(ctx, 31, 0x2272A0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227298u, 0x2272A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2272A0u;
label_2272a0:
    // 0x2272a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2272a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2272a4: 0x2442ffe4  addiu       $v0, $v0, -0x1C
    ctx->pc = 0x2272a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967268));
    // 0x2272a8: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x2272a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2272ac: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2272ACu;
    {
        const bool branch_taken_0x2272ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2272ac) {
            ctx->pc = 0x2272F0u;
            goto label_2272f0;
        }
    }
    ctx->pc = 0x2272B4u;
    // 0x2272b4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2272b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2272b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2272b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2272bc: 0x246393f0  addiu       $v1, $v1, -0x6C10
    ctx->pc = 0x2272bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939632));
    // 0x2272c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2272c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2272c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2272c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2272c8: 0x400008  jr          $v0
    ctx->pc = 0x2272C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2272D0u: goto label_2272d0;
            case 0x2272D8u: goto label_2272d8;
            case 0x2272E0u: goto label_2272e0;
            case 0x2272E8u: goto label_2272e8;
            case 0x2272F0u: goto label_2272f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2272C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2272D0u;
label_2272d0:
    // 0x2272d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2272D0u;
    {
        const bool branch_taken_0x2272d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2272D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272D0u;
        // 0x2272d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272d0) {
            ctx->pc = 0x2272F4u;
            goto label_2272f4;
        }
    }
    ctx->pc = 0x2272D8u;
label_2272d8:
    // 0x2272d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2272D8u;
    {
        const bool branch_taken_0x2272d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2272DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272D8u;
        // 0x2272dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272d8) {
            ctx->pc = 0x2272F4u;
            goto label_2272f4;
        }
    }
    ctx->pc = 0x2272E0u;
label_2272e0:
    // 0x2272e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2272E0u;
    {
        const bool branch_taken_0x2272e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2272E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272E0u;
        // 0x2272e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272e0) {
            ctx->pc = 0x2272F4u;
            goto label_2272f4;
        }
    }
    ctx->pc = 0x2272E8u;
label_2272e8:
    // 0x2272e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2272E8u;
    {
        const bool branch_taken_0x2272e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2272ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272E8u;
        // 0x2272ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272e8) {
            ctx->pc = 0x2272F4u;
            goto label_2272f4;
        }
    }
    ctx->pc = 0x2272F0u;
label_2272f0:
    // 0x2272f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2272f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2272f4:
    // 0x2272f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2272f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2272f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2272F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2272FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272F8u;
        // 0x2272fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2272F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227300u;
}
