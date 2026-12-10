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

// Function: sub_0016C258
// Address: 0x16c258 - 0x16c350
void sub_0016C258_0x16c258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C258_0x16c258");
#endif

    switch (ctx->pc) {
        case 0x16c2a8u: goto label_16c2a8;
        case 0x16c2ccu: goto label_16c2cc;
        case 0x16c2e0u: goto label_16c2e0;
        case 0x16c2e8u: goto label_16c2e8;
        case 0x16c2f0u: goto label_16c2f0;
        case 0x16c2f8u: goto label_16c2f8;
        case 0x16c300u: goto label_16c300;
        case 0x16c324u: goto label_16c324;
        default: break;
    }

    ctx->pc = 0x16c258u;

    // 0x16c258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16c258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16c25c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16c25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16c260: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16c260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c264: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16c264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16c268: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16c268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c26c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16c26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16c270: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16c270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16c274: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16c274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16c278: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x16C278u;
    {
        const bool branch_taken_0x16c278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C278u;
        // 0x16c27c: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c278) {
            ctx->pc = 0x16C2A8u;
            goto label_16c2a8;
        }
    }
    ctx->pc = 0x16C280u;
    // 0x16c280: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c284: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c284u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c288: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16c288u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16c28c: 0x24a5cda0  addiu       $a1, $a1, -0x3260
    ctx->pc = 0x16c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954400));
    // 0x16c290: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16c290u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c294: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16c294u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c298: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16c298u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c29c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16c29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16c2a0: 0x805adf8  j           func_16B7E0
    ctx->pc = 0x16C2A0u;
    ctx->pc = 0x16C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C2A0u;
    // 0x16c2a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B7E0u;
    sub_0016B7E0_0x16b7e0(rdram, ctx, runtime); return;
    ctx->pc = 0x16C2A8u;
label_16c2a8:
    // 0x16c2a8: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x16c2a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x16c2ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x16c2acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x16c2b0: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x16C2B0u;
    {
        const bool branch_taken_0x16c2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c2b0) {
            ctx->pc = 0x16C2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C2B0u;
            // 0x16c2b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C330u;
            goto label_16c330;
        }
    }
    ctx->pc = 0x16C2B8u;
    // 0x16c2b8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x16c2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x16c2bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C2BCu;
    {
        const bool branch_taken_0x16c2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2BCu;
        // 0x16c2c0: 0x3c110063  lui         $s1, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)99 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c2bc) {
            ctx->pc = 0x16C2CCu;
            goto label_16c2cc;
        }
    }
    ctx->pc = 0x16C2C4u;
    // 0x16c2c4: 0xc059fe6  jal         func_167F98
    ctx->pc = 0x16C2C4u;
    SET_GPR_U32(ctx, 31, 0x16C2CCu);
    ctx->pc = 0x167F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167F98u, 0x16C2C4u, 0x16C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C2CCu;
label_16c2cc:
    // 0x16c2cc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x16c2ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c2d0: 0x3631fff6  ori         $s1, $s1, 0xFFF6
    ctx->pc = 0x16c2d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65526);
    // 0x16c2d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16C2D4u;
    {
        const bool branch_taken_0x16c2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2D4u;
        // 0x16c2d8: 0x3c14003b  lui         $s4, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c2d4) {
            ctx->pc = 0x16C2E8u;
            goto label_16c2e8;
        }
    }
    ctx->pc = 0x16C2DCu;
    // 0x16c2dc: 0x0  nop
    ctx->pc = 0x16c2dcu;
    // NOP
label_16c2e0:
    // 0x16c2e0: 0xc05adec  jal         func_16B7B0
    ctx->pc = 0x16C2E0u;
    SET_GPR_U32(ctx, 31, 0x16C2E8u);
    ctx->pc = 0x16B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B7B0u, 0x16C2E0u, 0x16C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C2E8u;
label_16c2e8:
    // 0x16c2e8: 0xc05a146  jal         func_168518
    ctx->pc = 0x16C2E8u;
    SET_GPR_U32(ctx, 31, 0x16C2F0u);
    ctx->pc = 0x168518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168518u, 0x16C2E8u, 0x16C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C2F0u;
label_16c2f0:
    // 0x16c2f0: 0xc05ae7c  jal         func_16B9F0
    ctx->pc = 0x16C2F0u;
    SET_GPR_U32(ctx, 31, 0x16C2F8u);
    ctx->pc = 0x16B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B9F0u, 0x16C2F0u, 0x16C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C2F8u;
label_16c2f8:
    // 0x16c2f8: 0xc05b0d4  jal         func_16C350
    ctx->pc = 0x16C2F8u;
    SET_GPR_U32(ctx, 31, 0x16C300u);
    ctx->pc = 0x16C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C2F8u;
    // 0x16c2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C350u, 0x16C2F8u, 0x16C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C300u;
label_16c300:
    // 0x16c300: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x16c300u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x16c304: 0x54730008  bnel        $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x16C304u;
    {
        const bool branch_taken_0x16c304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x16c304) {
            ctx->pc = 0x16C308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C304u;
            // 0x16c308: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C328u;
            goto label_16c328;
        }
    }
    ctx->pc = 0x16C30Cu;
    // 0x16c30c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16c30cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x16c310: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x16c310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x16c314: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x16C314u;
    {
        const bool branch_taken_0x16c314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c314) {
            ctx->pc = 0x16C2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c2e0;
        }
    }
    ctx->pc = 0x16C31Cu;
    // 0x16c31c: 0xc057124  jal         func_15C490
    ctx->pc = 0x16C31Cu;
    SET_GPR_U32(ctx, 31, 0x16C324u);
    ctx->pc = 0x16C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C31Cu;
    // 0x16c320: 0x2684cdb8  addiu       $a0, $s4, -0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16C31Cu, 0x16C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C324u;
label_16c324:
    // 0x16c324: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x16c324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_16c328:
    // 0x16c328: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x16c328u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16c32c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c32cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16c330:
    // 0x16c330: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16c330u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16c334: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16c334u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c338: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16c338u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c33c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16c33cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c340: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16c340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16c344: 0x3e00008  jr          $ra
    ctx->pc = 0x16C344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C344u;
        // 0x16c348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C34Cu;
    // 0x16c34c: 0x0  nop
    ctx->pc = 0x16c34cu;
    // NOP
    ctx->pc = 0x16c350u;
}
