#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00904080
// Address: 0x904080 - 0x904170
void sub_00904080_0x904080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00904080_0x904080");
#endif

    switch (ctx->pc) {
        case 0x9040c8u: goto label_9040c8;
        case 0x9040d4u: goto label_9040d4;
        case 0x9040dcu: goto label_9040dc;
        case 0x9040e8u: goto label_9040e8;
        case 0x904100u: goto label_904100;
        case 0x90410cu: goto label_90410c;
        case 0x904114u: goto label_904114;
        case 0x904124u: goto label_904124;
        case 0x90412cu: goto label_90412c;
        case 0x904134u: goto label_904134;
        case 0x90413cu: goto label_90413c;
        case 0x90414cu: goto label_90414c;
        case 0x904154u: goto label_904154;
        case 0x90415cu: goto label_90415c;
        default: break;
    }

    ctx->pc = 0x904080u;

    // 0x904080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x904080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x904084: 0x8f83ac8c  lw          $v1, -0x5374($gp)
    ctx->pc = 0x904084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945932)));
    // 0x904088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x904088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x90408c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x90408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x904090: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x904090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x904094: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x904094u;
    {
        const bool branch_taken_0x904094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x904098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904094u;
        // 0x904098: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904094) {
            ctx->pc = 0x90411Cu;
            goto label_90411c;
        }
    }
    ctx->pc = 0x90409Cu;
    // 0x90409c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x90409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x9040a0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x9040A0u;
    {
        const bool branch_taken_0x9040a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x9040a0) {
            ctx->pc = 0x90410Cu;
            goto label_90410c;
        }
    }
    ctx->pc = 0x9040A8u;
    // 0x9040a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x9040a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x9040ac: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x9040ACu;
    {
        const bool branch_taken_0x9040ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x9040ac) {
            ctx->pc = 0x9040F8u;
            goto label_9040f8;
        }
    }
    ctx->pc = 0x9040B4u;
    // 0x9040b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x9040b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x9040b8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x9040B8u;
    {
        const bool branch_taken_0x9040b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x9040b8) {
            ctx->pc = 0x9040D4u;
            goto label_9040d4;
        }
    }
    ctx->pc = 0x9040C0u;
    // 0x9040c0: 0xc241224  jal         func_904890
    ctx->pc = 0x9040C0u;
    SET_GPR_U32(ctx, 31, 0x9040C8u);
    ctx->pc = 0x904890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x904890u, 0x9040C0u, 0x9040C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9040C8u;
label_9040c8:
    // 0x9040c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x9040c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x9040cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x9040CCu;
    {
        const bool branch_taken_0x9040cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x9040D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9040CCu;
        // 0x9040d0: 0xaf82ac8c  sw          $v0, -0x5374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294945932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x9040cc) {
            ctx->pc = 0x904124u;
            goto label_904124;
        }
    }
    ctx->pc = 0x9040D4u;
label_9040d4:
    // 0x9040d4: 0xc085eac  jal         func_217AB0
    ctx->pc = 0x9040D4u;
    SET_GPR_U32(ctx, 31, 0x9040DCu);
    ctx->pc = 0x217AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217AB0u, 0x9040D4u, 0x9040DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9040DCu;
label_9040dc:
    // 0x9040dc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x9040DCu;
    {
        const bool branch_taken_0x9040dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x9040dc) {
            ctx->pc = 0x9040E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x9040DCu;
            // 0x9040e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x90412Cu;
            goto label_90412c;
        }
    }
    ctx->pc = 0x9040E4u;
    // 0x9040e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x9040e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_9040e8:
    // 0x9040e8: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x9040E8u;
    {
        const bool branch_taken_0x9040e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x9040e8) {
            ctx->pc = 0x9040ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x9040E8u;
            // 0x9040ec: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x90414Cu;
            goto label_90414c;
        }
    }
    ctx->pc = 0x9040F0u;
    // 0x9040f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x9040f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x9040f4: 0xaf82ac8c  sw          $v0, -0x5374($gp)
    ctx->pc = 0x9040f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945932), GPR_U32(ctx, 2));
label_9040f8:
    // 0x9040f8: 0xc24105c  jal         func_904170
    ctx->pc = 0x9040F8u;
    SET_GPR_U32(ctx, 31, 0x904100u);
    ctx->pc = 0x904170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x904170u, 0x9040F8u, 0x904100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904100u;
label_904100:
    // 0x904100: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x904100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x904104: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x904104u;
    {
        const bool branch_taken_0x904104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904104u;
        // 0x904108: 0xaf82ac8c  sw          $v0, -0x5374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294945932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904104) {
            ctx->pc = 0x904124u;
            goto label_904124;
        }
    }
    ctx->pc = 0x90410Cu;
label_90410c:
    // 0x90410c: 0xc2412f4  jal         func_904BD0
    ctx->pc = 0x90410Cu;
    SET_GPR_U32(ctx, 31, 0x904114u);
    ctx->pc = 0x904BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x904BD0u, 0x90410Cu, 0x904114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904114u;
label_904114:
    // 0x904114: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x904114u;
    {
        const bool branch_taken_0x904114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x904114) {
            ctx->pc = 0x904124u;
            goto label_904124;
        }
    }
    ctx->pc = 0x90411Cu;
label_90411c:
    // 0x90411c: 0xaf80ac8c  sw          $zero, -0x5374($gp)
    ctx->pc = 0x90411cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945932), GPR_U32(ctx, 0));
    // 0x904120: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x904120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_904124:
    // 0x904124: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x904124u;
    {
        const bool branch_taken_0x904124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904124u;
        // 0x904128: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904124) {
            ctx->pc = 0x90415Cu;
            goto label_90415c;
        }
    }
    ctx->pc = 0x90412Cu;
label_90412c:
    // 0x90412c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x90412Cu;
    SET_GPR_U32(ctx, 31, 0x904134u);
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x90412Cu, 0x904134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904134u;
label_904134:
    // 0x904134: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x904134u;
    SET_GPR_U32(ctx, 31, 0x90413Cu);
    ctx->pc = 0x904138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904134u;
    // 0x904138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x904134u, 0x90413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90413Cu;
label_90413c:
    // 0x90413c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x90413Cu;
    {
        const bool branch_taken_0x90413c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x90413c) {
            ctx->pc = 0x904140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x90413Cu;
            // 0x904140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x9040E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9040e8;
        }
    }
    ctx->pc = 0x904144u;
    // 0x904144: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x904144u;
    {
        const bool branch_taken_0x904144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904144u;
        // 0x904148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904144) {
            ctx->pc = 0x9040E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9040e8;
        }
    }
    ctx->pc = 0x90414Cu;
label_90414c:
    // 0x90414c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x90414Cu;
    SET_GPR_U32(ctx, 31, 0x904154u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x90414Cu, 0x904154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904154u;
label_904154:
    // 0x904154: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x904154u;
    {
        const bool branch_taken_0x904154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x904154) {
            ctx->pc = 0x904124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904124;
        }
    }
    ctx->pc = 0x90415Cu;
label_90415c:
    // 0x90415c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x90415cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x904160: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x904160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x904164: 0x3e00008  jr          $ra
    ctx->pc = 0x904164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x904168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904164u;
        // 0x904168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x904164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x90416Cu;
    // 0x90416c: 0x0  nop
    ctx->pc = 0x90416cu;
    // NOP
    ctx->pc = 0x904170u;
}
