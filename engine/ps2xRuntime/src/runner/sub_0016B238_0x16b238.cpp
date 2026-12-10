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

// Function: sub_0016B238
// Address: 0x16b238 - 0x16b318
void sub_0016B238_0x16b238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B238_0x16b238");
#endif

    switch (ctx->pc) {
        case 0x16b260u: goto label_16b260;
        case 0x16b284u: goto label_16b284;
        case 0x16b298u: goto label_16b298;
        case 0x16b2bcu: goto label_16b2bc;
        case 0x16b2d8u: goto label_16b2d8;
        case 0x16b2fcu: goto label_16b2fc;
        default: break;
    }

    ctx->pc = 0x16b238u;

    // 0x16b238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b23c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16b23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16b240: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16b240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b244: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b248: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16b24c: 0x2484c990  addiu       $a0, $a0, -0x3670
    ctx->pc = 0x16b24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    // 0x16b250: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16b250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16b254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16b258: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x16B258u;
    SET_GPR_U32(ctx, 31, 0x16B260u);
    ctx->pc = 0x16B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B258u;
    // 0x16b25c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x16B258u, 0x16B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B260u;
label_16b260:
    // 0x16b260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b264: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16B264u;
    {
        const bool branch_taken_0x16b264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B264u;
        // 0x16b268: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b264) {
            ctx->pc = 0x16B290u;
            goto label_16b290;
        }
    }
    ctx->pc = 0x16B26Cu;
    // 0x16b26c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16b270: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b274: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x16b274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x16b278: 0x2484c998  addiu       $a0, $a0, -0x3668
    ctx->pc = 0x16b278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953368));
    // 0x16b27c: 0xc057124  jal         func_15C490
    ctx->pc = 0x16B27Cu;
    SET_GPR_U32(ctx, 31, 0x16B284u);
    ctx->pc = 0x16B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B27Cu;
    // 0x16b280: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16B27Cu, 0x16B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B284u;
label_16b284:
    // 0x16b284: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16B284u;
    {
        const bool branch_taken_0x16b284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B284u;
        // 0x16b288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b284) {
            ctx->pc = 0x16B300u;
            goto label_16b300;
        }
    }
    ctx->pc = 0x16B28Cu;
    // 0x16b28c: 0x0  nop
    ctx->pc = 0x16b28cu;
    // NOP
label_16b290:
    // 0x16b290: 0xc05ac4e  jal         func_16B138
    ctx->pc = 0x16B290u;
    SET_GPR_U32(ctx, 31, 0x16B298u);
    ctx->pc = 0x16B138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B138u, 0x16B290u, 0x16B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B298u;
label_16b298:
    // 0x16b298: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16b298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16b29c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x16b29cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b2a0: 0x24639980  addiu       $v1, $v1, -0x6680
    ctx->pc = 0x16b2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941056));
    // 0x16b2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16b2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2ac: 0x1447000a  bne         $v0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x16B2ACu;
    {
        const bool branch_taken_0x16b2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x16B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2ACu;
        // 0x16b2b0: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b2ac) {
            ctx->pc = 0x16B2D8u;
            goto label_16b2d8;
        }
    }
    ctx->pc = 0x16B2B4u;
    // 0x16b2b4: 0xc05ac5e  jal         func_16B178
    ctx->pc = 0x16B2B4u;
    SET_GPR_U32(ctx, 31, 0x16B2BCu);
    ctx->pc = 0x16B178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B178u, 0x16B2B4u, 0x16B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2BCu;
label_16b2bc:
    // 0x16b2bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16b2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x16b2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16b2c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x16b2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b2c8: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x16b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x16b2cc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x16b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x16b2d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16B2D0u;
    {
        const bool branch_taken_0x16b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2D0u;
        // 0x16b2d4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b2d0) {
            ctx->pc = 0x16B300u;
            goto label_16b300;
        }
    }
    ctx->pc = 0x16B2D8u;
label_16b2d8:
    // 0x16b2d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x16b2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x16b2dc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x16b2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x16b2e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16b2e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B2E4u;
    {
        const bool branch_taken_0x16b2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2E4u;
        // 0x16b2e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b2e4) {
            ctx->pc = 0x16B2FCu;
            goto label_16b2fc;
        }
    }
    ctx->pc = 0x16B2ECu;
    // 0x16b2ec: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x16b2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x16b2f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2f4: 0xc05ac12  jal         func_16B048
    ctx->pc = 0x16B2F4u;
    SET_GPR_U32(ctx, 31, 0x16B2FCu);
    ctx->pc = 0x16B2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2F4u;
    // 0x16b2f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B048u, 0x16B2F4u, 0x16B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2FCu;
label_16b2fc:
    // 0x16b2fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16b2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16b300:
    // 0x16b300: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16b300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b304: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16b304u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b308: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16b308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b30c: 0x3e00008  jr          $ra
    ctx->pc = 0x16B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B30Cu;
        // 0x16b310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B314u;
    // 0x16b314: 0x0  nop
    ctx->pc = 0x16b314u;
    // NOP
    ctx->pc = 0x16b318u;
}
