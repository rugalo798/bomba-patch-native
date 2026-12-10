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

// Function: sub_001CC0A0
// Address: 0x1cc0a0 - 0x1cc1e0
void sub_001CC0A0_0x1cc0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC0A0_0x1cc0a0");
#endif

    switch (ctx->pc) {
        case 0x1cc0bcu: goto label_1cc0bc;
        case 0x1cc0d0u: goto label_1cc0d0;
        case 0x1cc0e0u: goto label_1cc0e0;
        case 0x1cc10cu: goto label_1cc10c;
        case 0x1cc114u: goto label_1cc114;
        case 0x1cc158u: goto label_1cc158;
        case 0x1cc160u: goto label_1cc160;
        case 0x1cc174u: goto label_1cc174;
        case 0x1cc188u: goto label_1cc188;
        case 0x1cc190u: goto label_1cc190;
        case 0x1cc198u: goto label_1cc198;
        case 0x1cc1a0u: goto label_1cc1a0;
        case 0x1cc1b4u: goto label_1cc1b4;
        case 0x1cc1c4u: goto label_1cc1c4;
        default: break;
    }

    ctx->pc = 0x1cc0a0u;

    // 0x1cc0a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc0a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cc0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1cc0a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc0ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc0b0: 0x8f909c4c  lw          $s0, -0x63B4($gp)
    ctx->pc = 0x1cc0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cc0b4: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1CC0B4u;
    {
        const bool branch_taken_0x1cc0b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0b4) {
            ctx->pc = 0x1CC198u;
            goto label_1cc198;
        }
    }
    ctx->pc = 0x1CC0BCu;
label_1cc0bc:
    // 0x1cc0bc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1cc0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1cc0c0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC0C0u;
    {
        const bool branch_taken_0x1cc0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cc0c0) {
            ctx->pc = 0x1CC0D0u;
            goto label_1cc0d0;
        }
    }
    ctx->pc = 0x1CC0C8u;
    // 0x1cc0c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC0C8u;
    {
        const bool branch_taken_0x1cc0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0c8) {
            ctx->pc = 0x1CC0E0u;
            goto label_1cc0e0;
        }
    }
    ctx->pc = 0x1CC0D0u;
label_1cc0d0:
    // 0x1cc0d0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1cc0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc0d4: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC0D4u;
    {
        const bool branch_taken_0x1cc0d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0d4) {
            ctx->pc = 0x1CC0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc0bc;
        }
    }
    ctx->pc = 0x1CC0DCu;
    // 0x1cc0dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cc0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc0e0:
    // 0x1cc0e0: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1CC0E0u;
    {
        const bool branch_taken_0x1cc0e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0e0) {
            ctx->pc = 0x1CC1C4u;
            goto label_1cc1c4;
        }
    }
    ctx->pc = 0x1CC0E8u;
    // 0x1cc0e8: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x1cc0e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1cc0ec: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1CC0ECu;
    {
        const bool branch_taken_0x1cc0ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0ec) {
            ctx->pc = 0x1CC1C4u;
            goto label_1cc1c4;
        }
    }
    ctx->pc = 0x1CC0F4u;
    // 0x1cc0f4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CC0F4u;
    {
        const bool branch_taken_0x1cc0f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0f4) {
            ctx->pc = 0x1CC128u;
            goto label_1cc128;
        }
    }
    ctx->pc = 0x1CC0FCu;
    // 0x1cc0fc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1cc0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1cc100: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC100u;
    {
        const bool branch_taken_0x1cc100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc100) {
            ctx->pc = 0x1CC128u;
            goto label_1cc128;
        }
    }
    ctx->pc = 0x1CC108u;
    // 0x1cc108: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1cc108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1cc10c:
    // 0x1cc10c: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1CC10Cu;
    SET_GPR_U32(ctx, 31, 0x1CC114u);
    ctx->pc = 0x1CC110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC10Cu;
    // 0x1cc110: 0x8c91000c  lw          $s1, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1CC10Cu, 0x1CC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC114u;
label_1cc114:
    // 0x1cc114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cc114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc118: 0x0  nop
    ctx->pc = 0x1cc118u;
    // NOP
    // 0x1cc11c: 0x0  nop
    ctx->pc = 0x1cc11cu;
    // NOP
    // 0x1cc120: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC120u;
    {
        const bool branch_taken_0x1cc120 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc120) {
            ctx->pc = 0x1CC10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc10c;
        }
    }
    ctx->pc = 0x1CC128u;
label_1cc128:
    // 0x1cc128: 0x8f829c4c  lw          $v0, -0x63B4($gp)
    ctx->pc = 0x1cc128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cc12c: 0x1050001c  beq         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CC12Cu;
    {
        const bool branch_taken_0x1cc12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1cc12c) {
            ctx->pc = 0x1CC1A0u;
            goto label_1cc1a0;
        }
    }
    ctx->pc = 0x1CC134u;
    // 0x1cc134: 0x8f829c50  lw          $v0, -0x63B0($gp)
    ctx->pc = 0x1cc134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941776)));
    // 0x1cc138: 0x1050001e  beq         $v0, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CC138u;
    {
        const bool branch_taken_0x1cc138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1cc138) {
            ctx->pc = 0x1CC1B4u;
            goto label_1cc1b4;
        }
    }
    ctx->pc = 0x1CC140u;
    // 0x1cc140: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1cc140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cc144: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1cc144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc148: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cc148u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cc14c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1cc14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc150: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1cc150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cc154: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1cc154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1cc158:
    // 0x1cc158: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC158u;
    SET_GPR_U32(ctx, 31, 0x1CC160u);
    ctx->pc = 0x1CC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC158u;
    // 0x1cc15c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC158u, 0x1CC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC160u;
label_1cc160:
    // 0x1cc160: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1cc160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1cc164: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC164u;
    {
        const bool branch_taken_0x1cc164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc164) {
            ctx->pc = 0x1CC174u;
            goto label_1cc174;
        }
    }
    ctx->pc = 0x1CC16Cu;
    // 0x1cc16c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC16Cu;
    SET_GPR_U32(ctx, 31, 0x1CC174u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC16Cu, 0x1CC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC174u;
label_1cc174:
    // 0x1cc174: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1cc174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1cc178: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC178u;
    {
        const bool branch_taken_0x1cc178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc178) {
            ctx->pc = 0x1CC188u;
            goto label_1cc188;
        }
    }
    ctx->pc = 0x1CC180u;
    // 0x1cc180: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC180u;
    SET_GPR_U32(ctx, 31, 0x1CC188u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC180u, 0x1CC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC188u;
label_1cc188:
    // 0x1cc188: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC188u;
    SET_GPR_U32(ctx, 31, 0x1CC190u);
    ctx->pc = 0x1CC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC188u;
    // 0x1cc18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC188u, 0x1CC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC190u;
label_1cc190:
    // 0x1cc190: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CC190u;
    {
        const bool branch_taken_0x1cc190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC190u;
        // 0x1cc194: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc190) {
            ctx->pc = 0x1CC1C8u;
            goto label_1cc1c8;
        }
    }
    ctx->pc = 0x1CC198u;
label_1cc198:
    // 0x1cc198: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1CC198u;
    {
        const bool branch_taken_0x1cc198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC198u;
        // 0x1cc19c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc198) {
            ctx->pc = 0x1CC0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc0e0;
        }
    }
    ctx->pc = 0x1CC1A0u;
label_1cc1a0:
    // 0x1cc1a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1cc1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc1a4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1CC1A4u;
    {
        const bool branch_taken_0x1cc1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1A4u;
        // 0x1cc1a8: 0xaf829c4c  sw          $v0, -0x63B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941772), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1a4) {
            ctx->pc = 0x1CC158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc158;
        }
    }
    ctx->pc = 0x1CC1ACu;
    // 0x1cc1ac: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1CC1ACu;
    {
        const bool branch_taken_0x1cc1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1ACu;
        // 0x1cc1b0: 0xaf809c50  sw          $zero, -0x63B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941776), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1ac) {
            ctx->pc = 0x1CC158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc158;
        }
    }
    ctx->pc = 0x1CC1B4u;
label_1cc1b4:
    // 0x1cc1b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1cc1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cc1b8: 0xaf829c50  sw          $v0, -0x63B0($gp)
    ctx->pc = 0x1cc1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941776), GPR_U32(ctx, 2));
    // 0x1cc1bc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1CC1BCu;
    {
        const bool branch_taken_0x1cc1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1BCu;
        // 0x1cc1c0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1bc) {
            ctx->pc = 0x1CC158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc158;
        }
    }
    ctx->pc = 0x1CC1C4u;
label_1cc1c4:
    // 0x1cc1c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cc1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc1c8:
    // 0x1cc1c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc1cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1D0u;
        // 0x1cc1d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC1D8u;
    // 0x1cc1d8: 0x0  nop
    ctx->pc = 0x1cc1d8u;
    // NOP
    // 0x1cc1dc: 0x0  nop
    ctx->pc = 0x1cc1dcu;
    // NOP
    ctx->pc = 0x1cc1e0u;
}
