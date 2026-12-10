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

// Function: sub_008CC870
// Address: 0x8cc870 - 0x8cc9a0
void sub_008CC870_0x8cc870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC870_0x8cc870");
#endif

    switch (ctx->pc) {
        case 0x8cc894u: goto label_8cc894;
        case 0x8cc8a0u: goto label_8cc8a0;
        case 0x8cc8b0u: goto label_8cc8b0;
        case 0x8cc8d0u: goto label_8cc8d0;
        case 0x8cc8e4u: goto label_8cc8e4;
        case 0x8cc92cu: goto label_8cc92c;
        case 0x8cc940u: goto label_8cc940;
        default: break;
    }

    ctx->pc = 0x8cc870u;

    // 0x8cc870: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8cc870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8cc874: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8cc874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x8cc878: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8cc878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8cc87c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8cc87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x8cc880: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8cc880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8cc884: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cc884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cc888: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cc888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cc88c: 0xc06ded8  jal         func_1B7B60
    ctx->pc = 0x8CC88Cu;
    SET_GPR_U32(ctx, 31, 0x8CC894u);
    ctx->pc = 0x8CC890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC88Cu;
    // 0x8cc890: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B60u, 0x8CC88Cu, 0x8CC894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC894u;
label_8cc894:
    // 0x8cc894: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x8cc894u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x8cc898: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x8cc898u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc89c: 0x2652ecc0  addiu       $s2, $s2, -0x1340
    ctx->pc = 0x8cc89cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962368));
label_8cc8a0:
    // 0x8cc8a0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x8cc8a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc8a4: 0x2aa10004  slti        $at, $s5, 0x4
    ctx->pc = 0x8cc8a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc8a8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CC8A8u;
    {
        const bool branch_taken_0x8cc8a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc8a8) {
            ctx->pc = 0x8CC910u;
            goto label_8cc910;
        }
    }
    ctx->pc = 0x8CC8B0u;
label_8cc8b0:
    // 0x8cc8b0: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x8cc8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x8cc8b4: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x8cc8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x8cc8b8: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x8cc8b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x8cc8bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cc8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cc8c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8cc8c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc8c4: 0x2631eac0  addiu       $s1, $s1, -0x1540
    ctx->pc = 0x8cc8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961856));
    // 0x8cc8c8: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x8cc8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x8cc8cc: 0x0  nop
    ctx->pc = 0x8cc8ccu;
    // NOP
label_8cc8d0:
    // 0x8cc8d0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x8cc8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8cc8d4: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x8cc8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8cc8d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8cc8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc8dc: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x8CC8DCu;
    SET_GPR_U32(ctx, 31, 0x8CC8E4u);
    ctx->pc = 0x8CC8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC8DCu;
    // 0x8cc8e0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x8CC8DCu, 0x8CC8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC8E4u;
label_8cc8e4:
    // 0x8cc8e4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x8cc8e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x8cc8e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8cc8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8cc8ec: 0x2a63000f  slti        $v1, $s3, 0xF
    ctx->pc = 0x8cc8ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x8cc8f0: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x8cc8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x8cc8f4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x8CC8F4u;
    {
        const bool branch_taken_0x8cc8f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC8F4u;
        // 0x8cc8f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc8f4) {
            ctx->pc = 0x8CC8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc8d0;
        }
    }
    ctx->pc = 0x8CC8FCu;
    // 0x8cc8fc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x8cc8fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x8cc900: 0x2aa30004  slti        $v1, $s5, 0x4
    ctx->pc = 0x8cc900u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc904: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x8CC904u;
    {
        const bool branch_taken_0x8cc904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc904) {
            ctx->pc = 0x8CC8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc8b0;
        }
    }
    ctx->pc = 0x8CC90Cu;
    // 0x8cc90c: 0x0  nop
    ctx->pc = 0x8cc90cu;
    // NOP
label_8cc910:
    // 0x8cc910: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x8cc910u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x8cc914: 0x2a830008  slti        $v1, $s4, 0x8
    ctx->pc = 0x8cc914u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc918: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x8CC918u;
    {
        const bool branch_taken_0x8cc918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC918u;
        // 0x8cc91c: 0x265200f0  addiu       $s2, $s2, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc918) {
            ctx->pc = 0x8CC8A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc8a0;
        }
    }
    ctx->pc = 0x8CC920u;
    // 0x8cc920: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cc920u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cc924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cc924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc928: 0x2484ec40  addiu       $a0, $a0, -0x13C0
    ctx->pc = 0x8cc928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962240));
label_8cc92c:
    // 0x8cc92c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cc92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc930: 0x28c10004  slti        $at, $a2, 0x4
    ctx->pc = 0x8cc930u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc934: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x8CC934u;
    {
        const bool branch_taken_0x8cc934 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc934) {
            ctx->pc = 0x8CC960u;
            goto label_8cc960;
        }
    }
    ctx->pc = 0x8CC93Cu;
    // 0x8cc93c: 0x0  nop
    ctx->pc = 0x8cc93cu;
    // NOP
label_8cc940:
    // 0x8cc940: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x8cc940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8cc944: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x8cc944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8cc948: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8cc948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8cc94c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8cc94cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x8cc950: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x8cc950u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc954: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CC954u;
    {
        const bool branch_taken_0x8cc954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc954) {
            ctx->pc = 0x8CC940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc940;
        }
    }
    ctx->pc = 0x8CC95Cu;
    // 0x8cc95c: 0x0  nop
    ctx->pc = 0x8cc95cu;
    // NOP
label_8cc960:
    // 0x8cc960: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8cc960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8cc964: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x8cc964u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc968: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8CC968u;
    {
        const bool branch_taken_0x8cc968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC968u;
        // 0x8cc96c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc968) {
            ctx->pc = 0x8CC92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc92c;
        }
    }
    ctx->pc = 0x8CC970u;
    // 0x8cc970: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x8cc970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cc974: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x8cc974u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cc978: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8cc978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cc97c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8cc97cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cc980: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cc980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cc984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cc984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc988: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cc988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc98c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC98Cu;
        // 0x8cc990: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC994u;
    // 0x8cc994: 0x0  nop
    ctx->pc = 0x8cc994u;
    // NOP
    // 0x8cc998: 0x0  nop
    ctx->pc = 0x8cc998u;
    // NOP
    // 0x8cc99c: 0x0  nop
    ctx->pc = 0x8cc99cu;
    // NOP
    ctx->pc = 0x8cc9a0u;
}
