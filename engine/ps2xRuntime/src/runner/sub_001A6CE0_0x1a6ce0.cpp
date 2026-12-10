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

// Function: sub_001A6CE0
// Address: 0x1a6ce0 - 0x1a6d90
void sub_001A6CE0_0x1a6ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6CE0_0x1a6ce0");
#endif

    switch (ctx->pc) {
        case 0x1a6d04u: goto label_1a6d04;
        case 0x1a6d24u: goto label_1a6d24;
        case 0x1a6d40u: goto label_1a6d40;
        default: break;
    }

    ctx->pc = 0x1a6ce0u;

    // 0x1a6ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a6ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a6ce4: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x1a6ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1a6ce8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a6ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a6cec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6cf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6cf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6cf8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a6cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6cfc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A6CFCu;
    SET_GPR_U32(ctx, 31, 0x1A6D04u);
    ctx->pc = 0x1A6D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6CFCu;
    // 0x1a6d00: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A6CFCu, 0x1A6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D04u;
label_1a6d04:
    // 0x1a6d04: 0x92230047  lbu         $v1, 0x47($s1)
    ctx->pc = 0x1a6d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 71)));
    // 0x1a6d08: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x1a6d08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1a6d0c: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6D0Cu;
    {
        const bool branch_taken_0x1a6d0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d0c) {
            ctx->pc = 0x1A6D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6D0Cu;
            // 0x1a6d10: 0x92230046  lbu         $v1, 0x46($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6D24u;
            goto label_1a6d24;
        }
    }
    ctx->pc = 0x1A6D14u;
    // 0x1a6d14: 0x92230046  lbu         $v1, 0x46($s1)
    ctx->pc = 0x1a6d14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x1a6d18: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a6d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a6d1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6D1Cu;
    {
        const bool branch_taken_0x1a6d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D1Cu;
        // 0x1a6d20: 0xa2230046  sb          $v1, 0x46($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d1c) {
            ctx->pc = 0x1A6D30u;
            goto label_1a6d30;
        }
    }
    ctx->pc = 0x1A6D24u;
label_1a6d24:
    // 0x1a6d24: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a6d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a6d28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a6d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a6d2c: 0xa2230046  sb          $v1, 0x46($s1)
    ctx->pc = 0x1a6d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 3));
label_1a6d30:
    // 0x1a6d30: 0x9203000b  lbu         $v1, 0xB($s0)
    ctx->pc = 0x1a6d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x1a6d34: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A6D34u;
    {
        const bool branch_taken_0x1a6d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d34) {
            ctx->pc = 0x1A6D7Cu;
            goto label_1a6d7c;
        }
    }
    ctx->pc = 0x1A6D3Cu;
    // 0x1a6d3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a6d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6d40:
    // 0x1a6d40: 0x8f839bc4  lw          $v1, -0x643C($gp)
    ctx->pc = 0x1a6d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6d44: 0x2272021  addu        $a0, $s1, $a3
    ctx->pc = 0x1a6d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x1a6d48: 0x9206000b  lbu         $a2, 0xB($s0)
    ctx->pc = 0x1a6d48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x1a6d4c: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x1a6d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1a6d50: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1a6d50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a6d54: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a6d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a6d58: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1a6d58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a6d5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a6d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a6d60: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1a6d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1a6d64: 0x8065fff6  lb          $a1, -0xA($v1)
    ctx->pc = 0x1a6d64u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967286)));
    // 0x1a6d68: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a6d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a6d6c: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x1a6d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1a6d70: 0x2ce3000a  sltiu       $v1, $a3, 0xA
    ctx->pc = 0x1a6d70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a6d74: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A6D74u;
    {
        const bool branch_taken_0x1a6d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D74u;
        // 0x1a6d78: 0xa08501b0  sb          $a1, 0x1B0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 432), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d74) {
            ctx->pc = 0x1A6D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6d40;
        }
    }
    ctx->pc = 0x1A6D7Cu;
label_1a6d7c:
    // 0x1a6d7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a6d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6d80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a6d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6d84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6d88: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D88u;
        // 0x1a6d8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6D90u;
}
