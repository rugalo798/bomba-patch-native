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

// Function: sub_00113B88
// Address: 0x113b88 - 0x113ce0
void sub_00113B88_0x113b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113B88_0x113b88");
#endif

    switch (ctx->pc) {
        case 0x113ba8u: goto label_113ba8;
        case 0x113bb4u: goto label_113bb4;
        case 0x113be0u: goto label_113be0;
        case 0x113be8u: goto label_113be8;
        case 0x113bf8u: goto label_113bf8;
        case 0x113c0cu: goto label_113c0c;
        case 0x113c14u: goto label_113c14;
        case 0x113c1cu: goto label_113c1c;
        case 0x113c30u: goto label_113c30;
        case 0x113c38u: goto label_113c38;
        case 0x113c58u: goto label_113c58;
        case 0x113c6cu: goto label_113c6c;
        case 0x113c90u: goto label_113c90;
        case 0x113c98u: goto label_113c98;
        case 0x113cbcu: goto label_113cbc;
        default: break;
    }

    ctx->pc = 0x113b88u;

    // 0x113b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x113b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x113b8c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x113b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x113b90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x113b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x113b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x113b9c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x113b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x113ba0: 0xc044d64  jal         func_113590
    ctx->pc = 0x113BA0u;
    SET_GPR_U32(ctx, 31, 0x113BA8u);
    ctx->pc = 0x113BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113BA0u;
    // 0x113ba4: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113590u, 0x113BA0u, 0x113BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113BA8u;
label_113ba8:
    // 0x113ba8: 0x8e045328  lw          $a0, 0x5328($s0)
    ctx->pc = 0x113ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21288)));
    // 0x113bac: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x113BACu;
    SET_GPR_U32(ctx, 31, 0x113BB4u);
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x113BACu, 0x113BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113BB4u;
label_113bb4:
    // 0x113bb4: 0x8e035328  lw          $v1, 0x5328($s0)
    ctx->pc = 0x113bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21288)));
    // 0x113bb8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x113BB8u;
    {
        const bool branch_taken_0x113bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x113BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BB8u;
        // 0x113bbc: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bb8) {
            ctx->pc = 0x113BE8u;
            goto label_113be8;
        }
    }
    ctx->pc = 0x113BC0u;
    // 0x113bc0: 0x8c435310  lw          $v1, 0x5310($v0)
    ctx->pc = 0x113bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21264)));
    // 0x113bc4: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x113BC4u;
    {
        const bool branch_taken_0x113bc4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x113BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BC4u;
        // 0x113bc8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bc4) {
            ctx->pc = 0x113C0Cu;
            goto label_113c0c;
        }
    }
    ctx->pc = 0x113BCCu;
    // 0x113bcc: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x113bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x113bd0: 0x8c46531c  lw          $a2, 0x531C($v0)
    ctx->pc = 0x113bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21276)));
    // 0x113bd4: 0x24846fc8  addiu       $a0, $a0, 0x6FC8
    ctx->pc = 0x113bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28616));
    // 0x113bd8: 0xc042012  jal         func_108048
    ctx->pc = 0x113BD8u;
    SET_GPR_U32(ctx, 31, 0x113BE0u);
    ctx->pc = 0x113BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113BD8u;
    // 0x113bdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x113BD8u, 0x113BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113BE0u;
label_113be0:
    // 0x113be0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x113BE0u;
    {
        const bool branch_taken_0x113be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BE0u;
        // 0x113be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113be0) {
            ctx->pc = 0x113CC8u;
            goto label_113cc8;
        }
    }
    ctx->pc = 0x113BE8u;
label_113be8:
    // 0x113be8: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113bec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x113becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113bf0: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x113BF0u;
    SET_GPR_U32(ctx, 31, 0x113BF8u);
    ctx->pc = 0x113BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113BF0u;
    // 0x113bf4: 0xac51531c  sw          $s1, 0x531C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 21276), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x113BF0u, 0x113BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113BF8u;
label_113bf8:
    // 0x113bf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x113BF8u;
    {
        const bool branch_taken_0x113bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BF8u;
        // 0x113bfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bf8) {
            ctx->pc = 0x113C14u;
            goto label_113c14;
        }
    }
    ctx->pc = 0x113C00u;
    // 0x113c00: 0x8e045328  lw          $a0, 0x5328($s0)
    ctx->pc = 0x113c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21288)));
    // 0x113c04: 0xc0414e0  jal         func_105380
    ctx->pc = 0x113C04u;
    SET_GPR_U32(ctx, 31, 0x113C0Cu);
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x113C04u, 0x113C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C0Cu;
label_113c0c:
    // 0x113c0c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x113C0Cu;
    {
        const bool branch_taken_0x113c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C0Cu;
        // 0x113c10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c0c) {
            ctx->pc = 0x113CC8u;
            goto label_113cc8;
        }
    }
    ctx->pc = 0x113C14u;
label_113c14:
    // 0x113c14: 0xc042248  jal         func_108920
    ctx->pc = 0x113C14u;
    SET_GPR_U32(ctx, 31, 0x113C1Cu);
    ctx->pc = 0x113C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C14u;
    // 0x113c18: 0x3c120035  lui         $s2, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x113C14u, 0x113C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C1Cu;
label_113c1c:
    // 0x113c1c: 0x8e42533c  lw          $v0, 0x533C($s2)
    ctx->pc = 0x113c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21308)));
    // 0x113c20: 0x4410029  bgez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x113C20u;
    {
        const bool branch_taken_0x113c20 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x113C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C20u;
        // 0x113c24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c20) {
            ctx->pc = 0x113CC8u;
            goto label_113cc8;
        }
    }
    ctx->pc = 0x113C28u;
    // 0x113c28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x113C28u;
    {
        const bool branch_taken_0x113c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C28u;
        // 0x113c2c: 0x3c110035  lui         $s1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c28) {
            ctx->pc = 0x113C54u;
            goto label_113c54;
        }
    }
    ctx->pc = 0x113C30u;
label_113c30:
    // 0x113c30: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x113c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x113c34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x113c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_113c38:
    // 0x113c38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x113c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x113c3c: 0x0  nop
    ctx->pc = 0x113c3cu;
    // NOP
    // 0x113c40: 0x0  nop
    ctx->pc = 0x113c40u;
    // NOP
    // 0x113c44: 0x0  nop
    ctx->pc = 0x113c44u;
    // NOP
    // 0x113c48: 0x0  nop
    ctx->pc = 0x113c48u;
    // NOP
    // 0x113c4c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x113C4Cu;
    {
        const bool branch_taken_0x113c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x113c4c) {
            ctx->pc = 0x113C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113c38;
        }
    }
    ctx->pc = 0x113C54u;
label_113c54:
    // 0x113c54: 0x263064d0  addiu       $s0, $s1, 0x64D0
    ctx->pc = 0x113c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25808));
label_113c58:
    // 0x113c58: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x113c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x113c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x113c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c60: 0x34a50595  ori         $a1, $a1, 0x595
    ctx->pc = 0x113c60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1429);
    // 0x113c64: 0xc042432  jal         func_1090C8
    ctx->pc = 0x113C64u;
    SET_GPR_U32(ctx, 31, 0x113C6Cu);
    ctx->pc = 0x113C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C64u;
    // 0x113c68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x113C64u, 0x113C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C6Cu;
label_113c6c:
    // 0x113c6c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x113C6Cu;
    {
        const bool branch_taken_0x113c6c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x113c6c) {
            ctx->pc = 0x113C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113C6Cu;
            // 0x113c70: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113CBCu;
            goto label_113cbc;
        }
    }
    ctx->pc = 0x113C74u;
    // 0x113c74: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113c78: 0x8c435310  lw          $v1, 0x5310($v0)
    ctx->pc = 0x113c78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355310u));
    // 0x113c7c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x113C7Cu;
    {
        const bool branch_taken_0x113c7c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x113C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C7Cu;
        // 0x113c80: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c7c) {
            ctx->pc = 0x113C94u;
            goto label_113c94;
        }
    }
    ctx->pc = 0x113C84u;
    // 0x113c84: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x113c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x113c88: 0xc042012  jal         func_108048
    ctx->pc = 0x113C88u;
    SET_GPR_U32(ctx, 31, 0x113C90u);
    ctx->pc = 0x113C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C88u;
    // 0x113c8c: 0x24846ff0  addiu       $a0, $a0, 0x6FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x113C88u, 0x113C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C90u;
label_113c90:
    // 0x113c90: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x113c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_113c94:
    // 0x113c94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x113c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_113c98:
    // 0x113c98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x113c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x113c9c: 0x0  nop
    ctx->pc = 0x113c9cu;
    // NOP
    // 0x113ca0: 0x0  nop
    ctx->pc = 0x113ca0u;
    // NOP
    // 0x113ca4: 0x0  nop
    ctx->pc = 0x113ca4u;
    // NOP
    // 0x113ca8: 0x0  nop
    ctx->pc = 0x113ca8u;
    // NOP
    // 0x113cac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x113CACu;
    {
        const bool branch_taken_0x113cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x113cac) {
            ctx->pc = 0x113C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113c98;
        }
    }
    ctx->pc = 0x113CB4u;
    // 0x113cb4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x113CB4u;
    {
        const bool branch_taken_0x113cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CB4u;
        // 0x113cb8: 0x263064d0  addiu       $s0, $s1, 0x64D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cb4) {
            ctx->pc = 0x113C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113c58;
        }
    }
    ctx->pc = 0x113CBCu;
label_113cbc:
    // 0x113cbc: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x113CBCu;
    {
        const bool branch_taken_0x113cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CBCu;
        // 0x113cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cbc) {
            ctx->pc = 0x113C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113c30;
        }
    }
    ctx->pc = 0x113CC4u;
    // 0x113cc4: 0xae40533c  sw          $zero, 0x533C($s2)
    ctx->pc = 0x113cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 21308), GPR_U32(ctx, 0));
label_113cc8:
    // 0x113cc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x113cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113ccc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x113cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113cd0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x113cd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113cd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113cd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x113CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CD8u;
        // 0x113cdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113CE0u;
}
