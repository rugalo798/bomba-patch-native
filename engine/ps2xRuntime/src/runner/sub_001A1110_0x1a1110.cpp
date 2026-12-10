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

// Function: sub_001A1110
// Address: 0x1a1110 - 0x1a1180
void sub_001A1110_0x1a1110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1110_0x1a1110");
#endif

    switch (ctx->pc) {
        case 0x1a112cu: goto label_1a112c;
        case 0x1a1138u: goto label_1a1138;
        case 0x1a1148u: goto label_1a1148;
        case 0x1a1150u: goto label_1a1150;
        case 0x1a1158u: goto label_1a1158;
        default: break;
    }

    ctx->pc = 0x1a1110u;

    // 0x1a1110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a1110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a1114: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a1114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a1118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a111c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a111cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1120: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1124: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x1A1124u;
    SET_GPR_U32(ctx, 31, 0x1A112Cu);
    ctx->pc = 0x1A1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1124u;
    // 0x1a1128: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x1A1124u, 0x1A112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A112Cu;
label_1a112c:
    // 0x1a112c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a112cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1130: 0xc05eb20  jal         func_17AC80
    ctx->pc = 0x1A1130u;
    SET_GPR_U32(ctx, 31, 0x1A1138u);
    ctx->pc = 0x1A1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1130u;
    // 0x1a1134: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC80u, 0x1A1130u, 0x1A1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1138u;
label_1a1138:
    // 0x1a1138: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1138u;
    {
        const bool branch_taken_0x1a1138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1138u;
        // 0x1a113c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1138) {
            ctx->pc = 0x1A1150u;
            goto label_1a1150;
        }
    }
    ctx->pc = 0x1A1140u;
    // 0x1a1140: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1A1140u;
    SET_GPR_U32(ctx, 31, 0x1A1148u);
    ctx->pc = 0x1A1144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1140u;
    // 0x1a1144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1A1140u, 0x1A1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1148u;
label_1a1148:
    // 0x1a1148: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1148u;
    {
        const bool branch_taken_0x1a1148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1148u;
        // 0x1a114c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1148) {
            ctx->pc = 0x1A1164u;
            goto label_1a1164;
        }
    }
    ctx->pc = 0x1A1150u;
label_1a1150:
    // 0x1a1150: 0xc0ae76c  jal         func_2B9DB0
    ctx->pc = 0x1A1150u;
    SET_GPR_U32(ctx, 31, 0x1A1158u);
    ctx->pc = 0x1A1154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1150u;
    // 0x1a1154: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9DB0u, 0x1A1150u, 0x1A1158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1158u;
label_1a1158:
    // 0x1a1158: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a1158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a115c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x1a115cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a1160: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a1160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a1164:
    // 0x1a1164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a1164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1168: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a116c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A116Cu;
        // 0x1a1170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1174u;
    // 0x1a1174: 0x0  nop
    ctx->pc = 0x1a1174u;
    // NOP
    // 0x1a1178: 0x0  nop
    ctx->pc = 0x1a1178u;
    // NOP
    // 0x1a117c: 0x0  nop
    ctx->pc = 0x1a117cu;
    // NOP
    ctx->pc = 0x1a1180u;
}
