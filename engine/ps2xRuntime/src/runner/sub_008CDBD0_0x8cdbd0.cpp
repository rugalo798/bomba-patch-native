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

// Function: sub_008CDBD0
// Address: 0x8cdbd0 - 0x8cdd10
void sub_008CDBD0_0x8cdbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDBD0_0x8cdbd0");
#endif

    switch (ctx->pc) {
        case 0x8cdc00u: goto label_8cdc00;
        case 0x8cdc08u: goto label_8cdc08;
        case 0x8cdc10u: goto label_8cdc10;
        case 0x8cdc20u: goto label_8cdc20;
        case 0x8cdc38u: goto label_8cdc38;
        case 0x8cdc64u: goto label_8cdc64;
        case 0x8cdc90u: goto label_8cdc90;
        case 0x8cdcc4u: goto label_8cdcc4;
        case 0x8cdcd4u: goto label_8cdcd4;
        case 0x8cdce4u: goto label_8cdce4;
        case 0x8cdcf0u: goto label_8cdcf0;
        case 0x8cdcf8u: goto label_8cdcf8;
        default: break;
    }

    ctx->pc = 0x8cdbd0u;

    // 0x8cdbd0: 0x82336f8  j           func_8CDBE0
    ctx->pc = 0x8CDBD0u;
    ctx->pc = 0x8CDBE0u;
    goto label_8cdbe0;
    ctx->pc = 0x8CDBD8u;
    // 0x8cdbd8: 0x0  nop
    ctx->pc = 0x8cdbd8u;
    // NOP
    // 0x8cdbdc: 0x0  nop
    ctx->pc = 0x8cdbdcu;
    // NOP
label_8cdbe0:
    // 0x8cdbe0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x8cdbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x8cdbe4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdbe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cdbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cdbec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cdbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cdbf0: 0x8c63fab0  lw          $v1, -0x550($v1)
    ctx->pc = 0x8cdbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CFAB0u));
    // 0x8cdbf4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cdbf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cdbf8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CDBF8u;
    {
        const bool branch_taken_0x8cdbf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDBF8u;
        // 0x8cdbfc: 0x2610fab0  addiu       $s0, $s0, -0x550 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdbf8) {
            ctx->pc = 0x8CDC08u;
            goto label_8cdc08;
        }
    }
    ctx->pc = 0x8CDC00u;
label_8cdc00:
    // 0x8cdc00: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x8CDC00u;
    {
        const bool branch_taken_0x8cdc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDC00u;
        // 0x8cdc04: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdc00) {
            ctx->pc = 0x8CDCF8u;
            goto label_8cdcf8;
        }
    }
    ctx->pc = 0x8CDC08u;
label_8cdc08:
    // 0x8cdc08: 0xc0b7d04  jal         func_2DF410
    ctx->pc = 0x8CDC08u;
    SET_GPR_U32(ctx, 31, 0x8CDC10u);
    ctx->pc = 0x8CDC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDC08u;
    // 0x8cdc0c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF410u, 0x8CDC08u, 0x8CDC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDC10u;
label_8cdc10:
    // 0x8cdc10: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8cdc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8cdc14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8cdc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdc18: 0xc0b7cbc  jal         func_2DF2F0
    ctx->pc = 0x8CDC18u;
    SET_GPR_U32(ctx, 31, 0x8CDC20u);
    ctx->pc = 0x8CDC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDC18u;
    // 0x8cdc1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF2F0u, 0x8CDC18u, 0x8CDC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDC20u;
label_8cdc20:
    // 0x8cdc20: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cdc20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cdc24: 0xa200009f  sb          $zero, 0x9F($s0)
    ctx->pc = 0x8cdc24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 159), (uint8_t)GPR_U32(ctx, 0));
    // 0x8cdc28: 0x24a5e860  addiu       $a1, $a1, -0x17A0
    ctx->pc = 0x8cdc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961248));
    // 0x8cdc2c: 0xa200009e  sb          $zero, 0x9E($s0)
    ctx->pc = 0x8cdc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 158), (uint8_t)GPR_U32(ctx, 0));
    // 0x8cdc30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x8cdc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x8cdc34: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x8cdc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_8cdc38:
    // 0x8cdc38: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x8cdc38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cdc3c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cdc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cdc40: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x8cdc40u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x8cdc44: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x8cdc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8cdc48: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x8cdc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x8cdc4c: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CDC4Cu;
    {
        const bool branch_taken_0x8cdc4c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x8cdc4c) {
            ctx->pc = 0x8CDC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdc38;
        }
    }
    ctx->pc = 0x8CDC54u;
    // 0x8cdc54: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cdc54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cdc58: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x8cdc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x8cdc5c: 0x2484f8d0  addiu       $a0, $a0, -0x730
    ctx->pc = 0x8cdc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965456));
    // 0x8cdc60: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x8cdc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_8cdc64:
    // 0x8cdc64: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x8cdc64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cdc68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cdc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cdc6c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x8cdc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x8cdc70: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x8cdc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8cdc74: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x8cdc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x8cdc78: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CDC78u;
    {
        const bool branch_taken_0x8cdc78 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x8cdc78) {
            ctx->pc = 0x8CDC64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdc64;
        }
    }
    ctx->pc = 0x8CDC80u;
    // 0x8cdc80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cdc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cdc84: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x8cdc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x8cdc88: 0x24a5f9c0  addiu       $a1, $a1, -0x640
    ctx->pc = 0x8cdc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965696));
    // 0x8cdc8c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x8cdc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_8cdc90:
    // 0x8cdc90: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cdc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdc94: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cdc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cdc98: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x8cdc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8cdc9c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8cdc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x8cdca0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x8cdca0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x8cdca4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x8cdca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x8cdca8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CDCA8u;
    {
        const bool branch_taken_0x8cdca8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x8CDCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDCA8u;
        // 0x8cdcac: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdca8) {
            ctx->pc = 0x8CDC90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdc90;
        }
    }
    ctx->pc = 0x8CDCB0u;
    // 0x8cdcb0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8cdcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cdcb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cdcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdcb8: 0xa202009d  sb          $v0, 0x9D($s0)
    ctx->pc = 0x8cdcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 157), (uint8_t)GPR_U32(ctx, 2));
    // 0x8cdcbc: 0xc0b788c  jal         func_2DE230
    ctx->pc = 0x8CDCBCu;
    SET_GPR_U32(ctx, 31, 0x8CDCC4u);
    ctx->pc = 0x8CDCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDCBCu;
    // 0x8cdcc0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE230u, 0x8CDCBCu, 0x8CDCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDCC4u;
label_8cdcc4:
    // 0x8cdcc4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8cdcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cdcc8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cdcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cdccc: 0xc0b7834  jal         func_2DE0D0
    ctx->pc = 0x8CDCCCu;
    SET_GPR_U32(ctx, 31, 0x8CDCD4u);
    ctx->pc = 0x8CDCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDCCCu;
    // 0x8cdcd0: 0x24a5e950  addiu       $a1, $a1, -0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE0D0u, 0x8CDCCCu, 0x8CDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDCD4u;
label_8cdcd4:
    // 0x8cdcd4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8cdcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cdcd8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cdcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cdcdc: 0xc0b7824  jal         func_2DE090
    ctx->pc = 0x8CDCDCu;
    SET_GPR_U32(ctx, 31, 0x8CDCE4u);
    ctx->pc = 0x8CDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDCDCu;
    // 0x8cdce0: 0x24a5e960  addiu       $a1, $a1, -0x16A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE090u, 0x8CDCDCu, 0x8CDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDCE4u;
label_8cdce4:
    // 0x8cdce4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8cdce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cdce8: 0xc0b787c  jal         func_2DE1F0
    ctx->pc = 0x8CDCE8u;
    SET_GPR_U32(ctx, 31, 0x8CDCF0u);
    ctx->pc = 0x8CDCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDCE8u;
    // 0x8cdcec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE1F0u, 0x8CDCE8u, 0x8CDCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDCF0u;
label_8cdcf0:
    // 0x8cdcf0: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x8CDCF0u;
    {
        const bool branch_taken_0x8cdcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cdcf0) {
            ctx->pc = 0x8CDC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdc00;
        }
    }
    ctx->pc = 0x8CDCF8u;
label_8cdcf8:
    // 0x8cdcf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cdcf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDCFCu;
        // 0x8cdd00: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDD04u;
    // 0x8cdd04: 0x0  nop
    ctx->pc = 0x8cdd04u;
    // NOP
    // 0x8cdd08: 0x0  nop
    ctx->pc = 0x8cdd08u;
    // NOP
    // 0x8cdd0c: 0x0  nop
    ctx->pc = 0x8cdd0cu;
    // NOP
    ctx->pc = 0x8cdd10u;
}
