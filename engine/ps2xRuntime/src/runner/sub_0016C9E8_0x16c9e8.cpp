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

// Function: sub_0016C9E8
// Address: 0x16c9e8 - 0x16cb48
void sub_0016C9E8_0x16c9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C9E8_0x16c9e8");
#endif

    switch (ctx->pc) {
        case 0x16ca18u: goto label_16ca18;
        case 0x16ca24u: goto label_16ca24;
        case 0x16ca2cu: goto label_16ca2c;
        case 0x16ca38u: goto label_16ca38;
        case 0x16ca44u: goto label_16ca44;
        case 0x16ca58u: goto label_16ca58;
        case 0x16ca68u: goto label_16ca68;
        case 0x16ca74u: goto label_16ca74;
        case 0x16ca88u: goto label_16ca88;
        case 0x16ca98u: goto label_16ca98;
        case 0x16caa8u: goto label_16caa8;
        case 0x16cac8u: goto label_16cac8;
        case 0x16cadcu: goto label_16cadc;
        case 0x16cae8u: goto label_16cae8;
        case 0x16caf8u: goto label_16caf8;
        case 0x16cb00u: goto label_16cb00;
        case 0x16cb08u: goto label_16cb08;
        case 0x16cb10u: goto label_16cb10;
        case 0x16cb18u: goto label_16cb18;
        case 0x16cb20u: goto label_16cb20;
        case 0x16cb28u: goto label_16cb28;
        default: break;
    }

    ctx->pc = 0x16c9e8u;

    // 0x16c9e8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x16c9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x16c9ec: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x16c9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x16c9f0: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x16c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x16c9f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16c9f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c9f8: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x16c9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x16c9fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16c9fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca04: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x16ca04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x16ca08: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x16ca08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x16ca0c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x16ca0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x16ca10: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16CA10u;
    SET_GPR_U32(ctx, 31, 0x16CA18u);
    ctx->pc = 0x16CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA10u;
    // 0x16ca14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16CA10u, 0x16CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA18u;
label_16ca18:
    // 0x16ca18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16ca18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca1c: 0xc05b18a  jal         func_16C628
    ctx->pc = 0x16CA1Cu;
    SET_GPR_U32(ctx, 31, 0x16CA24u);
    ctx->pc = 0x16CA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA1Cu;
    // 0x16ca20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C628u, 0x16CA1Cu, 0x16CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA24u;
label_16ca24:
    // 0x16ca24: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CA24u;
    SET_GPR_U32(ctx, 31, 0x16CA2Cu);
    ctx->pc = 0x16CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA24u;
    // 0x16ca28: 0x24046000  addiu       $a0, $zero, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CA24u, 0x16CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA2Cu;
label_16ca2c:
    // 0x16ca2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16ca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ca30: 0xc05a32c  jal         func_168CB0
    ctx->pc = 0x16CA30u;
    SET_GPR_U32(ctx, 31, 0x16CA38u);
    ctx->pc = 0x16CA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA30u;
    // 0x16ca34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CB0u, 0x16CA30u, 0x16CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA38u;
label_16ca38:
    // 0x16ca38: 0x24046001  addiu       $a0, $zero, 0x6001
    ctx->pc = 0x16ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24577));
    // 0x16ca3c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CA3Cu;
    SET_GPR_U32(ctx, 31, 0x16CA44u);
    ctx->pc = 0x16CA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA3Cu;
    // 0x16ca40: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CA3Cu, 0x16CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA44u;
label_16ca44:
    // 0x16ca44: 0x24046100  addiu       $a0, $zero, 0x6100
    ctx->pc = 0x16ca44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24832));
    // 0x16ca48: 0x6400038  bltz        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x16CA48u;
    {
        const bool branch_taken_0x16ca48 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x16CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA48u;
        // 0x16ca4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca48) {
            ctx->pc = 0x16CB2Cu;
            goto label_16cb2c;
        }
    }
    ctx->pc = 0x16CA50u;
    // 0x16ca50: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CA50u;
    SET_GPR_U32(ctx, 31, 0x16CA58u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CA50u, 0x16CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA58u;
label_16ca58:
    // 0x16ca58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ca5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca60: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x16CA60u;
    SET_GPR_U32(ctx, 31, 0x16CA68u);
    ctx->pc = 0x16CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA60u;
    // 0x16ca64: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x16CA60u, 0x16CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA68u;
label_16ca68:
    // 0x16ca68: 0x24046101  addiu       $a0, $zero, 0x6101
    ctx->pc = 0x16ca68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24833));
    // 0x16ca6c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CA6Cu;
    SET_GPR_U32(ctx, 31, 0x16CA74u);
    ctx->pc = 0x16CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA6Cu;
    // 0x16ca70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CA6Cu, 0x16CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA74u;
label_16ca74:
    // 0x16ca74: 0x24046200  addiu       $a0, $zero, 0x6200
    ctx->pc = 0x16ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25088));
    // 0x16ca78: 0x620002c  bltz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x16CA78u;
    {
        const bool branch_taken_0x16ca78 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x16CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA78u;
        // 0x16ca7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca78) {
            ctx->pc = 0x16CB2Cu;
            goto label_16cb2c;
        }
    }
    ctx->pc = 0x16CA80u;
    // 0x16ca80: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CA80u;
    SET_GPR_U32(ctx, 31, 0x16CA88u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CA80u, 0x16CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA88u;
label_16ca88:
    // 0x16ca88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16ca88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ca8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca90: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x16CA90u;
    SET_GPR_U32(ctx, 31, 0x16CA98u);
    ctx->pc = 0x16CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA90u;
    // 0x16ca94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x16CA90u, 0x16CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA98u;
label_16ca98:
    // 0x16ca98: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x16ca98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ca9c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x16ca9cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x16caa0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CAA0u;
    SET_GPR_U32(ctx, 31, 0x16CAA8u);
    ctx->pc = 0x16CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CAA0u;
    // 0x16caa4: 0x24046201  addiu       $a0, $zero, 0x6201 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25089));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CAA0u, 0x16CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CAA8u;
label_16caa8:
    // 0x16caa8: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x16caa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16caac: 0x2a231001  slti        $v1, $s1, 0x1001
    ctx->pc = 0x16caacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x16cab0: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x16cab0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x16cab4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16cab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cab8: 0x600001c  bltz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x16CAB8u;
    {
        const bool branch_taken_0x16cab8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x16CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAB8u;
        // 0x16cabc: 0x24046300  addiu       $a0, $zero, 0x6300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cab8) {
            ctx->pc = 0x16CB2Cu;
            goto label_16cb2c;
        }
    }
    ctx->pc = 0x16CAC0u;
    // 0x16cac0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CAC0u;
    SET_GPR_U32(ctx, 31, 0x16CAC8u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CAC0u, 0x16CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CAC8u;
label_16cac8:
    // 0x16cac8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16cac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cacc: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x16caccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x16cad0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x16cad0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x16cad4: 0xc05a35c  jal         func_168D70
    ctx->pc = 0x16CAD4u;
    SET_GPR_U32(ctx, 31, 0x16CADCu);
    ctx->pc = 0x16CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CAD4u;
    // 0x16cad8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D70u, 0x16CAD4u, 0x16CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CADCu;
label_16cadc:
    // 0x16cadc: 0x24046301  addiu       $a0, $zero, 0x6301
    ctx->pc = 0x16cadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25345));
    // 0x16cae0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CAE0u;
    SET_GPR_U32(ctx, 31, 0x16CAE8u);
    ctx->pc = 0x16CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CAE0u;
    // 0x16cae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CAE0u, 0x16CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CAE8u;
label_16cae8:
    // 0x16cae8: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16CAE8u;
    {
        const bool branch_taken_0x16cae8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x16CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAE8u;
        // 0x16caec: 0x24046500  addiu       $a0, $zero, 0x6500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cae8) {
            ctx->pc = 0x16CB10u;
            goto label_16cb10;
        }
    }
    ctx->pc = 0x16CAF0u;
    // 0x16caf0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CAF0u;
    SET_GPR_U32(ctx, 31, 0x16CAF8u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CAF0u, 0x16CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CAF8u;
label_16caf8:
    // 0x16caf8: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16CAF8u;
    SET_GPR_U32(ctx, 31, 0x16CB00u);
    ctx->pc = 0x16CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CAF8u;
    // 0x16cafc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16CAF8u, 0x16CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB00u;
label_16cb00:
    // 0x16cb00: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CB00u;
    SET_GPR_U32(ctx, 31, 0x16CB08u);
    ctx->pc = 0x16CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB00u;
    // 0x16cb04: 0x24046501  addiu       $a0, $zero, 0x6501 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25857));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CB00u, 0x16CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB08u;
label_16cb08:
    // 0x16cb08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16CB08u;
    {
        const bool branch_taken_0x16cb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB08u;
        // 0x16cb0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb08) {
            ctx->pc = 0x16CB2Cu;
            goto label_16cb2c;
        }
    }
    ctx->pc = 0x16CB10u;
label_16cb10:
    // 0x16cb10: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CB10u;
    SET_GPR_U32(ctx, 31, 0x16CB18u);
    ctx->pc = 0x16CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB10u;
    // 0x16cb14: 0x24046400  addiu       $a0, $zero, 0x6400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CB10u, 0x16CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB18u;
label_16cb18:
    // 0x16cb18: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16CB18u;
    SET_GPR_U32(ctx, 31, 0x16CB20u);
    ctx->pc = 0x16CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB18u;
    // 0x16cb1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16CB18u, 0x16CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB20u;
label_16cb20:
    // 0x16cb20: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CB20u;
    SET_GPR_U32(ctx, 31, 0x16CB28u);
    ctx->pc = 0x16CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB20u;
    // 0x16cb24: 0x24046401  addiu       $a0, $zero, 0x6401 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25601));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CB20u, 0x16CB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB28u;
label_16cb28:
    // 0x16cb28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16cb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16cb2c:
    // 0x16cb2c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x16cb2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x16cb30: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x16cb30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x16cb34: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x16cb34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x16cb38: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x16cb38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x16cb3c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x16cb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x16cb40: 0x3e00008  jr          $ra
    ctx->pc = 0x16CB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB40u;
        // 0x16cb44: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CB48u;
}
