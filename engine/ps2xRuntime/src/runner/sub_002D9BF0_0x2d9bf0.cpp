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

// Function: sub_002D9BF0
// Address: 0x2d9bf0 - 0x2d9fd0
void sub_002D9BF0_0x2d9bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9BF0_0x2d9bf0");
#endif

    switch (ctx->pc) {
        case 0x2d9c1cu: goto label_2d9c1c;
        case 0x2d9c2cu: goto label_2d9c2c;
        case 0x2d9c5cu: goto label_2d9c5c;
        case 0x2d9c9cu: goto label_2d9c9c;
        case 0x2d9ca8u: goto label_2d9ca8;
        case 0x2d9cb0u: goto label_2d9cb0;
        case 0x2d9cbcu: goto label_2d9cbc;
        case 0x2d9cd8u: goto label_2d9cd8;
        case 0x2d9ce0u: goto label_2d9ce0;
        case 0x2d9cecu: goto label_2d9cec;
        case 0x2d9d94u: goto label_2d9d94;
        case 0x2d9d9cu: goto label_2d9d9c;
        case 0x2d9eccu: goto label_2d9ecc;
        case 0x2d9f04u: goto label_2d9f04;
        case 0x2d9f24u: goto label_2d9f24;
        case 0x2d9f30u: goto label_2d9f30;
        case 0x2d9f38u: goto label_2d9f38;
        case 0x2d9f4cu: goto label_2d9f4c;
        case 0x2d9f54u: goto label_2d9f54;
        case 0x2d9f60u: goto label_2d9f60;
        case 0x2d9f68u: goto label_2d9f68;
        case 0x2d9fb4u: goto label_2d9fb4;
        default: break;
    }

    ctx->pc = 0x2d9bf0u;

    // 0x2d9bf0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2d9bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2d9bf4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d9bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2d9bf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d9bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d9bfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d9bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d9c00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2d9c00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9c04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d9c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d9c08: 0x126000ea  beqz        $s3, . + 4 + (0xEA << 2)
    ctx->pc = 0x2D9C08u;
    {
        const bool branch_taken_0x2d9c08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C08u;
        // 0x2d9c0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c08) {
            ctx->pc = 0x2D9FB4u;
            goto label_2d9fb4;
        }
    }
    ctx->pc = 0x2D9C10u;
    // 0x2d9c10: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x2d9c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2d9c14: 0xc079c44  jal         func_1E7110
    ctx->pc = 0x2D9C14u;
    SET_GPR_U32(ctx, 31, 0x2D9C1Cu);
    ctx->pc = 0x2D9C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9C14u;
    // 0x2d9c18: 0x92650002  lbu         $a1, 0x2($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7110u, 0x2D9C14u, 0x2D9C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9C1Cu;
label_2d9c1c:
    // 0x2d9c1c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d9c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d9c20: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2d9c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2d9c24: 0x24c660a0  addiu       $a2, $a2, 0x60A0
    ctx->pc = 0x2d9c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24736));
    // 0x2d9c28: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2d9c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2d9c2c:
    // 0x2d9c2c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2d9c2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d9c30: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d9c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d9c34: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2d9c34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2d9c38: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2d9c38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d9c3c: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2d9c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d9c40: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2d9c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2d9c44: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D9C44u;
    {
        const bool branch_taken_0x2d9c44 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2D9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C44u;
        // 0x2d9c48: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c44) {
            ctx->pc = 0x2D9C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9c2c;
        }
    }
    ctx->pc = 0x2D9C4Cu;
    // 0x2d9c4c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d9c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d9c50: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2d9c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2d9c54: 0x24c660e0  addiu       $a2, $a2, 0x60E0
    ctx->pc = 0x2d9c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24800));
    // 0x2d9c58: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2d9c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2d9c5c:
    // 0x2d9c5c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2d9c5cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d9c60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d9c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d9c64: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2d9c64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2d9c68: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2d9c68u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d9c6c: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2d9c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d9c70: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2d9c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2d9c74: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D9C74u;
    {
        const bool branch_taken_0x2d9c74 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2D9C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C74u;
        // 0x2d9c78: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c74) {
            ctx->pc = 0x2D9C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9c5c;
        }
    }
    ctx->pc = 0x2D9C7Cu;
    // 0x2d9c7c: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2d9c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2d9c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9c84: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D9C84u;
    {
        const bool branch_taken_0x2d9c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9c84) {
            ctx->pc = 0x2D9CB0u;
            goto label_2d9cb0;
        }
    }
    ctx->pc = 0x2D9C8Cu;
    // 0x2d9c8c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9C8Cu;
    {
        const bool branch_taken_0x2d9c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9c8c) {
            ctx->pc = 0x2D9C9Cu;
            goto label_2d9c9c;
        }
    }
    ctx->pc = 0x2D9C94u;
    // 0x2d9c94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2D9C94u;
    {
        const bool branch_taken_0x2d9c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9C94u;
        // 0x2d9c98: 0x92630002  lbu         $v1, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9c94) {
            ctx->pc = 0x2D9CC0u;
            goto label_2d9cc0;
        }
    }
    ctx->pc = 0x2D9C9Cu;
label_2d9c9c:
    // 0x2d9c9c: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2d9c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2d9ca0: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2D9CA0u;
    SET_GPR_U32(ctx, 31, 0x2D9CA8u);
    ctx->pc = 0x2D9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9CA0u;
    // 0x2d9ca4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2D9CA0u, 0x2D9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9CA8u;
label_2d9ca8:
    // 0x2d9ca8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D9CA8u;
    {
        const bool branch_taken_0x2d9ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9ca8) {
            ctx->pc = 0x2D9CBCu;
            goto label_2d9cbc;
        }
    }
    ctx->pc = 0x2D9CB0u;
label_2d9cb0:
    // 0x2d9cb0: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2d9cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2d9cb4: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2D9CB4u;
    SET_GPR_U32(ctx, 31, 0x2D9CBCu);
    ctx->pc = 0x2D9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9CB4u;
    // 0x2d9cb8: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2D9CB4u, 0x2D9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9CBCu;
label_2d9cbc:
    // 0x2d9cbc: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2d9cbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_2d9cc0:
    // 0x2d9cc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d9cc4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D9CC4u;
    {
        const bool branch_taken_0x2d9cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d9cc4) {
            ctx->pc = 0x2D9CE0u;
            goto label_2d9ce0;
        }
    }
    ctx->pc = 0x2D9CCCu;
    // 0x2d9ccc: 0x8e640068  lw          $a0, 0x68($s3)
    ctx->pc = 0x2d9cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x2d9cd0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D9CD0u;
    SET_GPR_U32(ctx, 31, 0x2D9CD8u);
    ctx->pc = 0x2D9CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9CD0u;
    // 0x2d9cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D9CD0u, 0x2D9CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9CD8u;
label_2d9cd8:
    // 0x2d9cd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D9CD8u;
    {
        const bool branch_taken_0x2d9cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9CD8u;
        // 0x2d9cdc: 0xc6650008  lwc1        $f5, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9cd8) {
            ctx->pc = 0x2D9CF0u;
            goto label_2d9cf0;
        }
    }
    ctx->pc = 0x2D9CE0u;
label_2d9ce0:
    // 0x2d9ce0: 0x8e640068  lw          $a0, 0x68($s3)
    ctx->pc = 0x2d9ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x2d9ce4: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D9CE4u;
    SET_GPR_U32(ctx, 31, 0x2D9CECu);
    ctx->pc = 0x2D9CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9CE4u;
    // 0x2d9ce8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D9CE4u, 0x2D9CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9CECu;
label_2d9cec:
    // 0x2d9cec: 0xc6650008  lwc1        $f5, 0x8($s3)
    ctx->pc = 0x2d9cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_2d9cf0:
    // 0x2d9cf0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d9cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d9cf4: 0xc664000c  lwc1        $f4, 0xC($s3)
    ctx->pc = 0x2d9cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d9cf8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2d9cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2d9cfc: 0xc6630010  lwc1        $f3, 0x10($s3)
    ctx->pc = 0x2d9cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d9d00: 0x24635fc0  addiu       $v1, $v1, 0x5FC0
    ctx->pc = 0x2d9d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24512));
    // 0x2d9d04: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x2d9d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9d08: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2d9d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2d9d0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2d9d0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d9d10: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2d9d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2d9d14: 0xe6650018  swc1        $f5, 0x18($s3)
    ctx->pc = 0x2d9d14u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x2d9d18: 0xe664001c  swc1        $f4, 0x1C($s3)
    ctx->pc = 0x2d9d18u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x2d9d1c: 0xe6630020  swc1        $f3, 0x20($s3)
    ctx->pc = 0x2d9d1cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x2d9d20: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x2d9d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x2d9d24: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x2d9d24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2d9d28: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x2d9d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9d2c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d9d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d9d30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d9d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d9d34: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x2d9d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d9d38: 0xc4630004  lwc1        $f3, 0x4($v1)
    ctx->pc = 0x2d9d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d9d3c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x2d9d3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x2d9d40: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x2d9d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x2d9d44: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x2d9d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9d48: 0xe7a40118  swc1        $f4, 0x118($sp)
    ctx->pc = 0x2d9d48u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x2d9d4c: 0xe7a3011c  swc1        $f3, 0x11C($sp)
    ctx->pc = 0x2d9d4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x2d9d50: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2d9d50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2d9d54: 0xe660004c  swc1        $f0, 0x4C($s3)
    ctx->pc = 0x2d9d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
    // 0x2d9d58: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x2d9d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9d5c: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2d9d5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2d9d60: 0x4604101d  msub.s      $f0, $f2, $f4
    ctx->pc = 0x2d9d60u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x2d9d64: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x2d9d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
    // 0x2d9d68: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x2d9d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9d6c: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2d9d6cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2d9d70: 0x4603101d  msub.s      $f0, $f2, $f3
    ctx->pc = 0x2d9d70u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2d9d74: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x2d9d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x2d9d78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2d9d78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2d9d7c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2d9d7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2d9d80: 0x0  nop
    ctx->pc = 0x2d9d80u;
    // NOP
    // 0x2d9d84: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2d9d84u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d9d88: 0x1010  mfhi        $v0
    ctx->pc = 0x2d9d88u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2d9d8c: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2D9D8Cu;
    {
        const bool branch_taken_0x2d9d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9d8c) {
            ctx->pc = 0x2D9F68u;
            goto label_2d9f68;
        }
    }
    ctx->pc = 0x2D9D94u;
label_2d9d94:
    // 0x2d9d94: 0xc0b6d24  jal         func_2DB490
    ctx->pc = 0x2D9D94u;
    SET_GPR_U32(ctx, 31, 0x2D9D9Cu);
    ctx->pc = 0x2D9D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9D94u;
    // 0x2d9d98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB490u, 0x2D9D94u, 0x2D9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9D9Cu;
label_2d9d9c:
    // 0x2d9d9c: 0xc6630028  lwc1        $f3, 0x28($s3)
    ctx->pc = 0x2d9d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d9da0: 0x3c0f0039  lui         $t7, 0x39
    ctx->pc = 0x2d9da0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)57 << 16));
    // 0x2d9da4: 0xc662002c  lwc1        $f2, 0x2C($s3)
    ctx->pc = 0x2d9da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d9da8: 0x3c0e0039  lui         $t6, 0x39
    ctx->pc = 0x2d9da8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dac: 0xc6610030  lwc1        $f1, 0x30($s3)
    ctx->pc = 0x2d9dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9db0: 0x3c0d0039  lui         $t5, 0x39
    ctx->pc = 0x2d9db0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)57 << 16));
    // 0x2d9db4: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x2d9db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9db8: 0x3c0c0039  lui         $t4, 0x39
    ctx->pc = 0x2d9db8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dbc: 0x3c0b0039  lui         $t3, 0x39
    ctx->pc = 0x2d9dbcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dc0: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x2d9dc0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dc4: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2d9dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dc8: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2d9dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dcc: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2d9dccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dd0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2d9dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dd4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d9dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d9dd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d9ddc: 0x3c184160  lui         $t8, 0x4160
    ctx->pc = 0x2d9ddcu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)16736 << 16));
    // 0x2d9de0: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x2d9de0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2d9de4: 0xe6630038  swc1        $f3, 0x38($s3)
    ctx->pc = 0x2d9de4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
    // 0x2d9de8: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x2d9de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2d9dec: 0xe662003c  swc1        $f2, 0x3C($s3)
    ctx->pc = 0x2d9decu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 60), bits); }
    // 0x2d9df0: 0x27b0008c  addiu       $s0, $sp, 0x8C
    ctx->pc = 0x2d9df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2d9df4: 0xe6610040  swc1        $f1, 0x40($s3)
    ctx->pc = 0x2d9df4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 64), bits); }
    // 0x2d9df8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2d9df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2d9dfc: 0xe6600044  swc1        $f0, 0x44($s3)
    ctx->pc = 0x2d9dfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 68), bits); }
    // 0x2d9e00: 0xc5e15fe0  lwc1        $f1, 0x5FE0($t7)
    ctx->pc = 0x2d9e00u;
    { uint32_t bits = FAST_READ32(0x395FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9e04: 0xc5c55fe4  lwc1        $f5, 0x5FE4($t6)
    ctx->pc = 0x2d9e04u;
    { uint32_t bits = FAST_READ32(0x395FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2d9e08: 0xc5a45fe8  lwc1        $f4, 0x5FE8($t5)
    ctx->pc = 0x2d9e08u;
    { uint32_t bits = FAST_READ32(0x395FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d9e0c: 0xc5835fec  lwc1        $f3, 0x5FEC($t4)
    ctx->pc = 0x2d9e0cu;
    { uint32_t bits = FAST_READ32(0x395FECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d9e10: 0xc5625ff0  lwc1        $f2, 0x5FF0($t3)
    ctx->pc = 0x2d9e10u;
    { uint32_t bits = FAST_READ32(0x395FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d9e14: 0xc5405ff4  lwc1        $f0, 0x5FF4($t2)
    ctx->pc = 0x2d9e14u;
    { uint32_t bits = FAST_READ32(0x395FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e18: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x2d9e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2d9e1c: 0xe7a50054  swc1        $f5, 0x54($sp)
    ctx->pc = 0x2d9e1cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2d9e20: 0xe7a40058  swc1        $f4, 0x58($sp)
    ctx->pc = 0x2d9e20u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2d9e24: 0xe7a3005c  swc1        $f3, 0x5C($sp)
    ctx->pc = 0x2d9e24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2d9e28: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x2d9e28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2d9e2c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2d9e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2d9e30: 0xc5215ff8  lwc1        $f1, 0x5FF8($t1)
    ctx->pc = 0x2d9e30u;
    { uint32_t bits = FAST_READ32(0x395FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9e34: 0xc5055ffc  lwc1        $f5, 0x5FFC($t0)
    ctx->pc = 0x2d9e34u;
    { uint32_t bits = FAST_READ32(0x395FFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2d9e38: 0xc4e46000  lwc1        $f4, 0x6000($a3)
    ctx->pc = 0x2d9e38u;
    { uint32_t bits = FAST_READ32(0x396000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d9e3c: 0xc4836004  lwc1        $f3, 0x6004($a0)
    ctx->pc = 0x2d9e3cu;
    { uint32_t bits = FAST_READ32(0x396004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d9e40: 0xc4626008  lwc1        $f2, 0x6008($v1)
    ctx->pc = 0x2d9e40u;
    { uint32_t bits = FAST_READ32(0x396008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d9e44: 0xc440600c  lwc1        $f0, 0x600C($v0)
    ctx->pc = 0x2d9e44u;
    { uint32_t bits = FAST_READ32(0x39600Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e48: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x2d9e48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2d9e4c: 0xe7a5006c  swc1        $f5, 0x6C($sp)
    ctx->pc = 0x2d9e4cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2d9e50: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x2d9e50u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2d9e54: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x2d9e54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2d9e58: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x2d9e58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2d9e5c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2d9e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2d9e60: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2d9e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e64: 0x44980800  mtc1        $t8, $f1
    ctx->pc = 0x2d9e64u;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d9e68: 0x0  nop
    ctx->pc = 0x2d9e68u;
    // NOP
    // 0x2d9e6c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x2d9e6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2d9e70: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2d9e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e74: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x2d9e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2d9e78: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2d9e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2d9e7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2d9e80: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x2d9e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2d9e84: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2d9e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e88: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2d9e88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2d9e8c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2d9e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2d9e90: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2d9e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9e94: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2d9e94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2d9e98: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2d9e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2d9e9c: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2d9e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9ea0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2d9ea0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2d9ea4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2d9ea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2d9ea8: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x2d9ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9eac: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x2d9eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2d9eb0: 0xc660003c  lwc1        $f0, 0x3C($s3)
    ctx->pc = 0x2d9eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9eb4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2d9eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2d9eb8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2d9eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2d9ebc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2d9ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2d9ec0: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x2d9ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x2d9ec4: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D9EC4u;
    SET_GPR_U32(ctx, 31, 0x2D9ECCu);
    ctx->pc = 0x2D9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9EC4u;
    // 0x2d9ec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D9EC4u, 0x2D9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9ECCu;
label_2d9ecc:
    // 0x2d9ecc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2d9eccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2d9ed0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2d9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2d9ed4: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2d9ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2d9ed8: 0x244247e0  addiu       $v0, $v0, 0x47E0
    ctx->pc = 0x2d9ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18400));
    // 0x2d9edc: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2d9edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9ee0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2d9ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2d9ee4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2d9ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2d9ee8: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2d9ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9eec: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2d9eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2d9ef0: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x2d9ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2d9ef4: 0x90830048  lbu         $v1, 0x48($a0)
    ctx->pc = 0x2d9ef4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2d9ef8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d9ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d9efc: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D9EFCu;
    SET_GPR_U32(ctx, 31, 0x2D9F04u);
    ctx->pc = 0x2D9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9EFCu;
    // 0x2d9f00: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D9EFCu, 0x2D9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9F04u;
label_2d9f04:
    // 0x2d9f04: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2d9f04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2d9f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9f0c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D9F0Cu;
    {
        const bool branch_taken_0x2d9f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9f0c) {
            ctx->pc = 0x2D9F38u;
            goto label_2d9f38;
        }
    }
    ctx->pc = 0x2D9F14u;
    // 0x2d9f14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9F14u;
    {
        const bool branch_taken_0x2d9f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f14) {
            ctx->pc = 0x2D9F24u;
            goto label_2d9f24;
        }
    }
    ctx->pc = 0x2D9F1Cu;
    // 0x2d9f1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D9F1Cu;
    {
        const bool branch_taken_0x2d9f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F1Cu;
        // 0x2d9f20: 0x2664006c  addiu       $a0, $s3, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f1c) {
            ctx->pc = 0x2D9F58u;
            goto label_2d9f58;
        }
    }
    ctx->pc = 0x2D9F24u;
label_2d9f24:
    // 0x2d9f24: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2d9f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2d9f28: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2D9F28u;
    SET_GPR_U32(ctx, 31, 0x2D9F30u);
    ctx->pc = 0x2D9F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9F28u;
    // 0x2d9f2c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2D9F28u, 0x2D9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9F30u;
label_2d9f30:
    // 0x2d9f30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D9F30u;
    {
        const bool branch_taken_0x2d9f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f30) {
            ctx->pc = 0x2D9F60u;
            goto label_2d9f60;
        }
    }
    ctx->pc = 0x2D9F38u;
label_2d9f38:
    // 0x2d9f38: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d9f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d9f3c: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2d9f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2d9f40: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2d9f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2d9f44: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2D9F44u;
    SET_GPR_U32(ctx, 31, 0x2D9F4Cu);
    ctx->pc = 0x2D9F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9F44u;
    // 0x2d9f48: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2D9F44u, 0x2D9F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9F4Cu;
label_2d9f4c:
    // 0x2d9f4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D9F4Cu;
    {
        const bool branch_taken_0x2d9f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f4c) {
            ctx->pc = 0x2D9F60u;
            goto label_2d9f60;
        }
    }
    ctx->pc = 0x2D9F54u;
label_2d9f54:
    // 0x2d9f54: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2d9f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
label_2d9f58:
    // 0x2d9f58: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2D9F58u;
    SET_GPR_U32(ctx, 31, 0x2D9F60u);
    ctx->pc = 0x2D9F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9F58u;
    // 0x2d9f5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2D9F58u, 0x2D9F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9F60u;
label_2d9f60:
    // 0x2d9f60: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2D9F60u;
    {
        const bool branch_taken_0x2d9f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F60u;
        // 0x2d9f64: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f60) {
            ctx->pc = 0x2D9FB8u;
            goto label_2d9fb8;
        }
    }
    ctx->pc = 0x2D9F68u;
label_2d9f68:
    // 0x2d9f68: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x2d9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x2d9f6c: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x2d9f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x2d9f70: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2d9f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2d9f74: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2d9f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2d9f78: 0x0  nop
    ctx->pc = 0x2d9f78u;
    // NOP
    // 0x2d9f7c: 0x1010  mfhi        $v0
    ctx->pc = 0x2d9f7cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2d9f80: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2d9f80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2d9f84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d9f88: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2d9f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d9f8c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2d9f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d9f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d9f94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2d9f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2d9f98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d9f9c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2d9f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2d9fa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d9fa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d9fa4: 0x0  nop
    ctx->pc = 0x2d9fa4u;
    // NOP
    // 0x2d9fa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d9fa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2d9fac: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x2D9FACu;
    {
        const bool branch_taken_0x2d9fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FACu;
        // 0x2d9fb0: 0xe6600054  swc1        $f0, 0x54($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9fac) {
            ctx->pc = 0x2D9D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9d94;
        }
    }
    ctx->pc = 0x2D9FB4u;
label_2d9fb4:
    // 0x2d9fb4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2d9fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2d9fb8:
    // 0x2d9fb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d9fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d9fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d9fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d9fc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d9fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d9fc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d9fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d9fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FC8u;
        // 0x2d9fcc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9FD0u;
}
