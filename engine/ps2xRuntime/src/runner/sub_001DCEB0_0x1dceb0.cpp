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

// Function: sub_001DCEB0
// Address: 0x1dceb0 - 0x1dcf80
void sub_001DCEB0_0x1dceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCEB0_0x1dceb0");
#endif

    switch (ctx->pc) {
        case 0x1dced8u: goto label_1dced8;
        case 0x1dceecu: goto label_1dceec;
        case 0x1dcefcu: goto label_1dcefc;
        case 0x1dcf0cu: goto label_1dcf0c;
        case 0x1dcf14u: goto label_1dcf14;
        case 0x1dcf20u: goto label_1dcf20;
        case 0x1dcf4cu: goto label_1dcf4c;
        case 0x1dcf58u: goto label_1dcf58;
        case 0x1dcf64u: goto label_1dcf64;
        default: break;
    }

    ctx->pc = 0x1dceb0u;

    // 0x1dceb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dceb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dceb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dceb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dcebc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dcebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcec0: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DCEC0u;
    {
        const bool branch_taken_0x1dcec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcec0) {
            ctx->pc = 0x1DCF64u;
            goto label_1dcf64;
        }
    }
    ctx->pc = 0x1DCEC8u;
    // 0x1dcec8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcecc: 0x8c64aba8  lw          $a0, -0x5458($v1)
    ctx->pc = 0x1dceccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ABA8u));
    // 0x1dced0: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DCED0u;
    {
        const bool branch_taken_0x1dced0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dced0) {
            ctx->pc = 0x1DCF0Cu;
            goto label_1dcf0c;
        }
    }
    ctx->pc = 0x1DCED8u;
label_1dced8:
    // 0x1dced8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1dced8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dcedc: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCEDCu;
    {
        const bool branch_taken_0x1dcedc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1dcedc) {
            ctx->pc = 0x1DCEECu;
            goto label_1dceec;
        }
    }
    ctx->pc = 0x1DCEE4u;
    // 0x1dcee4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DCEE4u;
    {
        const bool branch_taken_0x1dcee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcee4) {
            ctx->pc = 0x1DCEFCu;
            goto label_1dcefc;
        }
    }
    ctx->pc = 0x1DCEECu;
label_1dceec:
    // 0x1dceec: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1dceecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dcef0: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DCEF0u;
    {
        const bool branch_taken_0x1dcef0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcef0) {
            ctx->pc = 0x1DCED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dced8;
        }
    }
    ctx->pc = 0x1DCEF8u;
    // 0x1dcef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dcef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dcefc:
    // 0x1dcefc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DCEFCu;
    {
        const bool branch_taken_0x1dcefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcefc) {
            ctx->pc = 0x1DCF14u;
            goto label_1dcf14;
        }
    }
    ctx->pc = 0x1DCF04u;
    // 0x1dcf04: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1DCF04u;
    {
        const bool branch_taken_0x1dcf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF04u;
        // 0x1dcf08: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf04) {
            ctx->pc = 0x1DCF68u;
            goto label_1dcf68;
        }
    }
    ctx->pc = 0x1DCF0Cu;
label_1dcf0c:
    // 0x1dcf0c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DCF0Cu;
    {
        const bool branch_taken_0x1dcf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF0Cu;
        // 0x1dcf10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf0c) {
            ctx->pc = 0x1DCEFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcefc;
        }
    }
    ctx->pc = 0x1DCF14u;
label_1dcf14:
    // 0x1dcf14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dcf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcf18: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DCF18u;
    SET_GPR_U32(ctx, 31, 0x1DCF20u);
    ctx->pc = 0x1DCF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCF18u;
    // 0x1dcf1c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DCF18u, 0x1DCF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF20u;
label_1dcf20:
    // 0x1dcf20: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1dcf20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1dcf24: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcf24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcf28: 0x8c63aba8  lw          $v1, -0x5458($v1)
    ctx->pc = 0x1dcf28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABA8u));
    // 0x1dcf2c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCF2Cu;
    {
        const bool branch_taken_0x1dcf2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcf2c) {
            ctx->pc = 0x1DCF58u;
            goto label_1dcf58;
        }
    }
    ctx->pc = 0x1DCF34u;
    // 0x1dcf34: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dcf34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dcf38: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcf38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcf3c: 0x8c84abac  lw          $a0, -0x5454($a0)
    ctx->pc = 0x1dcf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ABACu));
    // 0x1dcf40: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1dcf40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x1dcf44: 0x8c63abac  lw          $v1, -0x5454($v1)
    ctx->pc = 0x1dcf44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABACu));
    // 0x1dcf48: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dcf48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1dcf4c:
    // 0x1dcf4c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcf50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCF50u;
    {
        const bool branch_taken_0x1dcf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF50u;
        // 0x1dcf54: 0xac62abac  sw          $v0, -0x5454($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945708), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf50) {
            ctx->pc = 0x1DCF64u;
            goto label_1dcf64;
        }
    }
    ctx->pc = 0x1DCF58u;
label_1dcf58:
    // 0x1dcf58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcf5c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DCF5Cu;
    {
        const bool branch_taken_0x1dcf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF5Cu;
        // 0x1dcf60: 0xac62aba8  sw          $v0, -0x5458($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945704), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf5c) {
            ctx->pc = 0x1DCF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcf4c;
        }
    }
    ctx->pc = 0x1DCF64u;
label_1dcf64:
    // 0x1dcf64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dcf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1dcf68:
    // 0x1dcf68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcf68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF6Cu;
        // 0x1dcf70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCF74u;
    // 0x1dcf74: 0x0  nop
    ctx->pc = 0x1dcf74u;
    // NOP
    // 0x1dcf78: 0x0  nop
    ctx->pc = 0x1dcf78u;
    // NOP
    // 0x1dcf7c: 0x0  nop
    ctx->pc = 0x1dcf7cu;
    // NOP
    ctx->pc = 0x1dcf80u;
}
