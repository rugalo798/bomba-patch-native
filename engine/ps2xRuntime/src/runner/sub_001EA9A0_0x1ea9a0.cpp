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

// Function: sub_001EA9A0
// Address: 0x1ea9a0 - 0x1eaa30
void sub_001EA9A0_0x1ea9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA9A0_0x1ea9a0");
#endif

    switch (ctx->pc) {
        case 0x1ea9c4u: goto label_1ea9c4;
        case 0x1ea9d0u: goto label_1ea9d0;
        case 0x1ea9ecu: goto label_1ea9ec;
        case 0x1ea9f4u: goto label_1ea9f4;
        default: break;
    }

    ctx->pc = 0x1ea9a0u;

    // 0x1ea9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea9a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ea9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ea9a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ea9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ea9ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ea9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ea9b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ea9b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea9b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ea9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9bc: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1ea9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1ea9c0: 0x2610ace0  addiu       $s0, $s0, -0x5320
    ctx->pc = 0x1ea9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946016));
label_1ea9c4:
    // 0x1ea9c4: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x1ea9c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ea9c8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA9C8u;
    {
        const bool branch_taken_0x1ea9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea9c8) {
            ctx->pc = 0x1EA9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA9C8u;
            // 0x1ea9cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA9ECu;
            goto label_1ea9ec;
        }
    }
    ctx->pc = 0x1EA9D0u;
label_1ea9d0:
    // 0x1ea9d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ea9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ea9d4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1ea9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ea9d8: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x1ea9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1ea9dc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EA9DCu;
    {
        const bool branch_taken_0x1ea9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea9dc) {
            ctx->pc = 0x1EA9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea9c4;
        }
    }
    ctx->pc = 0x1EA9E4u;
    // 0x1ea9e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EA9E4u;
    {
        const bool branch_taken_0x1ea9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9E4u;
        // 0x1ea9e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea9e4) {
            ctx->pc = 0x1EAA14u;
            goto label_1eaa14;
        }
    }
    ctx->pc = 0x1EA9ECu;
label_1ea9ec:
    // 0x1ea9ec: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1EA9ECu;
    SET_GPR_U32(ctx, 31, 0x1EA9F4u);
    ctx->pc = 0x1EA9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA9ECu;
    // 0x1ea9f0: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1EA9ECu, 0x1EA9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA9F4u;
label_1ea9f4:
    // 0x1ea9f4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1EA9F4u;
    {
        const bool branch_taken_0x1ea9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea9f4) {
            ctx->pc = 0x1EA9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA9FCu;
    // 0x1ea9fc: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1ea9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1eaa00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eaa00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eaa04: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1eaa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1eaa08: 0x2442ace0  addiu       $v0, $v0, -0x5320
    ctx->pc = 0x1eaa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946016));
    // 0x1eaa0c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1eaa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eaa10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eaa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1eaa14:
    // 0x1eaa14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eaa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eaa18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eaa18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eaa1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eaa1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eaa20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eaa20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaa24: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA24u;
        // 0x1eaa28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAA2Cu;
    // 0x1eaa2c: 0x0  nop
    ctx->pc = 0x1eaa2cu;
    // NOP
    ctx->pc = 0x1eaa30u;
}
