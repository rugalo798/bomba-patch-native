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

// Function: sub_002B5FF0
// Address: 0x2b5ff0 - 0x2b6100
void sub_002B5FF0_0x2b5ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5FF0_0x2b5ff0");
#endif

    switch (ctx->pc) {
        case 0x2b6020u: goto label_2b6020;
        case 0x2b6080u: goto label_2b6080;
        case 0x2b6090u: goto label_2b6090;
        case 0x2b60a8u: goto label_2b60a8;
        case 0x2b60c8u: goto label_2b60c8;
        case 0x2b60d8u: goto label_2b60d8;
        default: break;
    }

    ctx->pc = 0x2b5ff0u;

    // 0x2b5ff0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b5ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b5ff4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b5ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b5ff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b5ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b5ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b5ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b6000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b6004: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b6004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6008: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x2B6008u;
    {
        const bool branch_taken_0x2b6008 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6008u;
        // 0x2b600c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6008) {
            ctx->pc = 0x2B60E8u;
            goto label_2b60e8;
        }
    }
    ctx->pc = 0x2B6010u;
    // 0x2b6010: 0x12000035  beqz        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2B6010u;
    {
        const bool branch_taken_0x2b6010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6010) {
            ctx->pc = 0x2B60E8u;
            goto label_2b60e8;
        }
    }
    ctx->pc = 0x2B6018u;
    // 0x2b6018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b601c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x2b601cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2b6020:
    // 0x2b6020: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x2b6020u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6024: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x2b6024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x2b6028: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x2b6028u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b602c: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x2b602cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2b6030: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x2b6030u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6034: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x2b6034u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6038: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x2b6038u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b603c: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x2b603cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6040: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x2b6040u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6044: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2B6044u;
    {
        const bool branch_taken_0x2b6044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6044u;
        // 0x2b6048: 0x24630007  addiu       $v1, $v1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6044) {
            ctx->pc = 0x2B6020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6020;
        }
    }
    ctx->pc = 0x2B604Cu;
    // 0x2b604c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6050: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2b6050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b6054: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x2b6054u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6058: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b6058u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b605c: 0xa3a20041  sb          $v0, 0x41($sp)
    ctx->pc = 0x2b605cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6060: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2b6060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b6064: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2b6064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b6068: 0xa3a30042  sb          $v1, 0x42($sp)
    ctx->pc = 0x2b6068u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b606c: 0xa3a20043  sb          $v0, 0x43($sp)
    ctx->pc = 0x2b606cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 67), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6070: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2b6070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b6074: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x2b6074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2b6078: 0xa3a30044  sb          $v1, 0x44($sp)
    ctx->pc = 0x2b6078u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 68), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b607c: 0xa3a20045  sb          $v0, 0x45($sp)
    ctx->pc = 0x2b607cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 69), (uint8_t)GPR_U32(ctx, 2));
label_2b6080:
    // 0x2b6080: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2b6080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2b6084: 0x90450014  lbu         $a1, 0x14($v0)
    ctx->pc = 0x2b6084u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2b6088: 0xc0ad91c  jal         func_2B6470
    ctx->pc = 0x2B6088u;
    SET_GPR_U32(ctx, 31, 0x2B6090u);
    ctx->pc = 0x2B608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6088u;
    // 0x2b608c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6470u, 0x2B6088u, 0x2B6090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6090u;
label_2b6090:
    // 0x2b6090: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b6090u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b6094: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x2b6094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b6098: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B6098u;
    {
        const bool branch_taken_0x2b6098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b6098) {
            ctx->pc = 0x2B6080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6080;
        }
    }
    ctx->pc = 0x2B60A0u;
    // 0x2b60a0: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x2b60a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2b60a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b60a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b60a8:
    // 0x2b60a8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x2b60a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b60ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2b60acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2b60b0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2b60b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b60b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b60b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b60b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b60b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b60bc: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B60BCu;
    {
        const bool branch_taken_0x2b60bc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2b60bc) {
            ctx->pc = 0x2B60A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b60a8;
        }
    }
    ctx->pc = 0x2B60C4u;
    // 0x2b60c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b60c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b60c8:
    // 0x2b60c8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2b60c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b60cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b60ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b60d0: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B60D0u;
    SET_GPR_U32(ctx, 31, 0x2B60D8u);
    ctx->pc = 0x2B60D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B60D0u;
    // 0x2b60d4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B60D0u, 0x2B60D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B60D8u;
label_2b60d8:
    // 0x2b60d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b60d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b60dc: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x2b60dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b60e0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B60E0u;
    {
        const bool branch_taken_0x2b60e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b60e0) {
            ctx->pc = 0x2B60C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b60c8;
        }
    }
    ctx->pc = 0x2B60E8u;
label_2b60e8:
    // 0x2b60e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b60e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b60ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b60ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b60f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b60f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b60f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b60f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b60f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B60F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B60FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B60F8u;
        // 0x2b60fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B60F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6100u;
}
