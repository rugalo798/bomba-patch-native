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

// Function: sub_001A4940
// Address: 0x1a4940 - 0x1a4a00
void sub_001A4940_0x1a4940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4940_0x1a4940");
#endif

    switch (ctx->pc) {
        case 0x1a496cu: goto label_1a496c;
        case 0x1a4980u: goto label_1a4980;
        case 0x1a4998u: goto label_1a4998;
        case 0x1a49b4u: goto label_1a49b4;
        case 0x1a49d4u: goto label_1a49d4;
        default: break;
    }

    ctx->pc = 0x1a4940u;

    // 0x1a4940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a4940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a4944: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a4944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a4948: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a4948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a494c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a494cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4950: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4954: 0x8c6335a0  lw          $v1, 0x35A0($v1)
    ctx->pc = 0x1a4954u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3935A0u));
    // 0x1a4958: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A4958u;
    {
        const bool branch_taken_0x1a4958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4958) {
            ctx->pc = 0x1A49E0u;
            goto label_1a49e0;
        }
    }
    ctx->pc = 0x1A4960u;
    // 0x1a4960: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1a4960u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1a4964: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a4964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4968: 0x26101860  addiu       $s0, $s0, 0x1860
    ctx->pc = 0x1a4968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6240));
label_1a496c:
    // 0x1a496c: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x1a496cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a4970: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a4970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4974: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4974u;
    {
        const bool branch_taken_0x1a4974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a4974) {
            ctx->pc = 0x1A4998u;
            goto label_1a4998;
        }
    }
    ctx->pc = 0x1A497Cu;
    // 0x1a497c: 0x0  nop
    ctx->pc = 0x1a497cu;
    // NOP
label_1a4980:
    // 0x1a4980: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a4980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a4984: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x1a4984u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a4988: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A4988u;
    {
        const bool branch_taken_0x1a4988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4988u;
        // 0x1a498c: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4988) {
            ctx->pc = 0x1A496Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a496c;
        }
    }
    ctx->pc = 0x1A4990u;
    // 0x1a4990: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4990u;
    {
        const bool branch_taken_0x1a4990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4990) {
            ctx->pc = 0x1A49E0u;
            goto label_1a49e0;
        }
    }
    ctx->pc = 0x1A4998u;
label_1a4998:
    // 0x1a4998: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a4998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a499c: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A499Cu;
    {
        const bool branch_taken_0x1a499c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A499Cu;
        // 0x1a49a0: 0xafb0003c  sw          $s0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a499c) {
            ctx->pc = 0x1A4980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4980;
        }
    }
    ctx->pc = 0x1A49A4u;
    // 0x1a49a4: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a49a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a49a8: 0x244405aa  addiu       $a0, $v0, 0x5AA
    ctx->pc = 0x1a49a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    // 0x1a49ac: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A49ACu;
    SET_GPR_U32(ctx, 31, 0x1A49B4u);
    ctx->pc = 0x1A49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A49ACu;
    // 0x1a49b0: 0xafa40038  sw          $a0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A49ACu, 0x1A49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A49B4u;
label_1a49b4:
    // 0x1a49b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a49b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a49b8: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x1a49b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x1a49bc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1a49bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1a49c0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a49c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a49c4: 0x24e74a00  addiu       $a3, $a3, 0x4A00
    ctx->pc = 0x1a49c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18944));
    // 0x1a49c8: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x1a49c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1a49cc: 0xc050ce0  jal         func_143380
    ctx->pc = 0x1A49CCu;
    SET_GPR_U32(ctx, 31, 0x1A49D4u);
    ctx->pc = 0x1A49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A49CCu;
    // 0x1a49d0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143380u, 0x1A49CCu, 0x1A49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A49D4u;
label_1a49d4:
    // 0x1a49d4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1A49D4u;
    {
        const bool branch_taken_0x1a49d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a49d4) {
            ctx->pc = 0x1A4980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4980;
        }
    }
    ctx->pc = 0x1A49DCu;
    // 0x1a49dc: 0x0  nop
    ctx->pc = 0x1a49dcu;
    // NOP
label_1a49e0:
    // 0x1a49e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a49e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a49e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a49e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a49e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a49e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a49ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1A49ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49ECu;
        // 0x1a49f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A49ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A49F4u;
    // 0x1a49f4: 0x0  nop
    ctx->pc = 0x1a49f4u;
    // NOP
    // 0x1a49f8: 0x0  nop
    ctx->pc = 0x1a49f8u;
    // NOP
    // 0x1a49fc: 0x0  nop
    ctx->pc = 0x1a49fcu;
    // NOP
    ctx->pc = 0x1a4a00u;
}
