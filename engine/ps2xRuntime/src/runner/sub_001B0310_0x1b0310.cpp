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

// Function: sub_001B0310
// Address: 0x1b0310 - 0x1b0470
void sub_001B0310_0x1b0310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0310_0x1b0310");
#endif

    switch (ctx->pc) {
        case 0x1b0324u: goto label_1b0324;
        case 0x1b03f0u: goto label_1b03f0;
        case 0x1b03fcu: goto label_1b03fc;
        case 0x1b0408u: goto label_1b0408;
        case 0x1b0440u: goto label_1b0440;
        case 0x1b044cu: goto label_1b044c;
        case 0x1b0458u: goto label_1b0458;
        default: break;
    }

    ctx->pc = 0x1b0310u;

    // 0x1b0310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b0318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b031c: 0xc045298  jal         func_114A60
    ctx->pc = 0x1B031Cu;
    SET_GPR_U32(ctx, 31, 0x1B0324u);
    ctx->pc = 0x1B0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B031Cu;
    // 0x1b0320: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114A60u, 0x1B031Cu, 0x1B0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0324u;
label_1b0324:
    // 0x1b0324: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1b0324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1b0328: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B0328u;
    {
        const bool branch_taken_0x1b0328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0328) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0330u;
    // 0x1b0330: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x1b0330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1b0334: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B0334u;
    {
        const bool branch_taken_0x1b0334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0334) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B033Cu;
    // 0x1b033c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1b033cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1b0340: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B0340u;
    {
        const bool branch_taken_0x1b0340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0340) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0348u;
    // 0x1b0348: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1b0348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1b034c: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B034Cu;
    {
        const bool branch_taken_0x1b034c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b034c) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0354u;
    // 0x1b0354: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1b0354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1b0358: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B0358u;
    {
        const bool branch_taken_0x1b0358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0358) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0360u;
    // 0x1b0360: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1b0360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1b0364: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B0364u;
    {
        const bool branch_taken_0x1b0364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0364) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B036Cu;
    // 0x1b036c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b036cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b0370: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B0370u;
    {
        const bool branch_taken_0x1b0370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0370) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0378u;
    // 0x1b0378: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1b0378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b037c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B037Cu;
    {
        const bool branch_taken_0x1b037c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b037c) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0384u;
    // 0x1b0384: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1b0384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1b0388: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B0388u;
    {
        const bool branch_taken_0x1b0388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0388) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B0390u;
    // 0x1b0390: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b0390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0394: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B0394u;
    {
        const bool branch_taken_0x1b0394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b0394) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B039Cu;
    // 0x1b039c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B039Cu;
    {
        const bool branch_taken_0x1b039c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b039c) {
            ctx->pc = 0x1B03A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B039Cu;
            // 0x1b03a0: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B03A4u;
    // 0x1b03a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b03a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b03a8: 0x10430001  beq         $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B03A8u;
    {
        const bool branch_taken_0x1b03a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b03a8) {
            ctx->pc = 0x1B03B0u;
            goto label_1b03b0;
        }
    }
    ctx->pc = 0x1B03B0u;
label_1b03b0:
    // 0x1b03b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b03b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b03b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b03b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b03b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b03bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B03BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03BCu;
        // 0x1b03c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B03BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B03C4u;
    // 0x1b03c4: 0x0  nop
    ctx->pc = 0x1b03c4u;
    // NOP
    // 0x1b03c8: 0x0  nop
    ctx->pc = 0x1b03c8u;
    // NOP
    // 0x1b03cc: 0x0  nop
    ctx->pc = 0x1b03ccu;
    // NOP
    // 0x1b03d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b03d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b03d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b03d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b03d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b03d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b03dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b03dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03e0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B03E0u;
    {
        const bool branch_taken_0x1b03e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b03e0) {
            ctx->pc = 0x1B0408u;
            goto label_1b0408;
        }
    }
    ctx->pc = 0x1B03E8u;
    // 0x1b03e8: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B03E8u;
    SET_GPR_U32(ctx, 31, 0x1B03F0u);
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B03E8u, 0x1B03F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B03F0u;
label_1b03f0:
    // 0x1b03f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b03f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03f4: 0xc0770cc  jal         func_1DC330
    ctx->pc = 0x1B03F4u;
    SET_GPR_U32(ctx, 31, 0x1B03FCu);
    ctx->pc = 0x1B03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03F4u;
    // 0x1b03f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC330u, 0x1B03F4u, 0x1B03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B03FCu;
label_1b03fc:
    // 0x1b03fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b03fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0400: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B0400u;
    SET_GPR_U32(ctx, 31, 0x1B0408u);
    ctx->pc = 0x1B0404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0400u;
    // 0x1b0404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B0400u, 0x1B0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0408u;
label_1b0408:
    // 0x1b0408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b040c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b040cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0410: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0410u;
        // 0x1b0414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0418u;
    // 0x1b0418: 0x0  nop
    ctx->pc = 0x1b0418u;
    // NOP
    // 0x1b041c: 0x0  nop
    ctx->pc = 0x1b041cu;
    // NOP
    // 0x1b0420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b042c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b042cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0430: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B0430u;
    {
        const bool branch_taken_0x1b0430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0430) {
            ctx->pc = 0x1B0458u;
            goto label_1b0458;
        }
    }
    ctx->pc = 0x1B0438u;
    // 0x1b0438: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B0438u;
    SET_GPR_U32(ctx, 31, 0x1B0440u);
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B0438u, 0x1B0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0440u;
label_1b0440:
    // 0x1b0440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0444: 0xc0770cc  jal         func_1DC330
    ctx->pc = 0x1B0444u;
    SET_GPR_U32(ctx, 31, 0x1B044Cu);
    ctx->pc = 0x1B0448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0444u;
    // 0x1b0448: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC330u, 0x1B0444u, 0x1B044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B044Cu;
label_1b044c:
    // 0x1b044c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b044cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0450: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B0450u;
    SET_GPR_U32(ctx, 31, 0x1B0458u);
    ctx->pc = 0x1B0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0450u;
    // 0x1b0454: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B0450u, 0x1B0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0458u;
label_1b0458:
    // 0x1b0458: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b045c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b045cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0460: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0460u;
        // 0x1b0464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0468u;
    // 0x1b0468: 0x0  nop
    ctx->pc = 0x1b0468u;
    // NOP
    // 0x1b046c: 0x0  nop
    ctx->pc = 0x1b046cu;
    // NOP
    ctx->pc = 0x1b0470u;
}
