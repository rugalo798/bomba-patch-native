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

// Function: sub_003439E0
// Address: 0x3439e0 - 0x343d60
void sub_003439E0_0x3439e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003439E0_0x3439e0");
#endif

    switch (ctx->pc) {
        case 0x343a1cu: goto label_343a1c;
        case 0x343a60u: goto label_343a60;
        case 0x343a74u: goto label_343a74;
        case 0x343a78u: goto label_343a78;
        case 0x343a7cu: goto label_343a7c;
        case 0x343a88u: goto label_343a88;
        case 0x343a94u: goto label_343a94;
        case 0x343a9cu: goto label_343a9c;
        case 0x343ab0u: goto label_343ab0;
        case 0x343ac4u: goto label_343ac4;
        case 0x343ad0u: goto label_343ad0;
        case 0x343ad8u: goto label_343ad8;
        case 0x343ae0u: goto label_343ae0;
        case 0x343af4u: goto label_343af4;
        case 0x343b04u: goto label_343b04;
        case 0x343b18u: goto label_343b18;
        case 0x343b34u: goto label_343b34;
        case 0x343b48u: goto label_343b48;
        case 0x343b50u: goto label_343b50;
        case 0x343b64u: goto label_343b64;
        case 0x343b78u: goto label_343b78;
        case 0x343b90u: goto label_343b90;
        case 0x343b9cu: goto label_343b9c;
        case 0x343bacu: goto label_343bac;
        case 0x343bf4u: goto label_343bf4;
        case 0x343c38u: goto label_343c38;
        case 0x343c50u: goto label_343c50;
        case 0x343c70u: goto label_343c70;
        case 0x343c78u: goto label_343c78;
        case 0x343c98u: goto label_343c98;
        case 0x343cb0u: goto label_343cb0;
        case 0x343cbcu: goto label_343cbc;
        case 0x343cd0u: goto label_343cd0;
        case 0x343cd8u: goto label_343cd8;
        case 0x343cdcu: goto label_343cdc;
        case 0x343ce8u: goto label_343ce8;
        case 0x343cfcu: goto label_343cfc;
        case 0x343d1cu: goto label_343d1c;
        case 0x343d24u: goto label_343d24;
        case 0x343d40u: goto label_343d40;
        default: break;
    }

    ctx->pc = 0x3439e0u;

    // 0x3439e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3439e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3439e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3439e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3439e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3439e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3439ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3439ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3439f0: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3439f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3439f4: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x3439f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x3439f8: 0x102000b5  beqz        $at, . + 4 + (0xB5 << 2)
    ctx->pc = 0x3439F8u;
    {
        const bool branch_taken_0x3439f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3439FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3439F8u;
        // 0x3439fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3439f8) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343A00u;
    // 0x343a00: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x343a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x343a04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x343a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x343a08: 0x246376d0  addiu       $v1, $v1, 0x76D0
    ctx->pc = 0x343a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30416));
    // 0x343a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x343a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x343a10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x343a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x343a14: 0x400008  jr          $v0
    ctx->pc = 0x343A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x343A1Cu: goto label_343a1c;
            case 0x343A58u: goto label_343a58;
            case 0x343AA8u: goto label_343aa8;
            case 0x343AECu: goto label_343aec;
            case 0x343B10u: goto label_343b10;
            case 0x343B2Cu: goto label_343b2c;
            case 0x343B40u: goto label_343b40;
            case 0x343B5Cu: goto label_343b5c;
            case 0x343B84u: goto label_343b84;
            case 0x343C38u: goto label_343c38;
            case 0x343C70u: goto label_343c70;
            case 0x343C90u: goto label_343c90;
            case 0x343CA4u: goto label_343ca4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343A14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x343A1Cu;
label_343a1c:
    // 0x343a1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343a20: 0xa380a208  sb          $zero, -0x5DF8($gp)
    ctx->pc = 0x343a20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 0));
    // 0x343a24: 0xa040192d  sb          $zero, 0x192D($v0)
    ctx->pc = 0x343a24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Du, _value); } while (0);
    // 0x343a28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343a2c: 0xa380a20c  sb          $zero, -0x5DF4($gp)
    ctx->pc = 0x343a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 0));
    // 0x343a30: 0xa040192e  sb          $zero, 0x192E($v0)
    ctx->pc = 0x343a30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Eu, _value); } while (0);
    // 0x343a34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343a38: 0xa380a200  sb          $zero, -0x5E00($gp)
    ctx->pc = 0x343a38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943232), (uint8_t)GPR_U32(ctx, 0));
    // 0x343a3c: 0xac401814  sw          $zero, 0x1814($v0)
    ctx->pc = 0x343a3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571814u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571814u, _value); } while (0);
    // 0x343a40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343a44: 0xa780a210  sh          $zero, -0x5DF0($gp)
    ctx->pc = 0x343a44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 0));
    // 0x343a48: 0xa04017b5  sb          $zero, 0x17B5($v0)
    ctx->pc = 0x343a48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x343a4c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343a50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343a54: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343a54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343a58:
    // 0x343a58: 0xc0d0cdc  jal         func_343370
    ctx->pc = 0x343A58u;
    SET_GPR_U32(ctx, 31, 0x343A60u);
    ctx->pc = 0x343370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343370u, 0x343A58u, 0x343A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A60u;
label_343a60:
    // 0x343a60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x343a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x343a64: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x343A64u;
    {
        const bool branch_taken_0x343a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343a64) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343A6Cu;
    // 0x343a6c: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x343A6Cu;
    SET_GPR_U32(ctx, 31, 0x343A74u);
    ctx->pc = 0x343A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A6Cu;
    // 0x343a70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x343A6Cu, 0x343A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A74u;
label_343a74:
    // 0x343a74: 0xc0ae6f4  jal         func_2B9BD0
label_343a78:
    if (ctx->pc == 0x343A78u) {
        ctx->pc = 0x343A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A74u;
        // 0x343a78: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343A7Cu;
        goto label_343a7c;
    }
    ctx->pc = 0x343A74u;
    SET_GPR_U32(ctx, 31, 0x343A7Cu);
    ctx->pc = 0x343A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A74u;
    // 0x343a78: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x343A74u, 0x343A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A7Cu;
label_343a7c:
    // 0x343a7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x343a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343a80: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x343A80u;
    SET_GPR_U32(ctx, 31, 0x343A88u);
    ctx->pc = 0x343A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A80u;
    // 0x343a84: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x343A80u, 0x343A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A88u;
label_343a88:
    // 0x343a88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343a8c: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x343A8Cu;
    SET_GPR_U32(ctx, 31, 0x343A94u);
    ctx->pc = 0x343A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343A8Cu;
    // 0x343a90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x343A8Cu, 0x343A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A94u;
label_343a94:
    // 0x343a94: 0xc0b86a4  jal         func_2E1A90
    ctx->pc = 0x343A94u;
    SET_GPR_U32(ctx, 31, 0x343A9Cu);
    ctx->pc = 0x2E1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1A90u, 0x343A94u, 0x343A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343A9Cu;
label_343a9c:
    // 0x343a9c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343aa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343aa4: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343aa8:
    // 0x343aa8: 0xc0b86b0  jal         func_2E1AC0
    ctx->pc = 0x343AA8u;
    SET_GPR_U32(ctx, 31, 0x343AB0u);
    ctx->pc = 0x343AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343AA8u;
    // 0x343aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1AC0u, 0x343AA8u, 0x343AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AB0u;
label_343ab0:
    // 0x343ab0: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x343AB0u;
    {
        const bool branch_taken_0x343ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343ab0) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343AB8u;
    // 0x343ab8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x343ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343abc: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x343ABCu;
    SET_GPR_U32(ctx, 31, 0x343AC4u);
    ctx->pc = 0x343AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343ABCu;
    // 0x343ac0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x343ABCu, 0x343AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AC4u;
label_343ac4:
    // 0x343ac4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343ac8: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x343AC8u;
    SET_GPR_U32(ctx, 31, 0x343AD0u);
    ctx->pc = 0x343ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343AC8u;
    // 0x343acc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x343AC8u, 0x343AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AD0u;
label_343ad0:
    // 0x343ad0: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x343AD0u;
    SET_GPR_U32(ctx, 31, 0x343AD8u);
    ctx->pc = 0x343AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343AD0u;
    // 0x343ad4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x343AD0u, 0x343AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AD8u;
label_343ad8:
    // 0x343ad8: 0xc08104c  jal         func_204130
    ctx->pc = 0x343AD8u;
    SET_GPR_U32(ctx, 31, 0x343AE0u);
    ctx->pc = 0x204130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204130u, 0x343AD8u, 0x343AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AE0u;
label_343ae0:
    // 0x343ae0: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343ae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343ae4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343ae8: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343aec:
    // 0x343aec: 0xc08101c  jal         func_204070
    ctx->pc = 0x343AECu;
    SET_GPR_U32(ctx, 31, 0x343AF4u);
    ctx->pc = 0x204070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204070u, 0x343AECu, 0x343AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343AF4u;
label_343af4:
    // 0x343af4: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x343AF4u;
    {
        const bool branch_taken_0x343af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343af4) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343AFCu;
    // 0x343afc: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x343AFCu;
    SET_GPR_U32(ctx, 31, 0x343B04u);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x343AFCu, 0x343B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B04u;
label_343b04:
    // 0x343b04: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343b08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343b0c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343b10:
    // 0x343b10: 0xc080df0  jal         func_2037C0
    ctx->pc = 0x343B10u;
    SET_GPR_U32(ctx, 31, 0x343B18u);
    ctx->pc = 0x2037C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037C0u, 0x343B10u, 0x343B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B18u;
label_343b18:
    // 0x343b18: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x343B18u;
    {
        const bool branch_taken_0x343b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343b18) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343B20u;
    // 0x343b20: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343b24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343b28: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343b28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343b2c:
    // 0x343b2c: 0xc081000  jal         func_204000
    ctx->pc = 0x343B2Cu;
    SET_GPR_U32(ctx, 31, 0x343B34u);
    ctx->pc = 0x204000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204000u, 0x343B2Cu, 0x343B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B34u;
label_343b34:
    // 0x343b34: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343b38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343b3c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343b40:
    // 0x343b40: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x343B40u;
    SET_GPR_U32(ctx, 31, 0x343B48u);
    ctx->pc = 0x343B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343B40u;
    // 0x343b44: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x343B40u, 0x343B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B48u;
label_343b48:
    // 0x343b48: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x343B48u;
    SET_GPR_U32(ctx, 31, 0x343B50u);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x343B48u, 0x343B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B50u;
label_343b50:
    // 0x343b50: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343b50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343b54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343b58: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343b58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343b5c:
    // 0x343b5c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x343B5Cu;
    SET_GPR_U32(ctx, 31, 0x343B64u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x343B5Cu, 0x343B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B64u;
label_343b64:
    // 0x343b64: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x343B64u;
    {
        const bool branch_taken_0x343b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343b64) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343B6Cu;
    // 0x343b6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343b70: 0xc09f37c  jal         func_27CDF0
    ctx->pc = 0x343B70u;
    SET_GPR_U32(ctx, 31, 0x343B78u);
    ctx->pc = 0x343B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343B70u;
    // 0x343b74: 0xa04015ba  sb          $zero, 0x15BA($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5562), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27CDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CDF0u, 0x343B70u, 0x343B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B78u;
label_343b78:
    // 0x343b78: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343b7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343b80: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343b80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343b84:
    // 0x343b84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343b88: 0xc07bc30  jal         func_1EF0C0
    ctx->pc = 0x343B88u;
    SET_GPR_U32(ctx, 31, 0x343B90u);
    ctx->pc = 0x343B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343B88u;
    // 0x343b8c: 0xa04015ce  sb          $zero, 0x15CE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5582), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0C0u, 0x343B88u, 0x343B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B90u;
label_343b90:
    // 0x343b90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343b94: 0xc262228  jal         func_9888A0
    ctx->pc = 0x343B94u;
    SET_GPR_U32(ctx, 31, 0x343B9Cu);
    ctx->pc = 0x343B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343B94u;
    // 0x343b98: 0xa04017b4  sb          $zero, 0x17B4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6068), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x343B94u, 0x343B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B9Cu;
label_343b9c:
    // 0x343b9c: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x343B9Cu;
    {
        const bool branch_taken_0x343b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343b9c) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343BA4u;
    // 0x343ba4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x343BA4u;
    SET_GPR_U32(ctx, 31, 0x343BACu);
    ctx->pc = 0x343BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343BA4u;
    // 0x343ba8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x343BA4u, 0x343BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343BACu;
label_343bac:
    // 0x343bac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x343bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x343bb0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x343bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x343bb4: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x343BB4u;
    {
        const bool branch_taken_0x343bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x343bb4) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343BBCu;
    // 0x343bbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343bc0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x343bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x343bc4: 0x90421924  lbu         $v0, 0x1924($v0)
    ctx->pc = 0x343bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571924u));
    // 0x343bc8: 0x10430041  beq         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x343BC8u;
    {
        const bool branch_taken_0x343bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x343bc8) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343BD0u;
    // 0x343bd0: 0x9383a1f4  lbu         $v1, -0x5E0C($gp)
    ctx->pc = 0x343bd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943220)));
    // 0x343bd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x343bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343bd8: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x343BD8u;
    {
        const bool branch_taken_0x343bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343bd8) {
            ctx->pc = 0x343CD8u;
            goto label_343cd8;
        }
    }
    ctx->pc = 0x343BE0u;
    // 0x343be0: 0x9383a058  lbu         $v1, -0x5FA8($gp)
    ctx->pc = 0x343be0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x343be4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x343be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343be8: 0x1462003b  bne         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x343BE8u;
    {
        const bool branch_taken_0x343be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343be8) {
            ctx->pc = 0x343CD8u;
            goto label_343cd8;
        }
    }
    ctx->pc = 0x343BF0u;
    // 0x343bf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x343bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343bf4:
    // 0x343bf4: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x343BF4u;
    {
        const bool branch_taken_0x343bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343bf4) {
            ctx->pc = 0x343D24u;
            goto label_343d24;
        }
    }
    ctx->pc = 0x343BFCu;
    // 0x343bfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343c00: 0x9784a210  lhu         $a0, -0x5DF0($gp)
    ctx->pc = 0x343c00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294943248)));
    // 0x343c04: 0x904315e4  lbu         $v1, 0x15E4($v0)
    ctx->pc = 0x343c04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x343c08: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x343c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x343c0c: 0xa782a210  sh          $v0, -0x5DF0($gp)
    ctx->pc = 0x343c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 2));
    // 0x343c10: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x343c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x343c14: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x343c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x343c18: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x343c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x343c1c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x343c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x343c20: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x343c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x343c24: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x343c24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x343c28: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x343C28u;
    {
        const bool branch_taken_0x343c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x343c28) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343C30u;
    // 0x343c30: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x343C30u;
    {
        const bool branch_taken_0x343c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C30u;
        // 0x343c34: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c30) {
            ctx->pc = 0x343D28u;
            goto label_343d28;
        }
    }
    ctx->pc = 0x343C38u;
label_343c38:
    // 0x343c38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x343c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343c40: 0xa04015ce  sb          $zero, 0x15CE($v0)
    ctx->pc = 0x343c40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CEu, _value); } while (0);
    // 0x343c44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343c48: 0xc07bc30  jal         func_1EF0C0
    ctx->pc = 0x343C48u;
    SET_GPR_U32(ctx, 31, 0x343C50u);
    ctx->pc = 0x343C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343C48u;
    // 0x343c4c: 0xa04317d5  sb          $v1, 0x17D5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6101), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0C0u, 0x343C48u, 0x343C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343C50u;
label_343c50:
    // 0x343c50: 0x9383a200  lbu         $v1, -0x5E00($gp)
    ctx->pc = 0x343c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943232)));
    // 0x343c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x343c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343c58: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x343C58u;
    {
        const bool branch_taken_0x343c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343c58) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343C60u;
    // 0x343c60: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343c64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343c68: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x343C68u;
    {
        const bool branch_taken_0x343c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C68u;
        // 0x343c6c: 0xa382a204  sb          $v0, -0x5DFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c68) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343C70u;
label_343c70:
    // 0x343c70: 0xc0d0c90  jal         func_343240
    ctx->pc = 0x343C70u;
    SET_GPR_U32(ctx, 31, 0x343C78u);
    ctx->pc = 0x343240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343240u, 0x343C70u, 0x343C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343C78u;
label_343c78:
    // 0x343c78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x343c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x343c7c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x343C7Cu;
    {
        const bool branch_taken_0x343c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343c7c) {
            ctx->pc = 0x343CD0u;
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343C84u;
    // 0x343c84: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343c84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343c88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343c8c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343c90:
    // 0x343c90: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x343C90u;
    SET_GPR_U32(ctx, 31, 0x343C98u);
    ctx->pc = 0x343C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343C90u;
    // 0x343c94: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x343C90u, 0x343C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343C98u;
label_343c98:
    // 0x343c98: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343c98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343c9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343ca0: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343ca4:
    // 0x343ca4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343ca8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343CA8u;
    SET_GPR_U32(ctx, 31, 0x343CB0u);
    ctx->pc = 0x343CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343CA8u;
    // 0x343cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343CA8u, 0x343CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343CB0u;
label_343cb0:
    // 0x343cb0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x343cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343cb4: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343CB4u;
    SET_GPR_U32(ctx, 31, 0x343CBCu);
    ctx->pc = 0x343CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343CB4u;
    // 0x343cb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343CB4u, 0x343CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343CBCu;
label_343cbc:
    // 0x343cbc: 0xa380a208  sb          $zero, -0x5DF8($gp)
    ctx->pc = 0x343cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 0));
    // 0x343cc0: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x343cc0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x343cc4: 0xa380a20c  sb          $zero, -0x5DF4($gp)
    ctx->pc = 0x343cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 0));
    // 0x343cc8: 0xa380a204  sb          $zero, -0x5DFC($gp)
    ctx->pc = 0x343cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 0));
    // 0x343ccc: 0xa780a210  sh          $zero, -0x5DF0($gp)
    ctx->pc = 0x343cccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 0));
label_343cd0:
    // 0x343cd0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x343CD0u;
    {
        const bool branch_taken_0x343cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CD0u;
        // 0x343cd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343cd0) {
            ctx->pc = 0x343D40u;
            goto label_343d40;
        }
    }
    ctx->pc = 0x343CD8u;
label_343cd8:
    // 0x343cd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x343cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343cdc:
    // 0x343cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343ce0: 0xc053e1c  jal         func_14F870
    ctx->pc = 0x343CE0u;
    SET_GPR_U32(ctx, 31, 0x343CE8u);
    ctx->pc = 0x343CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343CE0u;
    // 0x343ce4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x343CE0u, 0x343CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343CE8u;
label_343ce8:
    // 0x343ce8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x343CE8u;
    {
        const bool branch_taken_0x343ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343ce8) {
            ctx->pc = 0x343D1Cu;
            goto label_343d1c;
        }
    }
    ctx->pc = 0x343CF0u;
    // 0x343cf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343cf4: 0xc053e1c  jal         func_14F870
    ctx->pc = 0x343CF4u;
    SET_GPR_U32(ctx, 31, 0x343CFCu);
    ctx->pc = 0x343CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343CF4u;
    // 0x343cf8: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x343CF4u, 0x343CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343CFCu;
label_343cfc:
    // 0x343cfc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x343CFCu;
    {
        const bool branch_taken_0x343cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343cfc) {
            ctx->pc = 0x343D1Cu;
            goto label_343d1c;
        }
    }
    ctx->pc = 0x343D04u;
    // 0x343d04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x343d04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x343d08: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x343d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x343d0c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x343D0Cu;
    {
        const bool branch_taken_0x343d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343d0c) {
            ctx->pc = 0x343CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343cdc;
        }
    }
    ctx->pc = 0x343D14u;
    // 0x343d14: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x343D14u;
    {
        const bool branch_taken_0x343d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343D14u;
        // 0x343d18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343d14) {
            ctx->pc = 0x343BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343bf4;
        }
    }
    ctx->pc = 0x343D1Cu;
label_343d1c:
    // 0x343d1c: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x343D1Cu;
    {
        const bool branch_taken_0x343d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343D1Cu;
        // 0x343d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343d1c) {
            ctx->pc = 0x343BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343bf4;
        }
    }
    ctx->pc = 0x343D24u;
label_343d24:
    // 0x343d24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x343d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343d28:
    // 0x343d28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343d2c: 0xa04317d5  sb          $v1, 0x17D5($v0)
    ctx->pc = 0x343d2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5717D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D5u, _value); } while (0);
    // 0x343d30: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343d30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343d34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343d38: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x343D38u;
    {
        const bool branch_taken_0x343d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343D38u;
        // 0x343d3c: 0xa382a204  sb          $v0, -0x5DFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343d38) {
            ctx->pc = 0x343CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343cd0;
        }
    }
    ctx->pc = 0x343D40u;
label_343d40:
    // 0x343d40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x343d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x343d44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x343d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x343d48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x343d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x343D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343D4Cu;
        // 0x343d50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343D54u;
    // 0x343d54: 0x0  nop
    ctx->pc = 0x343d54u;
    // NOP
    // 0x343d58: 0x0  nop
    ctx->pc = 0x343d58u;
    // NOP
    // 0x343d5c: 0x0  nop
    ctx->pc = 0x343d5cu;
    // NOP
    ctx->pc = 0x343d60u;
}
