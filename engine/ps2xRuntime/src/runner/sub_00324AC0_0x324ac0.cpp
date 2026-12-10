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

// Function: sub_00324AC0
// Address: 0x324ac0 - 0x324b00
void sub_00324AC0_0x324ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324AC0_0x324ac0");
#endif

    ctx->pc = 0x324ac0u;

    // 0x324ac0: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x324AC0u;
    {
        const bool branch_taken_0x324ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324ac0) {
            ctx->pc = 0x324AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324AC0u;
            // 0x324ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324AF4u;
            goto label_324af4;
        }
    }
    ctx->pc = 0x324AC8u;
    // 0x324ac8: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x324ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x324acc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x324accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x324ad0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x324AD0u;
    {
        const bool branch_taken_0x324ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x324ad0) {
            ctx->pc = 0x324AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324AD0u;
            // 0x324ad4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324AF4u;
            goto label_324af4;
        }
    }
    ctx->pc = 0x324AD8u;
    // 0x324ad8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324ae0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324AE0u;
    {
        const bool branch_taken_0x324ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324ae0) {
            ctx->pc = 0x324AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324AE0u;
            // 0x324ae4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324AF4u;
            goto label_324af4;
        }
    }
    ctx->pc = 0x324AE8u;
    // 0x324ae8: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x324ae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x324aec: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x324aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x324af0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x324af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_324af4:
    // 0x324af4: 0x3e00008  jr          $ra
    ctx->pc = 0x324AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324AFCu;
    // 0x324afc: 0x0  nop
    ctx->pc = 0x324afcu;
    // NOP
    ctx->pc = 0x324b00u;
}
