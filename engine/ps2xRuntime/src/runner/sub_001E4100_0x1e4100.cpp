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

// Function: sub_001E4100
// Address: 0x1e4100 - 0x1e41a0
void sub_001E4100_0x1e4100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4100_0x1e4100");
#endif

    switch (ctx->pc) {
        case 0x1e4124u: goto label_1e4124;
        case 0x1e4148u: goto label_1e4148;
        case 0x1e417cu: goto label_1e417c;
        case 0x1e4184u: goto label_1e4184;
        case 0x1e418cu: goto label_1e418c;
        default: break;
    }

    ctx->pc = 0x1e4100u;

    // 0x1e4100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e4100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e4104: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e4104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e4108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e410c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e410cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4110: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e4110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4114: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E4114u;
    {
        const bool branch_taken_0x1e4114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4114u;
        // 0x1e4118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4114) {
            ctx->pc = 0x1E417Cu;
            goto label_1e417c;
        }
    }
    ctx->pc = 0x1E411Cu;
    // 0x1e411c: 0xc078efc  jal         func_1E3BF0
    ctx->pc = 0x1E411Cu;
    SET_GPR_U32(ctx, 31, 0x1E4124u);
    ctx->pc = 0x1E4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E411Cu;
    // 0x1e4120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3BF0u, 0x1E411Cu, 0x1E4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4124u;
label_1e4124:
    // 0x1e4124: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E4124u;
    {
        const bool branch_taken_0x1e4124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4124) {
            ctx->pc = 0x1E4128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4124u;
            // 0x1e4128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E418Cu;
            goto label_1e418c;
        }
    }
    ctx->pc = 0x1E412Cu;
    // 0x1e412c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1e412cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e4130: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E4130u;
    {
        const bool branch_taken_0x1e4130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4130) {
            ctx->pc = 0x1E4134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4130u;
            // 0x1e4134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4184u;
            goto label_1e4184;
        }
    }
    ctx->pc = 0x1E4138u;
    // 0x1e4138: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e4138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e413c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1e413cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1e4140: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e4140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e4144: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e4144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1e4148:
    // 0x1e4148: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1e4148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1e414c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1e414cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1e4150: 0x96030034  lhu         $v1, 0x34($s0)
    ctx->pc = 0x1e4150u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1e4154: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e4154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e4158: 0xa6030034  sh          $v1, 0x34($s0)
    ctx->pc = 0x1e4158u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e415c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1e415cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1e4160: 0x96030036  lhu         $v1, 0x36($s0)
    ctx->pc = 0x1e4160u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x1e4164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e4164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e4168: 0xa6030036  sh          $v1, 0x36($s0)
    ctx->pc = 0x1e4168u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e416c: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x1e416cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x1e4170: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e4170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e4174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4174u;
    {
        const bool branch_taken_0x1e4174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4174u;
        // 0x1e4178: 0xa203003a  sb          $v1, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4174) {
            ctx->pc = 0x1E418Cu;
            goto label_1e418c;
        }
    }
    ctx->pc = 0x1E417Cu;
label_1e417c:
    // 0x1e417c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E417Cu;
    {
        const bool branch_taken_0x1e417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E417Cu;
        // 0x1e4180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e417c) {
            ctx->pc = 0x1E418Cu;
            goto label_1e418c;
        }
    }
    ctx->pc = 0x1E4184u;
label_1e4184:
    // 0x1e4184: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E4184u;
    {
        const bool branch_taken_0x1e4184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4184u;
        // 0x1e4188: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4184) {
            ctx->pc = 0x1E4148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4148;
        }
    }
    ctx->pc = 0x1E418Cu;
label_1e418c:
    // 0x1e418c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e418cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e4190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4198: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4198u;
        // 0x1e419c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E41A0u;
}
