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

// Function: sub_001BD1A8
// Address: 0x1bd1a8 - 0x1bd268
void sub_001BD1A8_0x1bd1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD1A8_0x1bd1a8");
#endif

    switch (ctx->pc) {
        case 0x1bd1a8u: goto label_1bd1a8;
        case 0x1bd1acu: goto label_1bd1ac;
        case 0x1bd1b0u: goto label_1bd1b0;
        case 0x1bd1b4u: goto label_1bd1b4;
        case 0x1bd1b8u: goto label_1bd1b8;
        case 0x1bd1bcu: goto label_1bd1bc;
        case 0x1bd1c0u: goto label_1bd1c0;
        case 0x1bd1c4u: goto label_1bd1c4;
        case 0x1bd1c8u: goto label_1bd1c8;
        case 0x1bd1ccu: goto label_1bd1cc;
        case 0x1bd1d0u: goto label_1bd1d0;
        case 0x1bd1d4u: goto label_1bd1d4;
        case 0x1bd1d8u: goto label_1bd1d8;
        case 0x1bd1dcu: goto label_1bd1dc;
        case 0x1bd1e0u: goto label_1bd1e0;
        case 0x1bd1e4u: goto label_1bd1e4;
        case 0x1bd1e8u: goto label_1bd1e8;
        case 0x1bd1ecu: goto label_1bd1ec;
        case 0x1bd1f0u: goto label_1bd1f0;
        case 0x1bd1f4u: goto label_1bd1f4;
        case 0x1bd1f8u: goto label_1bd1f8;
        case 0x1bd1fcu: goto label_1bd1fc;
        case 0x1bd200u: goto label_1bd200;
        case 0x1bd204u: goto label_1bd204;
        case 0x1bd208u: goto label_1bd208;
        case 0x1bd20cu: goto label_1bd20c;
        case 0x1bd210u: goto label_1bd210;
        case 0x1bd214u: goto label_1bd214;
        case 0x1bd218u: goto label_1bd218;
        case 0x1bd21cu: goto label_1bd21c;
        case 0x1bd220u: goto label_1bd220;
        case 0x1bd224u: goto label_1bd224;
        case 0x1bd228u: goto label_1bd228;
        case 0x1bd22cu: goto label_1bd22c;
        case 0x1bd230u: goto label_1bd230;
        case 0x1bd234u: goto label_1bd234;
        case 0x1bd238u: goto label_1bd238;
        case 0x1bd23cu: goto label_1bd23c;
        case 0x1bd240u: goto label_1bd240;
        case 0x1bd244u: goto label_1bd244;
        case 0x1bd248u: goto label_1bd248;
        case 0x1bd24cu: goto label_1bd24c;
        case 0x1bd250u: goto label_1bd250;
        case 0x1bd254u: goto label_1bd254;
        case 0x1bd258u: goto label_1bd258;
        case 0x1bd25cu: goto label_1bd25c;
        case 0x1bd260u: goto label_1bd260;
        case 0x1bd264u: goto label_1bd264;
        default: break;
    }

    ctx->pc = 0x1bd1a8u;

label_1bd1a8:
    // 0x1bd1a8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bd1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1bd1ac:
    // 0x1bd1ac: 0x3e00008  jr          $ra
label_1bd1b0:
    if (ctx->pc == 0x1BD1B0u) {
        ctx->pc = 0x1BD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1ACu;
        // 0x1bd1b0: 0x8c62b1a8  lw          $v0, -0x4E58($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1B4u;
        goto label_1bd1b4;
    }
    ctx->pc = 0x1BD1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1ACu;
        // 0x1bd1b0: 0x8c62b1a8  lw          $v0, -0x4E58($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947240)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD1B4u;
label_1bd1b4:
    // 0x1bd1b4: 0x0  nop
    ctx->pc = 0x1bd1b4u;
    // NOP
label_1bd1b8:
    // 0x1bd1b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bd1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1bd1bc:
    // 0x1bd1bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bd1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bd1c0:
    // 0x1bd1c0: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x1bd1c0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
label_1bd1c4:
    // 0x1bd1c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bd1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bd1c8:
    // 0x1bd1c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bd1cc:
    // 0x1bd1cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bd1d0:
    // 0x1bd1d0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bd1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bd1d4:
    // 0x1bd1d4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bd1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1bd1d8:
    // 0x1bd1d8: 0x8e82b1a8  lw          $v0, -0x4E58($s4)
    ctx->pc = 0x1bd1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294947240)));
label_1bd1dc:
    // 0x1bd1dc: 0x8c520148  lw          $s2, 0x148($v0)
    ctx->pc = 0x1bd1dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 328)));
label_1bd1e0:
    // 0x1bd1e0: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_1bd1e4:
    if (ctx->pc == 0x1BD1E4u) {
        ctx->pc = 0x1BD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1E0u;
        // 0x1bd1e4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1E8u;
        goto label_1bd1e8;
    }
    ctx->pc = 0x1BD1E0u;
    {
        const bool branch_taken_0x1bd1e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1E0u;
        // 0x1bd1e4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1e0) {
            ctx->pc = 0x1BD228u;
            goto label_1bd228;
        }
    }
    ctx->pc = 0x1BD1E8u;
label_1bd1e8:
    // 0x1bd1e8: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1bd1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1bd1ec:
    // 0x1bd1ec: 0x0  nop
    ctx->pc = 0x1bd1ecu;
    // NOP
label_1bd1f0:
    // 0x1bd1f0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1bd1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1bd1f4:
    // 0x1bd1f4: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
label_1bd1f8:
    if (ctx->pc == 0x1BD1F8u) {
        ctx->pc = 0x1BD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1F4u;
        // 0x1bd1f8: 0x26430008  addiu       $v1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD1FCu;
        goto label_1bd1fc;
    }
    ctx->pc = 0x1BD1F4u;
    {
        const bool branch_taken_0x1bd1f4 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1BD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1F4u;
        // 0x1bd1f8: 0x26430008  addiu       $v1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1f4) {
            ctx->pc = 0x1BD21Cu;
            goto label_1bd21c;
        }
    }
    ctx->pc = 0x1BD1FCu;
label_1bd1fc:
    // 0x1bd1fc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1bd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1bd200:
    // 0x1bd200: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1bd200u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1bd204:
    // 0x1bd204: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1bd204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bd208:
    // 0x1bd208: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x1bd208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_1bd20c:
    // 0x1bd20c: 0x40f809  jalr        $v0
label_1bd210:
    if (ctx->pc == 0x1BD210u) {
        ctx->pc = 0x1BD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD20Cu;
        // 0x1bd210: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD214u;
        goto label_1bd214;
    }
    ctx->pc = 0x1BD20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BD214u);
        ctx->pc = 0x1BD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD20Cu;
        // 0x1bd210: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD20Cu, 0x1BD214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD214u;
label_1bd214:
    // 0x1bd214: 0x603fffc  bgezl       $s0, . + 4 + (-0x4 << 2)
label_1bd218:
    if (ctx->pc == 0x1BD218u) {
        ctx->pc = 0x1BD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD214u;
        // 0x1bd218: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD21Cu;
        goto label_1bd21c;
    }
    ctx->pc = 0x1BD214u;
    {
        const bool branch_taken_0x1bd214 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1bd214) {
            ctx->pc = 0x1BD218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD214u;
            // 0x1bd218: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd208;
        }
    }
    ctx->pc = 0x1BD21Cu;
label_1bd21c:
    // 0x1bd21c: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x1bd21cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bd220:
    // 0x1bd220: 0x5640fff3  bnel        $s2, $zero, . + 4 + (-0xD << 2)
label_1bd224:
    if (ctx->pc == 0x1BD224u) {
        ctx->pc = 0x1BD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD220u;
        // 0x1bd224: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD228u;
        goto label_1bd228;
    }
    ctx->pc = 0x1BD220u;
    {
        const bool branch_taken_0x1bd220 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd220) {
            ctx->pc = 0x1BD224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD220u;
            // 0x1bd224: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd1f0;
        }
    }
    ctx->pc = 0x1BD228u;
label_1bd228:
    // 0x1bd228: 0x8e84b1a8  lw          $a0, -0x4E58($s4)
    ctx->pc = 0x1bd228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294947240)));
label_1bd22c:
    // 0x1bd22c: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x1bd22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_1bd230:
    // 0x1bd230: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1bd234:
    if (ctx->pc == 0x1BD234u) {
        ctx->pc = 0x1BD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD230u;
        // 0x1bd234: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD238u;
        goto label_1bd238;
    }
    ctx->pc = 0x1BD230u;
    {
        const bool branch_taken_0x1bd230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd230) {
            ctx->pc = 0x1BD234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD230u;
            // 0x1bd234: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD244u;
            goto label_1bd244;
        }
    }
    ctx->pc = 0x1BD238u;
label_1bd238:
    // 0x1bd238: 0x40f809  jalr        $v0
label_1bd23c:
    if (ctx->pc == 0x1BD23Cu) {
        ctx->pc = 0x1BD240u;
        goto label_1bd240;
    }
    ctx->pc = 0x1BD238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BD240u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD238u, 0x1BD240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD240u;
label_1bd240:
    // 0x1bd240: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bd240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bd244:
    // 0x1bd244: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bd244u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bd248:
    // 0x1bd248: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd248u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd24c:
    // 0x1bd24c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd24cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bd250:
    // 0x1bd250: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd250u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bd254:
    // 0x1bd254: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bd254u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bd258:
    // 0x1bd258: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bd258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bd25c:
    // 0x1bd25c: 0x8040086  j           func_100218
label_1bd260:
    if (ctx->pc == 0x1BD260u) {
        ctx->pc = 0x1BD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD25Cu;
        // 0x1bd260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD264u;
        goto label_1bd264;
    }
    ctx->pc = 0x1BD25Cu;
    ctx->pc = 0x1BD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD25Cu;
    // 0x1bd260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100218u, 0x1BD25Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BD264u;
label_1bd264:
    // 0x1bd264: 0x0  nop
    ctx->pc = 0x1bd264u;
    // NOP
    ctx->pc = 0x1bd268u;
}
