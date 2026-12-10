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

// Function: sub_001B3BB0
// Address: 0x1b3bb0 - 0x1b3d50
void sub_001B3BB0_0x1b3bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3BB0_0x1b3bb0");
#endif

    switch (ctx->pc) {
        case 0x1b3c14u: goto label_1b3c14;
        case 0x1b3c20u: goto label_1b3c20;
        case 0x1b3c28u: goto label_1b3c28;
        case 0x1b3c30u: goto label_1b3c30;
        case 0x1b3c40u: goto label_1b3c40;
        case 0x1b3c58u: goto label_1b3c58;
        case 0x1b3c7cu: goto label_1b3c7c;
        case 0x1b3ce8u: goto label_1b3ce8;
        case 0x1b3cf8u: goto label_1b3cf8;
        case 0x1b3d14u: goto label_1b3d14;
        case 0x1b3d1cu: goto label_1b3d1c;
        case 0x1b3d2cu: goto label_1b3d2c;
        case 0x1b3d34u: goto label_1b3d34;
        default: break;
    }

    ctx->pc = 0x1b3bb0u;

    // 0x1b3bb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b3bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b3bb4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b3bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b3bb8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b3bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b3bbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b3bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b3bc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b3bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b3bc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b3bc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3bc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3bcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3bd0: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b3bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b3bd4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b3bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b3bd8: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B3BD8u;
    {
        const bool branch_taken_0x1b3bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3BD8u;
        // 0x1b3bdc: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3bd8) {
            ctx->pc = 0x1B3C80u;
            goto label_1b3c80;
        }
    }
    ctx->pc = 0x1B3BE0u;
    // 0x1b3be0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B3BE0u;
    {
        const bool branch_taken_0x1b3be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3be0) {
            ctx->pc = 0x1B3C34u;
            goto label_1b3c34;
        }
    }
    ctx->pc = 0x1B3BE8u;
    // 0x1b3be8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b3be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b3bec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b3becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3bf0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3BF0u;
    {
        const bool branch_taken_0x1b3bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b3bf0) {
            ctx->pc = 0x1B3C14u;
            goto label_1b3c14;
        }
    }
    ctx->pc = 0x1B3BF8u;
    // 0x1b3bf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3bfc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3BFCu;
    {
        const bool branch_taken_0x1b3bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b3bfc) {
            ctx->pc = 0x1B3C14u;
            goto label_1b3c14;
        }
    }
    ctx->pc = 0x1B3C04u;
    // 0x1b3c04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3C04u;
    {
        const bool branch_taken_0x1b3c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3c04) {
            ctx->pc = 0x1B3C14u;
            goto label_1b3c14;
        }
    }
    ctx->pc = 0x1B3C0Cu;
    // 0x1b3c0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3C0Cu;
    {
        const bool branch_taken_0x1b3c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C0Cu;
        // 0x1b3c10: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c0c) {
            ctx->pc = 0x1B3C28u;
            goto label_1b3c28;
        }
    }
    ctx->pc = 0x1B3C14u;
label_1b3c14:
    // 0x1b3c14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b3c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b3c18: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3C18u;
    SET_GPR_U32(ctx, 31, 0x1B3C20u);
    ctx->pc = 0x1B3C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C18u;
    // 0x1b3c1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3C18u, 0x1B3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C20u;
label_1b3c20:
    // 0x1b3c20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3C20u;
    {
        const bool branch_taken_0x1b3c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C20u;
        // 0x1b3c24: 0xa213002c  sb          $s3, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c20) {
            ctx->pc = 0x1B3C34u;
            goto label_1b3c34;
        }
    }
    ctx->pc = 0x1B3C28u;
label_1b3c28:
    // 0x1b3c28: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3C28u;
    SET_GPR_U32(ctx, 31, 0x1B3C30u);
    ctx->pc = 0x1B3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C28u;
    // 0x1b3c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3C28u, 0x1B3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C30u;
label_1b3c30:
    // 0x1b3c30: 0xa213002c  sb          $s3, 0x2C($s0)
    ctx->pc = 0x1b3c30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 19));
label_1b3c34:
    // 0x1b3c34: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b3c34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b3c38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c3c: 0x2631abc0  addiu       $s1, $s1, -0x5440
    ctx->pc = 0x1b3c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945728));
label_1b3c40:
    // 0x1b3c40: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1b3c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b3c44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b3c48: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1b3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1b3c4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b3c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3c50: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3C50u;
    SET_GPR_U32(ctx, 31, 0x1B3C58u);
    ctx->pc = 0x1B3C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C50u;
    // 0x1b3c54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3C50u, 0x1B3C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C58u;
label_1b3c58:
    // 0x1b3c58: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b3c58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b3c5c: 0x1240fff8  beqz        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B3C5Cu;
    {
        const bool branch_taken_0x1b3c5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C5Cu;
        // 0x1b3c60: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c5c) {
            ctx->pc = 0x1B3C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c40;
        }
    }
    ctx->pc = 0x1B3C64u;
    // 0x1b3c64: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1b3c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b3c68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3C68u;
    {
        const bool branch_taken_0x1b3c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3c68) {
            ctx->pc = 0x1B3C7Cu;
            goto label_1b3c7c;
        }
    }
    ctx->pc = 0x1B3C70u;
    // 0x1b3c70: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x1b3c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1b3c74: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x1B3C74u;
    SET_GPR_U32(ctx, 31, 0x1B3C7Cu);
    ctx->pc = 0x1B3C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C74u;
    // 0x1b3c78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x1B3C74u, 0x1B3C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C7Cu;
label_1b3c7c:
    // 0x1b3c7c: 0xa213002f  sb          $s3, 0x2F($s0)
    ctx->pc = 0x1b3c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 19));
label_1b3c80:
    // 0x1b3c80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b3c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b3c84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b3c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3c88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b3c88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3c8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3c90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3c94: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C94u;
        // 0x1b3c98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3C9Cu;
    // 0x1b3c9c: 0x0  nop
    ctx->pc = 0x1b3c9cu;
    // NOP
    // 0x1b3ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3ca4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b3ca8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3cb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3cb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b3cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3cb8: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b3cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b3cbc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b3cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b3cc0: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B3CC0u;
    {
        const bool branch_taken_0x1b3cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CC0u;
        // 0x1b3cc4: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3cc0) {
            ctx->pc = 0x1B3D34u;
            goto label_1b3d34;
        }
    }
    ctx->pc = 0x1B3CC8u;
    // 0x1b3cc8: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B3CC8u;
    {
        const bool branch_taken_0x1b3cc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3cc8) {
            ctx->pc = 0x1B3D34u;
            goto label_1b3d34;
        }
    }
    ctx->pc = 0x1B3CD0u;
    // 0x1b3cd0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1b3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b3cd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3CD4u;
    {
        const bool branch_taken_0x1b3cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3cd4) {
            ctx->pc = 0x1B3CF8u;
            goto label_1b3cf8;
        }
    }
    ctx->pc = 0x1B3CDCu;
    // 0x1b3cdc: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x1b3cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1b3ce0: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1B3CE0u;
    SET_GPR_U32(ctx, 31, 0x1B3CE8u);
    ctx->pc = 0x1B3CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3CE0u;
    // 0x1b3ce4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1B3CE0u, 0x1B3CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3CE8u;
label_1b3ce8:
    // 0x1b3ce8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b3ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b3cec: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x1b3cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x1b3cf0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B3CF0u;
    {
        const bool branch_taken_0x1b3cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CF0u;
        // 0x1b3cf4: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3cf0) {
            ctx->pc = 0x1B3D34u;
            goto label_1b3d34;
        }
    }
    ctx->pc = 0x1B3CF8u;
label_1b3cf8:
    // 0x1b3cf8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b3cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b3cfc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3CFCu;
    {
        const bool branch_taken_0x1b3cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3cfc) {
            ctx->pc = 0x1B3D1Cu;
            goto label_1b3d1c;
        }
    }
    ctx->pc = 0x1B3D04u;
    // 0x1b3d04: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b3d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b3d08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d0c: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1B3D0Cu;
    SET_GPR_U32(ctx, 31, 0x1B3D14u);
    ctx->pc = 0x1B3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D0Cu;
    // 0x1b3d10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1B3D0Cu, 0x1B3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D14u;
label_1b3d14:
    // 0x1b3d14: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B3D14u;
    {
        const bool branch_taken_0x1b3d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D14u;
        // 0x1b3d18: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d14) {
            ctx->pc = 0x1B3CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ce8;
        }
    }
    ctx->pc = 0x1B3D1Cu;
label_1b3d1c:
    // 0x1b3d1c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b3d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b3d20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d24: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1B3D24u;
    SET_GPR_U32(ctx, 31, 0x1B3D2Cu);
    ctx->pc = 0x1B3D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D24u;
    // 0x1b3d28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1B3D24u, 0x1B3D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D2Cu;
label_1b3d2c:
    // 0x1b3d2c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B3D2Cu;
    {
        const bool branch_taken_0x1b3d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D2Cu;
        // 0x1b3d30: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d2c) {
            ctx->pc = 0x1B3CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ce8;
        }
    }
    ctx->pc = 0x1B3D34u;
label_1b3d34:
    // 0x1b3d34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b3d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3d38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3d3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3d40: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D40u;
        // 0x1b3d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3D48u;
    // 0x1b3d48: 0x0  nop
    ctx->pc = 0x1b3d48u;
    // NOP
    // 0x1b3d4c: 0x0  nop
    ctx->pc = 0x1b3d4cu;
    // NOP
    ctx->pc = 0x1b3d50u;
}
