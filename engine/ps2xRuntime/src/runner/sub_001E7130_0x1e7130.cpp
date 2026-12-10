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

// Function: sub_001E7130
// Address: 0x1e7130 - 0x1e71a0
void sub_001E7130_0x1e7130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7130_0x1e7130");
#endif

    switch (ctx->pc) {
        case 0x1e7130u: goto label_1e7130;
        case 0x1e7134u: goto label_1e7134;
        case 0x1e7138u: goto label_1e7138;
        case 0x1e713cu: goto label_1e713c;
        case 0x1e7140u: goto label_1e7140;
        case 0x1e7144u: goto label_1e7144;
        case 0x1e7148u: goto label_1e7148;
        case 0x1e714cu: goto label_1e714c;
        case 0x1e7150u: goto label_1e7150;
        case 0x1e7154u: goto label_1e7154;
        case 0x1e7158u: goto label_1e7158;
        case 0x1e715cu: goto label_1e715c;
        case 0x1e7160u: goto label_1e7160;
        case 0x1e7164u: goto label_1e7164;
        case 0x1e7168u: goto label_1e7168;
        case 0x1e716cu: goto label_1e716c;
        case 0x1e7170u: goto label_1e7170;
        case 0x1e7174u: goto label_1e7174;
        case 0x1e7178u: goto label_1e7178;
        case 0x1e717cu: goto label_1e717c;
        case 0x1e7180u: goto label_1e7180;
        case 0x1e7184u: goto label_1e7184;
        case 0x1e7188u: goto label_1e7188;
        case 0x1e718cu: goto label_1e718c;
        case 0x1e7190u: goto label_1e7190;
        case 0x1e7194u: goto label_1e7194;
        case 0x1e7198u: goto label_1e7198;
        case 0x1e719cu: goto label_1e719c;
        default: break;
    }

    ctx->pc = 0x1e7130u;

label_1e7130:
    // 0x1e7130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e7134:
    // 0x1e7134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e7138:
    // 0x1e7138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e713c:
    // 0x1e713c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e713cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7140:
    // 0x1e7140: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_1e7144:
    if (ctx->pc == 0x1E7144u) {
        ctx->pc = 0x1E7144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7140u;
        // 0x1e7144: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7148u;
        goto label_1e7148;
    }
    ctx->pc = 0x1E7140u;
    {
        const bool branch_taken_0x1e7140 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7140u;
        // 0x1e7144: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7140) {
            ctx->pc = 0x1E7188u;
            goto label_1e7188;
        }
    }
    ctx->pc = 0x1E7148u;
label_1e7148:
    // 0x1e7148: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e7148u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e714c:
    // 0x1e714c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e714cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e7150:
    // 0x1e7150: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
label_1e7154:
    if (ctx->pc == 0x1E7154u) {
        ctx->pc = 0x1E7158u;
        goto label_1e7158;
    }
    ctx->pc = 0x1E7150u;
    {
        const bool branch_taken_0x1e7150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e7150) {
            ctx->pc = 0x1E7188u;
            goto label_1e7188;
        }
    }
    ctx->pc = 0x1E7158u;
label_1e7158:
    // 0x1e7158: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e7158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e715c:
    // 0x1e715c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e7160:
    if (ctx->pc == 0x1E7160u) {
        ctx->pc = 0x1E7164u;
        goto label_1e7164;
    }
    ctx->pc = 0x1E715Cu;
    {
        const bool branch_taken_0x1e715c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e715c) {
            ctx->pc = 0x1E7180u;
            goto label_1e7180;
        }
    }
    ctx->pc = 0x1E7164u;
label_1e7164:
    // 0x1e7164: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e7164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e7168:
    // 0x1e7168: 0x40f809  jalr        $v0
label_1e716c:
    if (ctx->pc == 0x1E716Cu) {
        ctx->pc = 0x1E716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7168u;
        // 0x1e716c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7170u;
        goto label_1e7170;
    }
    ctx->pc = 0x1E7168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7170u);
        ctx->pc = 0x1E716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7168u;
        // 0x1e716c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7168u, 0x1E7170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7170u;
label_1e7170:
    // 0x1e7170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7174:
    // 0x1e7174: 0x0  nop
    ctx->pc = 0x1e7174u;
    // NOP
label_1e7178:
    // 0x1e7178: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e717c:
    if (ctx->pc == 0x1E717Cu) {
        ctx->pc = 0x1E7180u;
        goto label_1e7180;
    }
    ctx->pc = 0x1E7178u;
    {
        const bool branch_taken_0x1e7178 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7178) {
            ctx->pc = 0x1E7164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7164;
        }
    }
    ctx->pc = 0x1E7180u;
label_1e7180:
    // 0x1e7180: 0xc07a9cc  jal         func_1EA730
label_1e7184:
    if (ctx->pc == 0x1E7184u) {
        ctx->pc = 0x1E7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7180u;
        // 0x1e7184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7188u;
        goto label_1e7188;
    }
    ctx->pc = 0x1E7180u;
    SET_GPR_U32(ctx, 31, 0x1E7188u);
    ctx->pc = 0x1E7184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7180u;
    // 0x1e7184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E7180u, 0x1E7188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7188u;
label_1e7188:
    // 0x1e7188: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e718c:
    // 0x1e718c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e718cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7190:
    // 0x1e7190: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7194:
    // 0x1e7194: 0x3e00008  jr          $ra
label_1e7198:
    if (ctx->pc == 0x1E7198u) {
        ctx->pc = 0x1E7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7194u;
        // 0x1e7198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E719Cu;
        goto label_1e719c;
    }
    ctx->pc = 0x1E7194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7194u;
        // 0x1e7198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E719Cu;
label_1e719c:
    // 0x1e719c: 0x0  nop
    ctx->pc = 0x1e719cu;
    // NOP
    ctx->pc = 0x1e71a0u;
}
