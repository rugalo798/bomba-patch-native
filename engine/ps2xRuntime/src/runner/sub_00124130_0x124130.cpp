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

// Function: sub_00124130
// Address: 0x124130 - 0x1241b0
void sub_00124130_0x124130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124130_0x124130");
#endif

    switch (ctx->pc) {
        case 0x124130u: goto label_124130;
        case 0x124134u: goto label_124134;
        case 0x124138u: goto label_124138;
        case 0x12413cu: goto label_12413c;
        case 0x124140u: goto label_124140;
        case 0x124144u: goto label_124144;
        case 0x124148u: goto label_124148;
        case 0x12414cu: goto label_12414c;
        case 0x124150u: goto label_124150;
        case 0x124154u: goto label_124154;
        case 0x124158u: goto label_124158;
        case 0x12415cu: goto label_12415c;
        case 0x124160u: goto label_124160;
        case 0x124164u: goto label_124164;
        case 0x124168u: goto label_124168;
        case 0x12416cu: goto label_12416c;
        case 0x124170u: goto label_124170;
        case 0x124174u: goto label_124174;
        case 0x124178u: goto label_124178;
        case 0x12417cu: goto label_12417c;
        case 0x124180u: goto label_124180;
        case 0x124184u: goto label_124184;
        case 0x124188u: goto label_124188;
        case 0x12418cu: goto label_12418c;
        case 0x124190u: goto label_124190;
        case 0x124194u: goto label_124194;
        case 0x124198u: goto label_124198;
        case 0x12419cu: goto label_12419c;
        case 0x1241a0u: goto label_1241a0;
        case 0x1241a4u: goto label_1241a4;
        case 0x1241a8u: goto label_1241a8;
        case 0x1241acu: goto label_1241ac;
        default: break;
    }

    ctx->pc = 0x124130u;

label_124130:
    // 0x124130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_124134:
    // 0x124134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_124138:
    // 0x124138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_12413c:
    // 0x12413c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12413cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_124140:
    // 0x124140: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_124144:
    if (ctx->pc == 0x124144u) {
        ctx->pc = 0x124148u;
        goto label_124148;
    }
    ctx->pc = 0x124140u;
    {
        const bool branch_taken_0x124140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x124140) {
            ctx->pc = 0x124190u;
            goto label_124190;
        }
    }
    ctx->pc = 0x124148u;
label_124148:
    // 0x124148: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x124148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_12414c:
    // 0x12414c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_124150:
    if (ctx->pc == 0x124150u) {
        ctx->pc = 0x124154u;
        goto label_124154;
    }
    ctx->pc = 0x12414Cu;
    {
        const bool branch_taken_0x12414c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12414c) {
            ctx->pc = 0x124190u;
            goto label_124190;
        }
    }
    ctx->pc = 0x124154u;
label_124154:
    // 0x124154: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x124154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_124158:
    // 0x124158: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_12415c:
    if (ctx->pc == 0x12415Cu) {
        ctx->pc = 0x124160u;
        goto label_124160;
    }
    ctx->pc = 0x124158u;
    {
        const bool branch_taken_0x124158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124158) {
            ctx->pc = 0x124190u;
            goto label_124190;
        }
    }
    ctx->pc = 0x124160u;
label_124160:
    // 0x124160: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x124160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_124164:
    // 0x124164: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_124168:
    if (ctx->pc == 0x124168u) {
        ctx->pc = 0x12416Cu;
        goto label_12416c;
    }
    ctx->pc = 0x124164u;
    {
        const bool branch_taken_0x124164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x124164) {
            ctx->pc = 0x124174u;
            goto label_124174;
        }
    }
    ctx->pc = 0x12416Cu;
label_12416c:
    // 0x12416c: 0xc0487c8  jal         func_121F20
label_124170:
    if (ctx->pc == 0x124170u) {
        ctx->pc = 0x124170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12416Cu;
        // 0x124170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124174u;
        goto label_124174;
    }
    ctx->pc = 0x12416Cu;
    SET_GPR_U32(ctx, 31, 0x124174u);
    ctx->pc = 0x124170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12416Cu;
    // 0x124170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F20u, 0x12416Cu, 0x124174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124174u;
label_124174:
    // 0x124174: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x124174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_124178:
    // 0x124178: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x124178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_12417c:
    // 0x12417c: 0x40f809  jalr        $v0
label_124180:
    if (ctx->pc == 0x124180u) {
        ctx->pc = 0x124180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12417Cu;
        // 0x124180: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124184u;
        goto label_124184;
    }
    ctx->pc = 0x12417Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124184u);
        ctx->pc = 0x124180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12417Cu;
        // 0x124180: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12417Cu, 0x124184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124184u;
label_124184:
    // 0x124184: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x124184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_124188:
    // 0x124188: 0x10000002  b           . + 4 + (0x2 << 2)
label_12418c:
    if (ctx->pc == 0x12418Cu) {
        ctx->pc = 0x12418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124188u;
        // 0x12418c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124190u;
        goto label_124190;
    }
    ctx->pc = 0x124188u;
    {
        const bool branch_taken_0x124188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124188u;
        // 0x12418c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124188) {
            ctx->pc = 0x124194u;
            goto label_124194;
        }
    }
    ctx->pc = 0x124190u;
label_124190:
    // 0x124190: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x124190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_124194:
    // 0x124194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_124198:
    // 0x124198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12419c:
    // 0x12419c: 0x3e00008  jr          $ra
label_1241a0:
    if (ctx->pc == 0x1241A0u) {
        ctx->pc = 0x1241A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12419Cu;
        // 0x1241a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1241A4u;
        goto label_1241a4;
    }
    ctx->pc = 0x12419Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1241A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12419Cu;
        // 0x1241a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12419Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1241A4u;
label_1241a4:
    // 0x1241a4: 0x0  nop
    ctx->pc = 0x1241a4u;
    // NOP
label_1241a8:
    // 0x1241a8: 0x0  nop
    ctx->pc = 0x1241a8u;
    // NOP
label_1241ac:
    // 0x1241ac: 0x0  nop
    ctx->pc = 0x1241acu;
    // NOP
    ctx->pc = 0x1241b0u;
}
