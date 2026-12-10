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

// Function: sub_002E1AC0
// Address: 0x2e1ac0 - 0x2e1c10
void sub_002E1AC0_0x2e1ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E1AC0_0x2e1ac0");
#endif

    switch (ctx->pc) {
        case 0x2e1b1cu: goto label_2e1b1c;
        case 0x2e1b24u: goto label_2e1b24;
        case 0x2e1b40u: goto label_2e1b40;
        case 0x2e1b60u: goto label_2e1b60;
        case 0x2e1b68u: goto label_2e1b68;
        case 0x2e1b8cu: goto label_2e1b8c;
        case 0x2e1b94u: goto label_2e1b94;
        case 0x2e1bb4u: goto label_2e1bb4;
        case 0x2e1bc4u: goto label_2e1bc4;
        default: break;
    }

    ctx->pc = 0x2e1ac0u;

    // 0x2e1ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e1ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e1ac4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1ac8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e1ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e1acc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e1accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e1ad0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e1ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e1ad4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1ad8: 0x8c4354f0  lw          $v1, 0x54F0($v0)
    ctx->pc = 0x2e1ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1adc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e1adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e1ae0: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2E1AE0u;
    {
        const bool branch_taken_0x2e1ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AE0u;
        // 0x2e1ae4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ae0) {
            ctx->pc = 0x2E1BACu;
            goto label_2e1bac;
        }
    }
    ctx->pc = 0x2E1AE8u;
    // 0x2e1ae8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e1aec: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2E1AECu;
    {
        const bool branch_taken_0x2e1aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1aec) {
            ctx->pc = 0x2E1B84u;
            goto label_2e1b84;
        }
    }
    ctx->pc = 0x2E1AF4u;
    // 0x2e1af4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e1af8: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E1AF8u;
    {
        const bool branch_taken_0x2e1af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1af8) {
            ctx->pc = 0x2E1B60u;
            goto label_2e1b60;
        }
    }
    ctx->pc = 0x2E1B00u;
    // 0x2e1b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e1b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1b04: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E1B04u;
    {
        const bool branch_taken_0x2e1b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1b04) {
            ctx->pc = 0x2E1B38u;
            goto label_2e1b38;
        }
    }
    ctx->pc = 0x2E1B0Cu;
    // 0x2e1b0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1B0Cu;
    {
        const bool branch_taken_0x2e1b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1b0c) {
            ctx->pc = 0x2E1B1Cu;
            goto label_2e1b1c;
        }
    }
    ctx->pc = 0x2E1B14u;
    // 0x2e1b14: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2E1B14u;
    {
        const bool branch_taken_0x2e1b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B14u;
        // 0x2e1b18: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1b14) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1B1Cu;
label_2e1b1c:
    // 0x2e1b1c: 0xc0ae4b4  jal         func_2B92D0
    ctx->pc = 0x2E1B1Cu;
    SET_GPR_U32(ctx, 31, 0x2E1B24u);
    ctx->pc = 0x2B92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B92D0u, 0x2E1B1Cu, 0x2E1B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B24u;
label_2e1b24:
    // 0x2e1b24: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b2c: 0x8c6354f0  lw          $v1, 0x54F0($v1)
    ctx->pc = 0x2e1b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1b30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e1b34: 0xac4354f0  sw          $v1, 0x54F0($v0)
    ctx->pc = 0x2e1b34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54F0u, _value); } while (0);
label_2e1b38:
    // 0x2e1b38: 0xc067390  jal         func_19CE40
    ctx->pc = 0x2E1B38u;
    SET_GPR_U32(ctx, 31, 0x2E1B40u);
    ctx->pc = 0x19CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE40u, 0x2E1B38u, 0x2E1B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B40u;
label_2e1b40:
    // 0x2e1b40: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2E1B40u;
    {
        const bool branch_taken_0x2e1b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1b40) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1B48u;
    // 0x2e1b48: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b50: 0x8c6354f0  lw          $v1, 0x54F0($v1)
    ctx->pc = 0x2e1b50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1b54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e1b58: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2E1B58u;
    {
        const bool branch_taken_0x2e1b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B58u;
        // 0x2e1b5c: 0xac4354f0  sw          $v1, 0x54F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21744), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1b58) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1B60u;
label_2e1b60:
    // 0x2e1b60: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E1B60u;
    SET_GPR_U32(ctx, 31, 0x2E1B68u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E1B60u, 0x2E1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B68u;
label_2e1b68:
    // 0x2e1b68: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2E1B68u;
    {
        const bool branch_taken_0x2e1b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1b68) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1B70u;
    // 0x2e1b70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b74: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b78: 0x8c6354f0  lw          $v1, 0x54F0($v1)
    ctx->pc = 0x2e1b78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1b7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e1b80: 0xac4354f0  sw          $v1, 0x54F0($v0)
    ctx->pc = 0x2e1b80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54F0u, _value); } while (0);
label_2e1b84:
    // 0x2e1b84: 0xc0672d8  jal         func_19CB60
    ctx->pc = 0x2E1B84u;
    SET_GPR_U32(ctx, 31, 0x2E1B8Cu);
    ctx->pc = 0x19CB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CB60u, 0x2E1B84u, 0x2E1B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B8Cu;
label_2e1b8c:
    // 0x2e1b8c: 0xc0672b4  jal         func_19CAD0
    ctx->pc = 0x2E1B8Cu;
    SET_GPR_U32(ctx, 31, 0x2E1B94u);
    ctx->pc = 0x19CAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CAD0u, 0x2E1B8Cu, 0x2E1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B94u;
label_2e1b94:
    // 0x2e1b94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b98: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1b9c: 0x8c6354f0  lw          $v1, 0x54F0($v1)
    ctx->pc = 0x2e1b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1ba0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e1ba4: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E1BA4u;
    {
        const bool branch_taken_0x2e1ba4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BA4u;
        // 0x2e1ba8: 0xac4354f0  sw          $v1, 0x54F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21744), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ba4) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1BACu;
label_2e1bac:
    // 0x2e1bac: 0xc067950  jal         func_19E540
    ctx->pc = 0x2E1BACu;
    SET_GPR_U32(ctx, 31, 0x2E1BB4u);
    ctx->pc = 0x19E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E540u, 0x2E1BACu, 0x2E1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1BB4u;
label_2e1bb4:
    // 0x2e1bb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2E1BB4u;
    {
        const bool branch_taken_0x2e1bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1bb4) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1BBCu;
    // 0x2e1bbc: 0xc0ae494  jal         func_2B9250
    ctx->pc = 0x2E1BBCu;
    SET_GPR_U32(ctx, 31, 0x2E1BC4u);
    ctx->pc = 0x2B9250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9250u, 0x2E1BBCu, 0x2E1BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1BC4u;
label_2e1bc4:
    // 0x2e1bc4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E1BC4u;
    {
        const bool branch_taken_0x2e1bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1bc4) {
            ctx->pc = 0x2E1BF0u;
            goto label_2e1bf0;
        }
    }
    ctx->pc = 0x2E1BCCu;
    // 0x2e1bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e1bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1bd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1bd4: 0xa043d1a4  sb          $v1, -0x2E5C($v0)
    ctx->pc = 0x2e1bd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56D1A4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A4u, _value); } while (0);
    // 0x2e1bd8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1bdc: 0x8c4354f0  lw          $v1, 0x54F0($v0)
    ctx->pc = 0x2e1bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1be0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1be4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e1be8: 0xac4354f0  sw          $v1, 0x54F0($v0)
    ctx->pc = 0x2e1be8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54F0u, _value); } while (0);
    // 0x2e1bec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e1becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1bf0:
    // 0x2e1bf0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2e1bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1bf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e1bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e1bf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e1bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e1bfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e1bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1c00: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C00u;
        // 0x2e1c04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1C08u;
    // 0x2e1c08: 0x0  nop
    ctx->pc = 0x2e1c08u;
    // NOP
    // 0x2e1c0c: 0x0  nop
    ctx->pc = 0x2e1c0cu;
    // NOP
    ctx->pc = 0x2e1c10u;
}
