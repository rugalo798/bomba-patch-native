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

// Function: sub_001AEB90
// Address: 0x1aeb90 - 0x1aef90
void sub_001AEB90_0x1aeb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEB90_0x1aeb90");
#endif

    switch (ctx->pc) {
        case 0x1aebd8u: goto label_1aebd8;
        case 0x1aec0cu: goto label_1aec0c;
        case 0x1aec3cu: goto label_1aec3c;
        case 0x1aec6cu: goto label_1aec6c;
        case 0x1aec7cu: goto label_1aec7c;
        case 0x1aec84u: goto label_1aec84;
        case 0x1aecd8u: goto label_1aecd8;
        case 0x1aecf8u: goto label_1aecf8;
        case 0x1aed08u: goto label_1aed08;
        case 0x1aed38u: goto label_1aed38;
        case 0x1aed5cu: goto label_1aed5c;
        case 0x1aed6cu: goto label_1aed6c;
        case 0x1aed74u: goto label_1aed74;
        case 0x1aeda4u: goto label_1aeda4;
        case 0x1aedc4u: goto label_1aedc4;
        case 0x1aedd4u: goto label_1aedd4;
        case 0x1aeddcu: goto label_1aeddc;
        case 0x1aede4u: goto label_1aede4;
        case 0x1aedecu: goto label_1aedec;
        case 0x1aedf8u: goto label_1aedf8;
        case 0x1aee04u: goto label_1aee04;
        case 0x1aee08u: goto label_1aee08;
        case 0x1aee2cu: goto label_1aee2c;
        case 0x1aee44u: goto label_1aee44;
        case 0x1aee50u: goto label_1aee50;
        case 0x1aee58u: goto label_1aee58;
        case 0x1aee64u: goto label_1aee64;
        case 0x1aee7cu: goto label_1aee7c;
        case 0x1aee90u: goto label_1aee90;
        case 0x1aeea0u: goto label_1aeea0;
        case 0x1aeeb0u: goto label_1aeeb0;
        case 0x1aeeb8u: goto label_1aeeb8;
        case 0x1aeec0u: goto label_1aeec0;
        case 0x1aeed8u: goto label_1aeed8;
        case 0x1aef08u: goto label_1aef08;
        case 0x1aef18u: goto label_1aef18;
        case 0x1aef20u: goto label_1aef20;
        case 0x1aef28u: goto label_1aef28;
        case 0x1aef3cu: goto label_1aef3c;
        case 0x1aef50u: goto label_1aef50;
        default: break;
    }

    ctx->pc = 0x1aeb90u;

    // 0x1aeb90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1aeb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1aeb94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1aeb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1aeb98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1aeb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1aeb9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1aeb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1aeba0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aeba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aeba4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1aeba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeba8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aeba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aebac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1aebacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aebb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aebb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aebb8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1aebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aebbc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1aebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1aebc0: 0x8c550018  lw          $s5, 0x18($v0)
    ctx->pc = 0x1aebc0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1aebc4: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AEBC4u;
    {
        const bool branch_taken_0x1aebc4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBC4u;
        // 0x1aebc8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aebc4) {
            ctx->pc = 0x1AEBD8u;
            goto label_1aebd8;
        }
    }
    ctx->pc = 0x1AEBCCu;
    // 0x1aebcc: 0x8c500034  lw          $s0, 0x34($v0)
    ctx->pc = 0x1aebccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1aebd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AEBD0u;
    {
        const bool branch_taken_0x1aebd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBD0u;
        // 0x1aebd4: 0x8c510050  lw          $s1, 0x50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aebd0) {
            ctx->pc = 0x1AEBE0u;
            goto label_1aebe0;
        }
    }
    ctx->pc = 0x1AEBD8u;
label_1aebd8:
    // 0x1aebd8: 0x8c510034  lw          $s1, 0x34($v0)
    ctx->pc = 0x1aebd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1aebdc: 0x8c500050  lw          $s0, 0x50($v0)
    ctx->pc = 0x1aebdcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_1aebe0:
    // 0x1aebe0: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x1aebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x1aebe4: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x1aebe4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1aebe8: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x1AEBE8u;
    {
        const bool branch_taken_0x1aebe8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aebe8) {
            ctx->pc = 0x1AEDE4u;
            goto label_1aede4;
        }
    }
    ctx->pc = 0x1AEBF0u;
    // 0x1aebf0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1aebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1aebf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aebf8: 0x246338a0  addiu       $v1, $v1, 0x38A0
    ctx->pc = 0x1aebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14496));
    // 0x1aebfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aec00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aec04: 0x400008  jr          $v0
    ctx->pc = 0x1AEC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AEC0Cu: goto label_1aec0c;
            case 0x1AEC84u: goto label_1aec84;
            case 0x1AEC9Cu: goto label_1aec9c;
            case 0x1AED74u: goto label_1aed74;
            case 0x1AEDDCu: goto label_1aeddc;
            case 0x1AEDECu: goto label_1aedec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEC04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AEC0Cu;
label_1aec0c:
    // 0x1aec0c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aec10: 0x92830020  lbu         $v1, 0x20($s4)
    ctx->pc = 0x1aec10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aec14: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aec14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aec18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aec1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aec1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aec20: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aec24: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aec24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aec28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aec28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1aec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aec30: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1aec30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1aec34: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEC34u;
    SET_GPR_U32(ctx, 31, 0x1AEC3Cu);
    ctx->pc = 0x1AEC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEC34u;
    // 0x1aec38: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEC34u, 0x1AEC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEC3Cu;
label_1aec3c:
    // 0x1aec3c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aec40: 0x92830021  lbu         $v1, 0x21($s4)
    ctx->pc = 0x1aec40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 33)));
    // 0x1aec44: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aec44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aec48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aec4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aec50: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1aec50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1aec54: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aec54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aec58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aec58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec5c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1aec5cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aec60: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1aec60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1aec64: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEC64u;
    SET_GPR_U32(ctx, 31, 0x1AEC6Cu);
    ctx->pc = 0x1AEC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEC64u;
    // 0x1aec68: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEC64u, 0x1AEC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEC6Cu;
label_1aec6c:
    // 0x1aec6c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1aec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1aec70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aec70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aec74: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEC74u;
    SET_GPR_U32(ctx, 31, 0x1AEC7Cu);
    ctx->pc = 0x1AEC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEC74u;
    // 0x1aec78: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEC74u, 0x1AEC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEC7Cu;
label_1aec7c:
    // 0x1aec7c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1AEC7Cu;
    {
        const bool branch_taken_0x1aec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC7Cu;
        // 0x1aec80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec7c) {
            ctx->pc = 0x1AEDF0u;
            goto label_1aedf0;
        }
    }
    ctx->pc = 0x1AEC84u;
label_1aec84:
    // 0x1aec84: 0x92830020  lbu         $v1, 0x20($s4)
    ctx->pc = 0x1aec84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aec88: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aec88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aec8c: 0x8c4223e4  lw          $v0, 0x23E4($v0)
    ctx->pc = 0x1aec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3923E4u));
    // 0x1aec90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aec90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aec94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec98: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1aec98u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aec9c:
    // 0x1aec9c: 0x96620016  lhu         $v0, 0x16($s3)
    ctx->pc = 0x1aec9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x1aeca0: 0x54400076  bnel        $v0, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x1AECA0u;
    {
        const bool branch_taken_0x1aeca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aeca0) {
            ctx->pc = 0x1AECA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AECA0u;
            // 0x1aeca4: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEE7Cu;
            goto label_1aee7c;
        }
    }
    ctx->pc = 0x1AECA8u;
    // 0x1aeca8: 0x9262000e  lbu         $v0, 0xE($s3)
    ctx->pc = 0x1aeca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1aecac: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1aecacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aecb0: 0x14200083  bnez        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x1AECB0u;
    {
        const bool branch_taken_0x1aecb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aecb0) {
            ctx->pc = 0x1AEEC0u;
            goto label_1aeec0;
        }
    }
    ctx->pc = 0x1AECB8u;
    // 0x1aecb8: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x1aecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1aecbc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aecc0: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aecc4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aecc8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aeccc: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1aecccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aecd0: 0x50200079  beql        $at, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x1AECD0u;
    {
        const bool branch_taken_0x1aecd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aecd0) {
            ctx->pc = 0x1AECD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AECD0u;
            // 0x1aecd4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEEB8u;
            goto label_1aeeb8;
        }
    }
    ctx->pc = 0x1AECD8u;
label_1aecd8:
    // 0x1aecd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aecdc: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x1aecdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1aece0: 0x8c4422c8  lw          $a0, 0x22C8($v0)
    ctx->pc = 0x1aece0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aece4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1aece4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aece8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1aece8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1aecec: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1aececu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1aecf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aecf4: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x1aecf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_1aecf8:
    // 0x1aecf8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1aecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1aecfc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed00: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AED00u;
    SET_GPR_U32(ctx, 31, 0x1AED08u);
    ctx->pc = 0x1AED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED00u;
    // 0x1aed04: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AED00u, 0x1AED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED08u;
label_1aed08:
    // 0x1aed08: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x1aed08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x1aed0c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1aed0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aed10: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AED10u;
    {
        const bool branch_taken_0x1aed10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aed10) {
            ctx->pc = 0x1AED38u;
            goto label_1aed38;
        }
    }
    ctx->pc = 0x1AED18u;
    // 0x1aed18: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1aed18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aed1c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aed20: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aed20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aed24: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1aed24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1aed28: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aed28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aed2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1aed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aed30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AED30u;
    {
        const bool branch_taken_0x1aed30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED30u;
        // 0x1aed34: 0x8c53fff8  lw          $s3, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed30) {
            ctx->pc = 0x1AED4Cu;
            goto label_1aed4c;
        }
    }
    ctx->pc = 0x1AED38u;
label_1aed38:
    // 0x1aed38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aed38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aed3c: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aed40: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1aed40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1aed44: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aed44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aed48: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1aed48u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aed4c:
    // 0x1aed4c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1aed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1aed50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aed50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed54: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AED54u;
    SET_GPR_U32(ctx, 31, 0x1AED5Cu);
    ctx->pc = 0x1AED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED54u;
    // 0x1aed58: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AED54u, 0x1AED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED5Cu;
label_1aed5c:
    // 0x1aed5c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1aed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1aed60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aed60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed64: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AED64u;
    SET_GPR_U32(ctx, 31, 0x1AED6Cu);
    ctx->pc = 0x1AED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED64u;
    // 0x1aed68: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AED64u, 0x1AED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED6Cu;
label_1aed6c:
    // 0x1aed6c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1AED6Cu;
    {
        const bool branch_taken_0x1aed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aed6c) {
            ctx->pc = 0x1AEDECu;
            goto label_1aedec;
        }
    }
    ctx->pc = 0x1AED74u;
label_1aed74:
    // 0x1aed74: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aed74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aed78: 0x92830020  lbu         $v1, 0x20($s4)
    ctx->pc = 0x1aed78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aed7c: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aed80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aed84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aed88: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1aed88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1aed8c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aed90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aed90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aed94: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1aed94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aed98: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1aed98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1aed9c: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AED9Cu;
    SET_GPR_U32(ctx, 31, 0x1AEDA4u);
    ctx->pc = 0x1AEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED9Cu;
    // 0x1aeda0: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AED9Cu, 0x1AEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDA4u;
label_1aeda4:
    // 0x1aeda4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1aeda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1aeda8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1aeda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aedac: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1AEDACu;
    {
        const bool branch_taken_0x1aedac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aedac) {
            ctx->pc = 0x1AEED8u;
            goto label_1aeed8;
        }
    }
    ctx->pc = 0x1AEDB4u;
    // 0x1aedb4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aedb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aedb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aedb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aedbc: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEDBCu;
    SET_GPR_U32(ctx, 31, 0x1AEDC4u);
    ctx->pc = 0x1AEDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEDBCu;
    // 0x1aedc0: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEDBCu, 0x1AEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDC4u;
label_1aedc4:
    // 0x1aedc4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1aedc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1aedc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aedc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aedcc: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEDCCu;
    SET_GPR_U32(ctx, 31, 0x1AEDD4u);
    ctx->pc = 0x1AEDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEDCCu;
    // 0x1aedd0: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEDCCu, 0x1AEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDD4u;
label_1aedd4:
    // 0x1aedd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEDD4u;
    {
        const bool branch_taken_0x1aedd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDD4u;
        // 0x1aedd8: 0x92920022  lbu         $s2, 0x22($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedd4) {
            ctx->pc = 0x1AEDECu;
            goto label_1aedec;
        }
    }
    ctx->pc = 0x1AEDDCu;
label_1aeddc:
    // 0x1aeddc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1AEDDCu;
    {
        const bool branch_taken_0x1aeddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDDCu;
        // 0x1aede0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeddc) {
            ctx->pc = 0x1AEF54u;
            goto label_1aef54;
        }
    }
    ctx->pc = 0x1AEDE4u;
label_1aede4:
    // 0x1aede4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1AEDE4u;
    {
        const bool branch_taken_0x1aede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDE4u;
        // 0x1aede8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aede4) {
            ctx->pc = 0x1AEF54u;
            goto label_1aef54;
        }
    }
    ctx->pc = 0x1AEDECu;
label_1aedec:
    // 0x1aedec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aedecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1aedf0:
    // 0x1aedf0: 0xc04bbc0  jal         func_12EF00
    ctx->pc = 0x1AEDF0u;
    SET_GPR_U32(ctx, 31, 0x1AEDF8u);
    ctx->pc = 0x12EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EF00u, 0x1AEDF0u, 0x1AEDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDF8u;
label_1aedf8:
    // 0x1aedf8: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x1aedf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aedfc: 0x50200048  beql        $at, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x1AEDFCu;
    {
        const bool branch_taken_0x1aedfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aedfc) {
            ctx->pc = 0x1AEE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AEDFCu;
            // 0x1aee00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEF20u;
            goto label_1aef20;
        }
    }
    ctx->pc = 0x1AEE04u;
label_1aee04:
    // 0x1aee04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aee08:
    // 0x1aee08: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x1aee08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x1aee0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aee10: 0x1062004f  beq         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1AEE10u;
    {
        const bool branch_taken_0x1aee10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aee10) {
            ctx->pc = 0x1AEF50u;
            goto label_1aef50;
        }
    }
    ctx->pc = 0x1AEE18u;
    // 0x1aee18: 0x928201ba  lbu         $v0, 0x1BA($s4)
    ctx->pc = 0x1aee18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 442)));
    // 0x1aee1c: 0x1c40004c  bgtz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1AEE1Cu;
    {
        const bool branch_taken_0x1aee1c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1aee1c) {
            ctx->pc = 0x1AEF50u;
            goto label_1aef50;
        }
    }
    ctx->pc = 0x1AEE24u;
    // 0x1aee24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1aee24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aee28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aee2c:
    // 0x1aee2c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1aee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1aee30: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1aee30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1aee34: 0x50a821  addu        $s5, $v0, $s0
    ctx->pc = 0x1aee34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1aee38: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x1aee38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1aee3c: 0xc04bbbc  jal         func_12EEF0
    ctx->pc = 0x1AEE3Cu;
    SET_GPR_U32(ctx, 31, 0x1AEE44u);
    ctx->pc = 0x1AEE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE3Cu;
    // 0x1aee40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEF0u, 0x1AEE3Cu, 0x1AEE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE44u;
label_1aee44:
    // 0x1aee44: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x1aee44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1aee48: 0xc04bbc8  jal         func_12EF20
    ctx->pc = 0x1AEE48u;
    SET_GPR_U32(ctx, 31, 0x1AEE50u);
    ctx->pc = 0x1AEE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE48u;
    // 0x1aee4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EF20u, 0x1AEE48u, 0x1AEE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE50u;
label_1aee50:
    // 0x1aee50: 0xc04f11c  jal         func_13C470
    ctx->pc = 0x1AEE50u;
    SET_GPR_U32(ctx, 31, 0x1AEE58u);
    ctx->pc = 0x1AEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE50u;
    // 0x1aee54: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C470u, 0x1AEE50u, 0x1AEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE58u;
label_1aee58:
    // 0x1aee58: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x1aee58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1aee5c: 0xc04bb60  jal         func_12ED80
    ctx->pc = 0x1AEE5Cu;
    SET_GPR_U32(ctx, 31, 0x1AEE64u);
    ctx->pc = 0x1AEE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE5Cu;
    // 0x1aee60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED80u, 0x1AEE5Cu, 0x1AEE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE64u;
label_1aee64:
    // 0x1aee64: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1aee64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1aee68: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x1aee68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1aee6c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1AEE6Cu;
    {
        const bool branch_taken_0x1aee6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE6Cu;
        // 0x1aee70: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee6c) {
            ctx->pc = 0x1AEE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aee2c;
        }
    }
    ctx->pc = 0x1AEE74u;
    // 0x1aee74: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1AEE74u;
    {
        const bool branch_taken_0x1aee74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE74u;
        // 0x1aee78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee74) {
            ctx->pc = 0x1AEF54u;
            goto label_1aef54;
        }
    }
    ctx->pc = 0x1AEE7Cu;
label_1aee7c:
    // 0x1aee7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aee7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee80: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1aee80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1aee84: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1aee84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1aee88: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEE88u;
    SET_GPR_U32(ctx, 31, 0x1AEE90u);
    ctx->pc = 0x1AEE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE88u;
    // 0x1aee8c: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEE88u, 0x1AEE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE90u;
label_1aee90:
    // 0x1aee90: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1aee90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1aee94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aee94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee98: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEE98u;
    SET_GPR_U32(ctx, 31, 0x1AEEA0u);
    ctx->pc = 0x1AEE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE98u;
    // 0x1aee9c: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEE98u, 0x1AEEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEEA0u;
label_1aeea0:
    // 0x1aeea0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1aeea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1aeea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aeea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeea8: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEEA8u;
    SET_GPR_U32(ctx, 31, 0x1AEEB0u);
    ctx->pc = 0x1AEEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEEA8u;
    // 0x1aeeac: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEEA8u, 0x1AEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEEB0u;
label_1aeeb0:
    // 0x1aeeb0: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1AEEB0u;
    {
        const bool branch_taken_0x1aeeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aeeb0) {
            ctx->pc = 0x1AEDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aedec;
        }
    }
    ctx->pc = 0x1AEEB8u;
label_1aeeb8:
    // 0x1aeeb8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x1AEEB8u;
    {
        const bool branch_taken_0x1aeeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEEB8u;
        // 0x1aeebc: 0xa262000e  sb          $v0, 0xE($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeeb8) {
            ctx->pc = 0x1AECD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aecd8;
        }
    }
    ctx->pc = 0x1AEEC0u;
label_1aeec0:
    // 0x1aeec0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aeec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aeec4: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aeec4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aeec8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1aeec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1aeecc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aeeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aeed0: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x1AEED0u;
    {
        const bool branch_taken_0x1aeed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEED0u;
        // 0x1aeed4: 0x8c430024  lw          $v1, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeed0) {
            ctx->pc = 0x1AECF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aecf8;
        }
    }
    ctx->pc = 0x1AEED8u;
label_1aeed8:
    // 0x1aeed8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1aeed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1aeedc: 0x92830021  lbu         $v1, 0x21($s4)
    ctx->pc = 0x1aeedcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 33)));
    // 0x1aeee0: 0x8c4222c8  lw          $v0, 0x22C8($v0)
    ctx->pc = 0x1aeee0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3922C8u));
    // 0x1aeee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aeee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeee8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aeee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1aeeec: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1aeeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1aeef0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aeef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aeef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aeef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aeef8: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1aeef8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aeefc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1aeefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1aef00: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEF00u;
    SET_GPR_U32(ctx, 31, 0x1AEF08u);
    ctx->pc = 0x1AEF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF00u;
    // 0x1aef04: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEF00u, 0x1AEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF08u;
label_1aef08:
    // 0x1aef08: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aef08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aef0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aef0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef10: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x1AEF10u;
    SET_GPR_U32(ctx, 31, 0x1AEF18u);
    ctx->pc = 0x1AEF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF10u;
    // 0x1aef14: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x1AEF10u, 0x1AEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF18u;
label_1aef18:
    // 0x1aef18: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x1AEF18u;
    {
        const bool branch_taken_0x1aef18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aef18) {
            ctx->pc = 0x1AEDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aedd4;
        }
    }
    ctx->pc = 0x1AEF20u;
label_1aef20:
    // 0x1aef20: 0xc04bbc0  jal         func_12EF00
    ctx->pc = 0x1AEF20u;
    SET_GPR_U32(ctx, 31, 0x1AEF28u);
    ctx->pc = 0x12EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EF00u, 0x1AEF20u, 0x1AEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF28u;
label_1aef28:
    // 0x1aef28: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x1aef28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aef2c: 0x1420ffb5  bnez        $at, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1AEF2Cu;
    {
        const bool branch_taken_0x1aef2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aef2c) {
            ctx->pc = 0x1AEE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aee04;
        }
    }
    ctx->pc = 0x1AEF34u;
    // 0x1aef34: 0xc04bbc0  jal         func_12EF00
    ctx->pc = 0x1AEF34u;
    SET_GPR_U32(ctx, 31, 0x1AEF3Cu);
    ctx->pc = 0x1AEF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF34u;
    // 0x1aef38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EF00u, 0x1AEF34u, 0x1AEF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF3Cu;
label_1aef3c:
    // 0x1aef3c: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x1aef3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aef40: 0x1420ffb0  bnez        $at, . + 4 + (-0x50 << 2)
    ctx->pc = 0x1AEF40u;
    {
        const bool branch_taken_0x1aef40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aef40) {
            ctx->pc = 0x1AEE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aee04;
        }
    }
    ctx->pc = 0x1AEF48u;
    // 0x1aef48: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x1AEF48u;
    {
        const bool branch_taken_0x1aef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF48u;
        // 0x1aef4c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef48) {
            ctx->pc = 0x1AEE08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aee08;
        }
    }
    ctx->pc = 0x1AEF50u;
label_1aef50:
    // 0x1aef50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1aef50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aef54:
    // 0x1aef54: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1aef54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aef58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1aef58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aef5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1aef5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aef60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1aef60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aef64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aef64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aef68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aef68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aef6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aef6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aef70: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF70u;
        // 0x1aef74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEF78u;
    // 0x1aef78: 0x0  nop
    ctx->pc = 0x1aef78u;
    // NOP
    // 0x1aef7c: 0x0  nop
    ctx->pc = 0x1aef7cu;
    // NOP
    // 0x1aef80: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF80u;
        // 0x1aef84: 0xa3849bfc  sb          $a0, -0x6404($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941692), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEF88u;
    // 0x1aef88: 0x0  nop
    ctx->pc = 0x1aef88u;
    // NOP
    // 0x1aef8c: 0x0  nop
    ctx->pc = 0x1aef8cu;
    // NOP
    ctx->pc = 0x1aef90u;
}
