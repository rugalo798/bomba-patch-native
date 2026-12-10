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

// Function: sub_001580C0
// Address: 0x1580c0 - 0x1581a8
void sub_001580C0_0x1580c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001580C0_0x1580c0");
#endif

    switch (ctx->pc) {
        case 0x1580fcu: goto label_1580fc;
        case 0x158104u: goto label_158104;
        case 0x158118u: goto label_158118;
        case 0x158120u: goto label_158120;
        case 0x158140u: goto label_158140;
        case 0x15816cu: goto label_15816c;
        case 0x158180u: goto label_158180;
        case 0x158188u: goto label_158188;
        default: break;
    }

    ctx->pc = 0x1580c0u;

    // 0x1580c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1580c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1580c4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1580c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1580c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1580c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1580cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1580ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1580d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1580d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1580d4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1580d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1580d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1580d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1580dc: 0xae060034  sw          $a2, 0x34($s0)
    ctx->pc = 0x1580dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 6));
    // 0x1580e0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1580e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1580e4: 0xae050038  sw          $a1, 0x38($s0)
    ctx->pc = 0x1580e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 5));
    // 0x1580e8: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1580e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x1580ec: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1580ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1580f0: 0xae110040  sw          $s1, 0x40($s0)
    ctx->pc = 0x1580f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 17));
    // 0x1580f4: 0xc0579ac  jal         func_15E6B0
    ctx->pc = 0x1580F4u;
    SET_GPR_U32(ctx, 31, 0x1580FCu);
    ctx->pc = 0x1580F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1580F4u;
    // 0x1580f8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6B0u, 0x1580F4u, 0x1580FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1580FCu;
label_1580fc:
    // 0x1580fc: 0xc057a14  jal         func_15E850
    ctx->pc = 0x1580FCu;
    SET_GPR_U32(ctx, 31, 0x158104u);
    ctx->pc = 0x158100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1580FCu;
    // 0x158100: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x1580FCu, 0x158104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158104u;
label_158104:
    // 0x158104: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x158104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x158108: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x158108u;
    {
        const bool branch_taken_0x158108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158108u;
        // 0x15810c: 0x1122c0  sll         $a0, $s1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158108) {
            ctx->pc = 0x158120u;
            goto label_158120;
        }
    }
    ctx->pc = 0x158110u;
    // 0x158110: 0xc0579f2  jal         func_15E7C8
    ctx->pc = 0x158110u;
    SET_GPR_U32(ctx, 31, 0x158118u);
    ctx->pc = 0x158114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158110u;
    // 0x158114: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7C8u, 0x158110u, 0x158118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158118u;
label_158118:
    // 0x158118: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x158118u;
    {
        const bool branch_taken_0x158118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158118u;
        // 0x15811c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158118) {
            ctx->pc = 0x15812Cu;
            goto label_15812c;
        }
    }
    ctx->pc = 0x158120u;
label_158120:
    // 0x158120: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x158120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x158124: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x158124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158128: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x158128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_15812c:
    // 0x15812c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15812cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158130: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158130u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158134: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158138: 0x3e00008  jr          $ra
    ctx->pc = 0x158138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158138u;
        // 0x15813c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158140u;
label_158140:
    // 0x158140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x158140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x158144: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15814c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15814cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158150: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158154: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158158: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x158158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15815c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x158160: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x158160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x158164: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158164u;
    SET_GPR_U32(ctx, 31, 0x15816Cu);
    ctx->pc = 0x158168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158164u;
    // 0x158168: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158164u, 0x15816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15816Cu;
label_15816c:
    // 0x15816c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15816cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158170: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x158170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158174: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x158174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158178: 0xc05606a  jal         func_1581A8
    ctx->pc = 0x158178u;
    SET_GPR_U32(ctx, 31, 0x158180u);
    ctx->pc = 0x15817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158178u;
    // 0x15817c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1581A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1581A8u, 0x158178u, 0x158180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158180u;
label_158180:
    // 0x158180: 0xc0565da  jal         func_159768
    ctx->pc = 0x158180u;
    SET_GPR_U32(ctx, 31, 0x158188u);
    ctx->pc = 0x158184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158180u;
    // 0x158184: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158180u, 0x158188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158188u;
label_158188:
    // 0x158188: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158188u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15818c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15818cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158190: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158190u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158194: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158198: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x158198u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15819c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1581a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1581A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1581A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1581A0u;
        // 0x1581a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1581A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1581A8u;
}
