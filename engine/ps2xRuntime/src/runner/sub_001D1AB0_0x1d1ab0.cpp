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

// Function: sub_001D1AB0
// Address: 0x1d1ab0 - 0x1d1b70
void sub_001D1AB0_0x1d1ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1AB0_0x1d1ab0");
#endif

    switch (ctx->pc) {
        case 0x1d1ae0u: goto label_1d1ae0;
        case 0x1d1af0u: goto label_1d1af0;
        case 0x1d1b00u: goto label_1d1b00;
        case 0x1d1b10u: goto label_1d1b10;
        case 0x1d1b20u: goto label_1d1b20;
        case 0x1d1b2cu: goto label_1d1b2c;
        case 0x1d1b4cu: goto label_1d1b4c;
        default: break;
    }

    ctx->pc = 0x1d1ab0u;

    // 0x1d1ab0: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D1AB0u;
    {
        const bool branch_taken_0x1d1ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1ab0) {
            ctx->pc = 0x1D1B00u;
            goto label_1d1b00;
        }
    }
    ctx->pc = 0x1D1AB8u;
    // 0x1d1ab8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d1ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d1abc: 0x8c63a630  lw          $v1, -0x59D0($v1)
    ctx->pc = 0x1d1abcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A630u));
    // 0x1d1ac0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1D1AC0u;
    {
        const bool branch_taken_0x1d1ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1ac0) {
            ctx->pc = 0x1D1AF0u;
            goto label_1d1af0;
        }
    }
    ctx->pc = 0x1D1AC8u;
    // 0x1d1ac8: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d1ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d1acc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d1accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d1ad0: 0x8ca5a634  lw          $a1, -0x59CC($a1)
    ctx->pc = 0x1d1ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A634u));
    // 0x1d1ad4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1d1ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x1d1ad8: 0x8c63a634  lw          $v1, -0x59CC($v1)
    ctx->pc = 0x1d1ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A634u));
    // 0x1d1adc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1d1adcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1d1ae0:
    // 0x1d1ae0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d1ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d1ae4: 0xac64a634  sw          $a0, -0x59CC($v1)
    ctx->pc = 0x1d1ae4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A634u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A634u, _value); } while (0);
    // 0x1d1ae8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1AE8u;
    {
        const bool branch_taken_0x1d1ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1AE8u;
        // 0x1d1aec: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ae8) {
            ctx->pc = 0x1D1B00u;
            goto label_1d1b00;
        }
    }
    ctx->pc = 0x1D1AF0u;
label_1d1af0:
    // 0x1d1af0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d1af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d1af4: 0xac64a630  sw          $a0, -0x59D0($v1)
    ctx->pc = 0x1d1af4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A630u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A630u, _value); } while (0);
    // 0x1d1af8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D1AF8u;
    {
        const bool branch_taken_0x1d1af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1AF8u;
        // 0x1d1afc: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1af8) {
            ctx->pc = 0x1D1AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1ae0;
        }
    }
    ctx->pc = 0x1D1B00u;
label_1d1b00:
    // 0x1d1b00: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1B08u;
    // 0x1d1b08: 0x0  nop
    ctx->pc = 0x1d1b08u;
    // NOP
    // 0x1d1b0c: 0x0  nop
    ctx->pc = 0x1d1b0cu;
    // NOP
label_1d1b10:
    // 0x1d1b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1b14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d1b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d1b18: 0xc074694  jal         func_1D1A50
    ctx->pc = 0x1D1B18u;
    SET_GPR_U32(ctx, 31, 0x1D1B20u);
    ctx->pc = 0x1D1B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1B18u;
    // 0x1d1b1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1A50u, 0x1D1B18u, 0x1D1B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B20u;
label_1d1b20:
    // 0x1d1b20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b24: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D1B24u;
    {
        const bool branch_taken_0x1d1b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b24) {
            ctx->pc = 0x1D1B58u;
            goto label_1d1b58;
        }
    }
    ctx->pc = 0x1D1B2Cu;
label_1d1b2c:
    // 0x1d1b2c: 0x90830029  lbu         $v1, 0x29($a0)
    ctx->pc = 0x1d1b2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x1d1b30: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1B30u;
    {
        const bool branch_taken_0x1d1b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B30u;
        // 0x1d1b34: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b30) {
            ctx->pc = 0x1D1B50u;
            goto label_1d1b50;
        }
    }
    ctx->pc = 0x1D1B38u;
    // 0x1d1b38: 0x9083002a  lbu         $v1, 0x2A($a0)
    ctx->pc = 0x1d1b38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x1d1b3c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1B3Cu;
    {
        const bool branch_taken_0x1d1b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b3c) {
            ctx->pc = 0x1D1B50u;
            goto label_1d1b50;
        }
    }
    ctx->pc = 0x1D1B44u;
    // 0x1d1b44: 0xc073fdc  jal         func_1CFF70
    ctx->pc = 0x1D1B44u;
    SET_GPR_U32(ctx, 31, 0x1D1B4Cu);
    ctx->pc = 0x1CFF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF70u, 0x1D1B44u, 0x1D1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B4Cu;
label_1d1b4c:
    // 0x1d1b4c: 0x0  nop
    ctx->pc = 0x1d1b4cu;
    // NOP
label_1d1b50:
    // 0x1d1b50: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D1B50u;
    {
        const bool branch_taken_0x1d1b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B50u;
        // 0x1d1b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b50) {
            ctx->pc = 0x1D1B2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1b2c;
        }
    }
    ctx->pc = 0x1D1B58u;
label_1d1b58:
    // 0x1d1b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d1b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1b5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1b60: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B60u;
        // 0x1d1b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1B68u;
    // 0x1d1b68: 0x0  nop
    ctx->pc = 0x1d1b68u;
    // NOP
    // 0x1d1b6c: 0x0  nop
    ctx->pc = 0x1d1b6cu;
    // NOP
    ctx->pc = 0x1d1b70u;
}
