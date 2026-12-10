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

// Function: sub_00112C28
// Address: 0x112c28 - 0x112d80
void sub_00112C28_0x112c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112C28_0x112c28");
#endif

    switch (ctx->pc) {
        case 0x112c78u: goto label_112c78;
        case 0x112c9cu: goto label_112c9c;
        case 0x112cacu: goto label_112cac;
        case 0x112cd8u: goto label_112cd8;
        case 0x112cfcu: goto label_112cfc;
        case 0x112d0cu: goto label_112d0c;
        case 0x112d24u: goto label_112d24;
        case 0x112d50u: goto label_112d50;
        case 0x112d74u: goto label_112d74;
        default: break;
    }

    ctx->pc = 0x112c28u;

    // 0x112c28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x112c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x112c2c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x112c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x112c30: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x112c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x112c34: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x112c34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x112c38: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x112c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x112c3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x112c3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c40: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x112c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x112c44: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x112c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x112c48: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x112c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x112c4c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x112c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x112c50: 0x16800016  bnez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x112C50u;
    {
        const bool branch_taken_0x112c50 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x112C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C50u;
        // 0x112c54: 0x8e515258  lw          $s1, 0x5258($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c50) {
            ctx->pc = 0x112CACu;
            goto label_112cac;
        }
    }
    ctx->pc = 0x112C58u;
    // 0x112c58: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x112c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x112c5c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x112c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x112c60: 0xac622f40  sw          $v0, 0x2F40($v1)
    ctx->pc = 0x112c60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3D2F40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2F40u, _value); } while (0);
    // 0x112c64: 0x24702f40  addiu       $s0, $v1, 0x2F40
    ctx->pc = 0x112c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 12096));
    // 0x112c68: 0xae405258  sw          $zero, 0x5258($s2)
    ctx->pc = 0x112c68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 21080), GPR_U32(ctx, 0));
    // 0x112c6c: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x112c6cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x112c70: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x112c70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D2F44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2F44u, _value); } while (0);
    // 0x112c74: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x112c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_112c78:
    // 0x112c78: 0x26642d00  addiu       $a0, $s3, 0x2D00
    ctx->pc = 0x112c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 11520));
    // 0x112c7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x112c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112c80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x112c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x112c84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c88: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x112c88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x112c8c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x112c8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c90: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x112c90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x112c94: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x112C94u;
    SET_GPR_U32(ctx, 31, 0x112C9Cu);
    ctx->pc = 0x112C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112C94u;
    // 0x112c98: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x112C94u, 0x112C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C9Cu;
label_112c9c:
    // 0x112c9c: 0x442fff6  bltzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x112C9Cu;
    {
        const bool branch_taken_0x112c9c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x112c9c) {
            ctx->pc = 0x112CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112C9Cu;
            // 0x112ca0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112c78;
        }
    }
    ctx->pc = 0x112CA4u;
    // 0x112ca4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x112CA4u;
    {
        const bool branch_taken_0x112ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CA4u;
        // 0x112ca8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ca4) {
            ctx->pc = 0x112D28u;
            goto label_112d28;
        }
    }
    ctx->pc = 0x112CACu;
label_112cac:
    // 0x112cac: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x112CACu;
    {
        const bool branch_taken_0x112cac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x112CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CACu;
        // 0x112cb0: 0x3c15003d  lui         $s5, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112cac) {
            ctx->pc = 0x112D04u;
            goto label_112d04;
        }
    }
    ctx->pc = 0x112CB4u;
    // 0x112cb4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x112cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x112cb8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x112cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x112cbc: 0xac432f40  sw          $v1, 0x2F40($v0)
    ctx->pc = 0x112cbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3D2F40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2F40u, _value); } while (0);
    // 0x112cc0: 0x24502f40  addiu       $s0, $v0, 0x2F40
    ctx->pc = 0x112cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12096));
    // 0x112cc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x112cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112cc8: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x112cc8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x112ccc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x112cccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3D2F44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2F44u, _value); } while (0);
    // 0x112cd0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x112cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x112cd4: 0x0  nop
    ctx->pc = 0x112cd4u;
    // NOP
label_112cd8:
    // 0x112cd8: 0x26642d00  addiu       $a0, $s3, 0x2D00
    ctx->pc = 0x112cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 11520));
    // 0x112cdc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x112cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112ce0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x112ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ce4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x112ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ce8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x112ce8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x112cec: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x112cecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112cf0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x112cf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x112cf4: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x112CF4u;
    SET_GPR_U32(ctx, 31, 0x112CFCu);
    ctx->pc = 0x112CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CF4u;
    // 0x112cf8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x112CF4u, 0x112CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CFCu;
label_112cfc:
    // 0x112cfc: 0x442fff6  bltzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x112CFCu;
    {
        const bool branch_taken_0x112cfc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x112cfc) {
            ctx->pc = 0x112D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112CFCu;
            // 0x112d00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112cd8;
        }
    }
    ctx->pc = 0x112D04u;
label_112d04:
    // 0x112d04: 0xc043d08  jal         func_10F420
    ctx->pc = 0x112D04u;
    SET_GPR_U32(ctx, 31, 0x112D0Cu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x112D04u, 0x112D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112D0Cu;
label_112d0c:
    // 0x112d0c: 0xaebc2fc0  sw          $gp, 0x2FC0($s5)
    ctx->pc = 0x112d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12224), GPR_U32(ctx, 28));
    // 0x112d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x112d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112d14: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x112D14u;
    {
        const bool branch_taken_0x112d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x112D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D14u;
        // 0x112d18: 0xae545258  sw          $s4, 0x5258($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 21080), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d14) {
            ctx->pc = 0x112D24u;
            goto label_112d24;
        }
    }
    ctx->pc = 0x112D1Cu;
    // 0x112d1c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x112D1Cu;
    SET_GPR_U32(ctx, 31, 0x112D24u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x112D1Cu, 0x112D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112D24u;
label_112d24:
    // 0x112d24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x112d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_112d28:
    // 0x112d28: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x112d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x112d2c: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x112d2cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x112d30: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x112d30u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x112d34: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x112d34u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112d38: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x112d38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112d3c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x112d3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112d40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x112d40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112d44: 0x3e00008  jr          $ra
    ctx->pc = 0x112D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D44u;
        // 0x112d48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112D4Cu;
    // 0x112d4c: 0x0  nop
    ctx->pc = 0x112d4cu;
    // NOP
label_112d50:
    // 0x112d50: 0x3402c348  ori         $v0, $zero, 0xC348
    ctx->pc = 0x112d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49992);
    // 0x112d54: 0x2483bedd  addiu       $v1, $a0, -0x4123
    ctx->pc = 0x112d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950621));
    // 0x112d58: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x112d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x112d5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x112D5Cu;
    {
        const bool branch_taken_0x112d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D5Cu;
        // 0x112d60: 0x3c030035  lui         $v1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d5c) {
            ctx->pc = 0x112D74u;
            goto label_112d74;
        }
    }
    ctx->pc = 0x112D64u;
    // 0x112d64: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x112D64u;
    {
        const bool branch_taken_0x112d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D64u;
        // 0x112d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d64) {
            ctx->pc = 0x112D78u;
            goto label_112d78;
        }
    }
    ctx->pc = 0x112D6Cu;
    // 0x112d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x112D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D6Cu;
        // 0x112d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112D74u;
label_112d74:
    // 0x112d74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_112d78:
    // 0x112d78: 0x3e00008  jr          $ra
    ctx->pc = 0x112D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D78u;
        // 0x112d7c: 0xac64525c  sw          $a0, 0x525C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21084), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112D80u;
}
