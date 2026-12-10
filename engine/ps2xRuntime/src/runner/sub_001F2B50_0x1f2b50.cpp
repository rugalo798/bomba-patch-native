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

// Function: sub_001F2B50
// Address: 0x1f2b50 - 0x1f2fd0
void sub_001F2B50_0x1f2b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2B50_0x1f2b50");
#endif

    switch (ctx->pc) {
        case 0x1f2b70u: goto label_1f2b70;
        case 0x1f2b9cu: goto label_1f2b9c;
        case 0x1f2ba8u: goto label_1f2ba8;
        case 0x1f2bb0u: goto label_1f2bb0;
        case 0x1f2bb8u: goto label_1f2bb8;
        case 0x1f2bd0u: goto label_1f2bd0;
        case 0x1f2be0u: goto label_1f2be0;
        case 0x1f2be8u: goto label_1f2be8;
        case 0x1f2c08u: goto label_1f2c08;
        case 0x1f2c10u: goto label_1f2c10;
        case 0x1f2c18u: goto label_1f2c18;
        case 0x1f2c20u: goto label_1f2c20;
        case 0x1f2c28u: goto label_1f2c28;
        case 0x1f2c34u: goto label_1f2c34;
        case 0x1f2c3cu: goto label_1f2c3c;
        case 0x1f2c44u: goto label_1f2c44;
        case 0x1f2c4cu: goto label_1f2c4c;
        case 0x1f2c54u: goto label_1f2c54;
        case 0x1f2c5cu: goto label_1f2c5c;
        case 0x1f2c68u: goto label_1f2c68;
        case 0x1f2d44u: goto label_1f2d44;
        case 0x1f2d4cu: goto label_1f2d4c;
        case 0x1f2d54u: goto label_1f2d54;
        case 0x1f2d5cu: goto label_1f2d5c;
        case 0x1f2d64u: goto label_1f2d64;
        case 0x1f2d6cu: goto label_1f2d6c;
        case 0x1f2d74u: goto label_1f2d74;
        case 0x1f2de0u: goto label_1f2de0;
        case 0x1f2de8u: goto label_1f2de8;
        case 0x1f2df0u: goto label_1f2df0;
        case 0x1f2df8u: goto label_1f2df8;
        case 0x1f2e1cu: goto label_1f2e1c;
        case 0x1f2e2cu: goto label_1f2e2c;
        case 0x1f2e48u: goto label_1f2e48;
        case 0x1f2e50u: goto label_1f2e50;
        case 0x1f2e58u: goto label_1f2e58;
        case 0x1f2e64u: goto label_1f2e64;
        case 0x1f2e70u: goto label_1f2e70;
        case 0x1f2ea0u: goto label_1f2ea0;
        case 0x1f2ea8u: goto label_1f2ea8;
        case 0x1f2eb0u: goto label_1f2eb0;
        case 0x1f2ec0u: goto label_1f2ec0;
        case 0x1f2eccu: goto label_1f2ecc;
        case 0x1f2ed4u: goto label_1f2ed4;
        case 0x1f2edcu: goto label_1f2edc;
        case 0x1f2ee8u: goto label_1f2ee8;
        case 0x1f2f00u: goto label_1f2f00;
        case 0x1f2f08u: goto label_1f2f08;
        case 0x1f2f10u: goto label_1f2f10;
        case 0x1f2f1cu: goto label_1f2f1c;
        case 0x1f2f24u: goto label_1f2f24;
        case 0x1f2f34u: goto label_1f2f34;
        case 0x1f2f44u: goto label_1f2f44;
        case 0x1f2f4cu: goto label_1f2f4c;
        case 0x1f2f54u: goto label_1f2f54;
        case 0x1f2f60u: goto label_1f2f60;
        case 0x1f2f68u: goto label_1f2f68;
        case 0x1f2f78u: goto label_1f2f78;
        case 0x1f2f84u: goto label_1f2f84;
        case 0x1f2f90u: goto label_1f2f90;
        case 0x1f2f98u: goto label_1f2f98;
        case 0x1f2fa0u: goto label_1f2fa0;
        case 0x1f2facu: goto label_1f2fac;
        default: break;
    }

    ctx->pc = 0x1f2b50u;

    // 0x1f2b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f2b54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2b58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f2b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f2b5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f2b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f2b60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f2b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f2b64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f2b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f2b68: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F2B68u;
    SET_GPR_U32(ctx, 31, 0x1F2B70u);
    ctx->pc = 0x1F2B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B68u;
    // 0x1f2b6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F2B68u, 0x1F2B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B70u;
label_1f2b70:
    // 0x1f2b70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f2b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f2b74: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x1f2b74u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f2b78: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2B78u;
    {
        const bool branch_taken_0x1f2b78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2b78) {
            ctx->pc = 0x1F2B9Cu;
            goto label_1f2b9c;
        }
    }
    ctx->pc = 0x1F2B80u;
    // 0x1f2b80: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1f2b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1f2b84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f2b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f2b88: 0x24635c60  addiu       $v1, $v1, 0x5C60
    ctx->pc = 0x1f2b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23648));
    // 0x1f2b8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2b90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2b94: 0x400008  jr          $v0
    ctx->pc = 0x1F2B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F2BB0u: goto label_1f2bb0;
            case 0x1F2C10u: goto label_1f2c10;
            case 0x1F2E64u: goto label_1f2e64;
            case 0x1F2F08u: goto label_1f2f08;
            case 0x1F2F1Cu: goto label_1f2f1c;
            case 0x1F2F68u: goto label_1f2f68;
            case 0x1F2F84u: goto label_1f2f84;
            case 0x1F2F98u: goto label_1f2f98;
            case 0x1F2FACu: goto label_1f2fac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2B94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F2B9Cu;
label_1f2b9c:
    // 0x1f2b9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2ba0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2BA0u;
    SET_GPR_U32(ctx, 31, 0x1F2BA8u);
    ctx->pc = 0x1F2BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2BA0u;
    // 0x1f2ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2BA0u, 0x1F2BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BA8u;
label_1f2ba8:
    // 0x1f2ba8: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x1F2BA8u;
    {
        const bool branch_taken_0x1f2ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BA8u;
        // 0x1f2bac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ba8) {
            ctx->pc = 0x1F2FB4u;
            goto label_1f2fb4;
        }
    }
    ctx->pc = 0x1F2BB0u;
label_1f2bb0:
    // 0x1f2bb0: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x1F2BB0u;
    SET_GPR_U32(ctx, 31, 0x1F2BB8u);
    ctx->pc = 0x1F2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2BB0u;
    // 0x1f2bb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x1F2BB0u, 0x1F2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BB8u;
label_1f2bb8:
    // 0x1f2bb8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f2bbc: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2BBCu;
    {
        const bool branch_taken_0x1f2bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f2bbc) {
            ctx->pc = 0x1F2BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2BBCu;
            // 0x1f2bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2BE0u;
            goto label_1f2be0;
        }
    }
    ctx->pc = 0x1F2BC4u;
    // 0x1f2bc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2bc8: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x1F2BC8u;
    SET_GPR_U32(ctx, 31, 0x1F2BD0u);
    ctx->pc = 0x1F2BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2BC8u;
    // 0x1f2bcc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x1F2BC8u, 0x1F2BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BD0u;
label_1f2bd0:
    // 0x1f2bd0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2BD0u;
    {
        const bool branch_taken_0x1f2bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2bd0) {
            ctx->pc = 0x1F2BF4u;
            goto label_1f2bf4;
        }
    }
    ctx->pc = 0x1F2BD8u;
    // 0x1f2bd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2BD8u;
    {
        const bool branch_taken_0x1f2bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BD8u;
        // 0x1f2bdc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bd8) {
            ctx->pc = 0x1F2BF4u;
            goto label_1f2bf4;
        }
    }
    ctx->pc = 0x1F2BE0u;
label_1f2be0:
    // 0x1f2be0: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x1F2BE0u;
    SET_GPR_U32(ctx, 31, 0x1F2BE8u);
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x1F2BE0u, 0x1F2BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BE8u;
label_1f2be8:
    // 0x1f2be8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F2BE8u;
    {
        const bool branch_taken_0x1f2be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2be8) {
            ctx->pc = 0x1F2BF4u;
            goto label_1f2bf4;
        }
    }
    ctx->pc = 0x1F2BF0u;
    // 0x1f2bf0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f2bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2bf4:
    // 0x1f2bf4: 0x122000ee  beqz        $s1, . + 4 + (0xEE << 2)
    ctx->pc = 0x1F2BF4u;
    {
        const bool branch_taken_0x1f2bf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2bf4) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2BFCu;
    // 0x1f2bfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2c00: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2C00u;
    SET_GPR_U32(ctx, 31, 0x1F2C08u);
    ctx->pc = 0x1F2C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C00u;
    // 0x1f2c04: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2C00u, 0x1F2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C08u;
label_1f2c08:
    // 0x1f2c08: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x1F2C08u;
    {
        const bool branch_taken_0x1f2c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2c08) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2C10u;
label_1f2c10:
    // 0x1f2c10: 0xc07caa0  jal         func_1F2A80
    ctx->pc = 0x1F2C10u;
    SET_GPR_U32(ctx, 31, 0x1F2C18u);
    ctx->pc = 0x1F2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2A80u, 0x1F2C10u, 0x1F2C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C18u;
label_1f2c18:
    // 0x1f2c18: 0xc05e554  jal         func_179550
    ctx->pc = 0x1F2C18u;
    SET_GPR_U32(ctx, 31, 0x1F2C20u);
    ctx->pc = 0x1F2C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C18u;
    // 0x1f2c1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x1F2C18u, 0x1F2C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C20u;
label_1f2c20:
    // 0x1f2c20: 0xc05e0c0  jal         func_178300
    ctx->pc = 0x1F2C20u;
    SET_GPR_U32(ctx, 31, 0x1F2C28u);
    ctx->pc = 0x178300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178300u, 0x1F2C20u, 0x1F2C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C28u;
label_1f2c28:
    // 0x1f2c28: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f2c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f2c2c: 0xc2db244  jal         func_B6C910
    ctx->pc = 0x1F2C2Cu;
    SET_GPR_U32(ctx, 31, 0x1F2C34u);
    ctx->pc = 0x1F2C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C2Cu;
    // 0x1f2c30: 0x2484dfb0  addiu       $a0, $a0, -0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB6C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB6C910u, 0x1F2C2Cu, 0x1F2C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C34u;
label_1f2c34:
    // 0x1f2c34: 0xc05e554  jal         func_179550
    ctx->pc = 0x1F2C34u;
    SET_GPR_U32(ctx, 31, 0x1F2C3Cu);
    ctx->pc = 0x1F2C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C34u;
    // 0x1f2c38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x1F2C34u, 0x1F2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C3Cu;
label_1f2c3c:
    // 0x1f2c3c: 0xc069de4  jal         func_1A7790
    ctx->pc = 0x1F2C3Cu;
    SET_GPR_U32(ctx, 31, 0x1F2C44u);
    ctx->pc = 0x1A7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7790u, 0x1F2C3Cu, 0x1F2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C44u;
label_1f2c44:
    // 0x1f2c44: 0xc068320  jal         func_1A0C80
    ctx->pc = 0x1F2C44u;
    SET_GPR_U32(ctx, 31, 0x1F2C4Cu);
    ctx->pc = 0x1A0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C80u, 0x1F2C44u, 0x1F2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C4Cu;
label_1f2c4c:
    // 0x1f2c4c: 0xc097158  jal         func_25C560
    ctx->pc = 0x1F2C4Cu;
    SET_GPR_U32(ctx, 31, 0x1F2C54u);
    ctx->pc = 0x1F2C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C4Cu;
    // 0x1f2c50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C560u, 0x1F2C4Cu, 0x1F2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C54u;
label_1f2c54:
    // 0x1f2c54: 0xc097158  jal         func_25C560
    ctx->pc = 0x1F2C54u;
    SET_GPR_U32(ctx, 31, 0x1F2C5Cu);
    ctx->pc = 0x1F2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C54u;
    // 0x1f2c58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C560u, 0x1F2C54u, 0x1F2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C5Cu;
label_1f2c5c:
    // 0x1f2c5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2c60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f2c60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c64: 0x2442e1f0  addiu       $v0, $v0, -0x1E10
    ctx->pc = 0x1f2c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959600));
label_1f2c68:
    // 0x1f2c68: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1f2c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f2c6c: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x1f2c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x1f2c70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f2c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f2c74: 0x2864000f  slti        $a0, $v1, 0xF
    ctx->pc = 0x1f2c74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1f2c78: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2c7c: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2c80: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1f2c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f2c84: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2c88: 0xa0a0020b  sb          $zero, 0x20B($a1)
    ctx->pc = 0x1f2c88u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2c8c: 0x8c450244  lw          $a1, 0x244($v0)
    ctx->pc = 0x1f2c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 580)));
    // 0x1f2c90: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2c94: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2c94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2c98: 0x8c450244  lw          $a1, 0x244($v0)
    ctx->pc = 0x1f2c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 580)));
    // 0x1f2c9c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2ca0: 0xa0a0020b  sb          $zero, 0x20B($a1)
    ctx->pc = 0x1f2ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2ca4: 0x8c450484  lw          $a1, 0x484($v0)
    ctx->pc = 0x1f2ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1156)));
    // 0x1f2ca8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2cac: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2cacu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2cb0: 0x8c450484  lw          $a1, 0x484($v0)
    ctx->pc = 0x1f2cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1156)));
    // 0x1f2cb4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2cb8: 0xa0a0020b  sb          $zero, 0x20B($a1)
    ctx->pc = 0x1f2cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2cbc: 0x8c4506c4  lw          $a1, 0x6C4($v0)
    ctx->pc = 0x1f2cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1732)));
    // 0x1f2cc0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2cc4: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2cc8: 0x8c4506c4  lw          $a1, 0x6C4($v0)
    ctx->pc = 0x1f2cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1732)));
    // 0x1f2ccc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2cd0: 0xa0a0020b  sb          $zero, 0x20B($a1)
    ctx->pc = 0x1f2cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2cd4: 0x8c450904  lw          $a1, 0x904($v0)
    ctx->pc = 0x1f2cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2308)));
    // 0x1f2cd8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2cdc: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2ce0: 0x8c450904  lw          $a1, 0x904($v0)
    ctx->pc = 0x1f2ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2308)));
    // 0x1f2ce4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2ce8: 0xa0a0020b  sb          $zero, 0x20B($a1)
    ctx->pc = 0x1f2ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2cec: 0x8c450b44  lw          $a1, 0xB44($v0)
    ctx->pc = 0x1f2cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2884)));
    // 0x1f2cf0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2cf4: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2cf8: 0x8c450b44  lw          $a1, 0xB44($v0)
    ctx->pc = 0x1f2cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2884)));
    // 0x1f2cfc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2d00: 0xa0a0020b  sb          $zero, 0x20B($a1)
    ctx->pc = 0x1f2d00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2d04: 0x8c450d84  lw          $a1, 0xD84($v0)
    ctx->pc = 0x1f2d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3460)));
    // 0x1f2d08: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2d0c: 0xa0a00209  sb          $zero, 0x209($a1)
    ctx->pc = 0x1f2d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2d10: 0x8c450d84  lw          $a1, 0xD84($v0)
    ctx->pc = 0x1f2d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3460)));
    // 0x1f2d14: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f2d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2d18: 0x24420fc0  addiu       $v0, $v0, 0xFC0
    ctx->pc = 0x1f2d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4032));
    // 0x1f2d1c: 0x1480ffd2  bnez        $a0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F2D1Cu;
    {
        const bool branch_taken_0x1f2d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D1Cu;
        // 0x1f2d20: 0xa0a0020b  sb          $zero, 0x20B($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 523), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d1c) {
            ctx->pc = 0x1F2C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2c68;
        }
    }
    ctx->pc = 0x1F2D24u;
    // 0x1f2d24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1f2d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f2d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d2c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1f2d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f2d30: 0xa0600209  sb          $zero, 0x209($v1)
    ctx->pc = 0x1f2d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f2d34: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1f2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f2d38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f2d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2d3c: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x1F2D3Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D44u);
    ctx->pc = 0x1F2D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D3Cu;
    // 0x1f2d40: 0xa040020b  sb          $zero, 0x20B($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 523), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x1F2D3Cu, 0x1F2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D44u;
label_1f2d44:
    // 0x1f2d44: 0xc0672a0  jal         func_19CA80
    ctx->pc = 0x1F2D44u;
    SET_GPR_U32(ctx, 31, 0x1F2D4Cu);
    ctx->pc = 0x19CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CA80u, 0x1F2D44u, 0x1F2D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D4Cu;
label_1f2d4c:
    // 0x1f2d4c: 0xc099cb8  jal         func_2672E0
    ctx->pc = 0x1F2D4Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D54u);
    ctx->pc = 0x2672E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2672E0u, 0x1F2D4Cu, 0x1F2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D54u;
label_1f2d54:
    // 0x1f2d54: 0xc099cd0  jal         func_267340
    ctx->pc = 0x1F2D54u;
    SET_GPR_U32(ctx, 31, 0x1F2D5Cu);
    ctx->pc = 0x267340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267340u, 0x1F2D54u, 0x1F2D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D5Cu;
label_1f2d5c:
    // 0x1f2d5c: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x1F2D5Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D64u);
    ctx->pc = 0x1F2D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D5Cu;
    // 0x1f2d60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x1F2D5Cu, 0x1F2D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D64u;
label_1f2d64:
    // 0x1f2d64: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x1F2D64u;
    SET_GPR_U32(ctx, 31, 0x1F2D6Cu);
    ctx->pc = 0x1F2D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D64u;
    // 0x1f2d68: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x1F2D64u, 0x1F2D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D6Cu;
label_1f2d6c:
    // 0x1f2d6c: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x1F2D6Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D74u);
    ctx->pc = 0x1F2D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D6Cu;
    // 0x1f2d70: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x1F2D6Cu, 0x1F2D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D74u;
label_1f2d74:
    // 0x1f2d74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f2d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f2d78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2d7c: 0xa06017d9  sb          $zero, 0x17D9($v1)
    ctx->pc = 0x1f2d7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717D9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D9u, _value); } while (0);
    // 0x1f2d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d84: 0xa04018f7  sb          $zero, 0x18F7($v0)
    ctx->pc = 0x1f2d84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5718F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5718F7u, _value); } while (0);
    // 0x1f2d88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f2d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f2d8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2d90: 0xa06018f6  sb          $zero, 0x18F6($v1)
    ctx->pc = 0x1f2d90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5718F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5718F6u, _value); } while (0);
    // 0x1f2d94: 0xa04018fc  sb          $zero, 0x18FC($v0)
    ctx->pc = 0x1f2d94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5718FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5718FCu, _value); } while (0);
    // 0x1f2d98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f2d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f2d9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2da0: 0xa0432210  sb          $v1, 0x2210($v0)
    ctx->pc = 0x1f2da0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572210u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572210u, _value); } while (0);
    // 0x1f2da4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2da8: 0xa0432238  sb          $v1, 0x2238($v0)
    ctx->pc = 0x1f2da8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572238u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572238u, _value); } while (0);
    // 0x1f2dac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2db0: 0xa0432260  sb          $v1, 0x2260($v0)
    ctx->pc = 0x1f2db0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572260u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572260u, _value); } while (0);
    // 0x1f2db4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2db8: 0xa0432288  sb          $v1, 0x2288($v0)
    ctx->pc = 0x1f2db8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572288u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572288u, _value); } while (0);
    // 0x1f2dbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2dc0: 0xa04322b0  sb          $v1, 0x22B0($v0)
    ctx->pc = 0x1f2dc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722B0u, _value); } while (0);
    // 0x1f2dc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2dc8: 0xa04322d8  sb          $v1, 0x22D8($v0)
    ctx->pc = 0x1f2dc8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722D8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722D8u, _value); } while (0);
    // 0x1f2dcc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2dd0: 0xa0432300  sb          $v1, 0x2300($v0)
    ctx->pc = 0x1f2dd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572300u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572300u, _value); } while (0);
    // 0x1f2dd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2dd8: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x1F2DD8u;
    SET_GPR_U32(ctx, 31, 0x1F2DE0u);
    ctx->pc = 0x1F2DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2DD8u;
    // 0x1f2ddc: 0xa0432328  sb          $v1, 0x2328($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 9000), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x1F2DD8u, 0x1F2DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DE0u;
label_1f2de0:
    // 0x1f2de0: 0xc25abd4  jal         func_96AF50
    ctx->pc = 0x1F2DE0u;
    SET_GPR_U32(ctx, 31, 0x1F2DE8u);
    ctx->pc = 0x96AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x96AF50u, 0x1F2DE0u, 0x1F2DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DE8u;
label_1f2de8:
    // 0x1f2de8: 0xc2f3918  jal         func_BCE460
    ctx->pc = 0x1F2DE8u;
    SET_GPR_U32(ctx, 31, 0x1F2DF0u);
    ctx->pc = 0xBCE460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCE460u, 0x1F2DE8u, 0x1F2DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DF0u;
label_1f2df0:
    // 0x1f2df0: 0xc2fb87c  jal         func_BEE1F0
    ctx->pc = 0x1F2DF0u;
    SET_GPR_U32(ctx, 31, 0x1F2DF8u);
    ctx->pc = 0xBEE1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEE1F0u, 0x1F2DF0u, 0x1F2DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DF8u;
label_1f2df8:
    // 0x1f2df8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2dfc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f2dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f2e00: 0xa0401818  sb          $zero, 0x1818($v0)
    ctx->pc = 0x1f2e00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571818u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571818u, _value); } while (0);
    // 0x1f2e04: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x1f2e04u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x1f2e08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2e0c: 0xa060184c  sb          $zero, 0x184C($v1)
    ctx->pc = 0x1f2e0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x1f2e10: 0x2631dfb0  addiu       $s1, $s1, -0x2050
    ctx->pc = 0x1f2e10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959024));
    // 0x1f2e14: 0xa0401914  sb          $zero, 0x1914($v0)
    ctx->pc = 0x1f2e14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571914u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571914u, _value); } while (0);
    // 0x1f2e18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f2e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f2e1c:
    // 0x1f2e1c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1f2e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f2e20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e24: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1F2E24u;
    SET_GPR_U32(ctx, 31, 0x1F2E2Cu);
    ctx->pc = 0x1F2E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E24u;
    // 0x1f2e28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1F2E24u, 0x1F2E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E2Cu;
label_1f2e2c:
    // 0x1f2e2c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1f2e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f2e30: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1f2e30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f2e34: 0x2a420017  slti        $v0, $s2, 0x17
    ctx->pc = 0x1f2e34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1f2e38: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F2E38u;
    {
        const bool branch_taken_0x1f2e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E38u;
        // 0x1f2e3c: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e38) {
            ctx->pc = 0x1F2E1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2e1c;
        }
    }
    ctx->pc = 0x1F2E40u;
    // 0x1f2e40: 0xc0a78b8  jal         func_29E2E0
    ctx->pc = 0x1F2E40u;
    SET_GPR_U32(ctx, 31, 0x1F2E48u);
    ctx->pc = 0x29E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2E0u, 0x1F2E40u, 0x1F2E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E48u;
label_1f2e48:
    // 0x1f2e48: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x1F2E48u;
    SET_GPR_U32(ctx, 31, 0x1F2E50u);
    ctx->pc = 0x1F2E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E48u;
    // 0x1f2e4c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x1F2E48u, 0x1F2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E50u;
label_1f2e50:
    // 0x1f2e50: 0xc2621c0  jal         func_988700
    ctx->pc = 0x1F2E50u;
    SET_GPR_U32(ctx, 31, 0x1F2E58u);
    ctx->pc = 0x1F2E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E50u;
    // 0x1f2e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988700u, 0x1F2E50u, 0x1F2E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E58u;
label_1f2e58:
    // 0x1f2e58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2e5c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2E5Cu;
    SET_GPR_U32(ctx, 31, 0x1F2E64u);
    ctx->pc = 0x1F2E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E5Cu;
    // 0x1f2e60: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2E5Cu, 0x1F2E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E64u;
label_1f2e64:
    // 0x1f2e64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2e68: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F2E68u;
    SET_GPR_U32(ctx, 31, 0x1F2E70u);
    ctx->pc = 0x1F2E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E68u;
    // 0x1f2e6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F2E68u, 0x1F2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E70u;
label_1f2e70:
    // 0x1f2e70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f2e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f2e74: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2e78: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F2E78u;
    {
        const bool branch_taken_0x1f2e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f2e78) {
            ctx->pc = 0x1F2EE8u;
            goto label_1f2ee8;
        }
    }
    ctx->pc = 0x1F2E80u;
    // 0x1f2e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2e84: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F2E84u;
    {
        const bool branch_taken_0x1f2e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f2e84) {
            ctx->pc = 0x1F2ECCu;
            goto label_1f2ecc;
        }
    }
    ctx->pc = 0x1F2E8Cu;
    // 0x1f2e8c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2E8Cu;
    {
        const bool branch_taken_0x1f2e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2e8c) {
            ctx->pc = 0x1F2EA8u;
            goto label_1f2ea8;
        }
    }
    ctx->pc = 0x1F2E94u;
    // 0x1f2e94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e98: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2E98u;
    SET_GPR_U32(ctx, 31, 0x1F2EA0u);
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2E98u, 0x1F2EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EA0u;
label_1f2ea0:
    // 0x1f2ea0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F2EA0u;
    {
        const bool branch_taken_0x1f2ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2ea0) {
            ctx->pc = 0x1F2EECu;
            goto label_1f2eec;
        }
    }
    ctx->pc = 0x1F2EA8u;
label_1f2ea8:
    // 0x1f2ea8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1F2EA8u;
    SET_GPR_U32(ctx, 31, 0x1F2EB0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1F2EA8u, 0x1F2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EB0u;
label_1f2eb0:
    // 0x1f2eb0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2EB0u;
    {
        const bool branch_taken_0x1f2eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2eb0) {
            ctx->pc = 0x1F2EECu;
            goto label_1f2eec;
        }
    }
    ctx->pc = 0x1F2EB8u;
    // 0x1f2eb8: 0xc0c974c  jal         func_325D30
    ctx->pc = 0x1F2EB8u;
    SET_GPR_U32(ctx, 31, 0x1F2EC0u);
    ctx->pc = 0x325D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325D30u, 0x1F2EB8u, 0x1F2EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EC0u;
label_1f2ec0:
    // 0x1f2ec0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2ec4: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2EC4u;
    SET_GPR_U32(ctx, 31, 0x1F2ECCu);
    ctx->pc = 0x1F2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2EC4u;
    // 0x1f2ec8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2EC4u, 0x1F2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2ECCu;
label_1f2ecc:
    // 0x1f2ecc: 0xc092dfc  jal         func_24B7F0
    ctx->pc = 0x1F2ECCu;
    SET_GPR_U32(ctx, 31, 0x1F2ED4u);
    ctx->pc = 0x24B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7F0u, 0x1F2ECCu, 0x1F2ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2ED4u;
label_1f2ed4:
    // 0x1f2ed4: 0xc0b0428  jal         func_2C10A0
    ctx->pc = 0x1F2ED4u;
    SET_GPR_U32(ctx, 31, 0x1F2EDCu);
    ctx->pc = 0x2C10A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C10A0u, 0x1F2ED4u, 0x1F2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EDCu;
label_1f2edc:
    // 0x1f2edc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2ee0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2EE0u;
    SET_GPR_U32(ctx, 31, 0x1F2EE8u);
    ctx->pc = 0x1F2EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2EE0u;
    // 0x1f2ee4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2EE0u, 0x1F2EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EE8u;
label_1f2ee8:
    // 0x1f2ee8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f2ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2eec:
    // 0x1f2eec: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F2EECu;
    {
        const bool branch_taken_0x1f2eec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2eec) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2EF4u;
    // 0x1f2ef4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2ef8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2EF8u;
    SET_GPR_U32(ctx, 31, 0x1F2F00u);
    ctx->pc = 0x1F2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2EF8u;
    // 0x1f2efc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2EF8u, 0x1F2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F00u;
label_1f2f00:
    // 0x1f2f00: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1F2F00u;
    {
        const bool branch_taken_0x1f2f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f00) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2F08u;
label_1f2f08:
    // 0x1f2f08: 0xc080dec  jal         func_2037B0
    ctx->pc = 0x1F2F08u;
    SET_GPR_U32(ctx, 31, 0x1F2F10u);
    ctx->pc = 0x2037B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037B0u, 0x1F2F08u, 0x1F2F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F10u;
label_1f2f10:
    // 0x1f2f10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2f14: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2F14u;
    SET_GPR_U32(ctx, 31, 0x1F2F1Cu);
    ctx->pc = 0x1F2F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F14u;
    // 0x1f2f18: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2F14u, 0x1F2F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F1Cu;
label_1f2f1c:
    // 0x1f2f1c: 0xc3129ec  jal         func_C4A7B0
    ctx->pc = 0x1F2F1Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F24u);
    ctx->pc = 0xC4A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4A7B0u, 0x1F2F1Cu, 0x1F2F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F24u;
label_1f2f24:
    // 0x1f2f24: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F2F24u;
    {
        const bool branch_taken_0x1f2f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f24) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2F2Cu;
    // 0x1f2f2c: 0xc080da8  jal         func_2036A0
    ctx->pc = 0x1F2F2Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F34u);
    ctx->pc = 0x2036A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2036A0u, 0x1F2F2Cu, 0x1F2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F34u;
label_1f2f34:
    // 0x1f2f34: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F2F34u;
    {
        const bool branch_taken_0x1f2f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f34) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2F3Cu;
    // 0x1f2f3c: 0xc0988b0  jal         func_2622C0
    ctx->pc = 0x1F2F3Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F44u);
    ctx->pc = 0x2622C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2622C0u, 0x1F2F3Cu, 0x1F2F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F44u;
label_1f2f44:
    // 0x1f2f44: 0xc09844c  jal         func_261130
    ctx->pc = 0x1F2F44u;
    SET_GPR_U32(ctx, 31, 0x1F2F4Cu);
    ctx->pc = 0x261130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261130u, 0x1F2F44u, 0x1F2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F4Cu;
label_1f2f4c:
    // 0x1f2f4c: 0xc098648  jal         func_261920
    ctx->pc = 0x1F2F4Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F54u);
    ctx->pc = 0x261920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261920u, 0x1F2F4Cu, 0x1F2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F54u;
label_1f2f54:
    // 0x1f2f54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2f58: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2F58u;
    SET_GPR_U32(ctx, 31, 0x1F2F60u);
    ctx->pc = 0x1F2F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F58u;
    // 0x1f2f5c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2F58u, 0x1F2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F60u;
label_1f2f60:
    // 0x1f2f60: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2F60u;
    {
        const bool branch_taken_0x1f2f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f60) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2F68u;
label_1f2f68:
    // 0x1f2f68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2f6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f70: 0xc050d04  jal         func_143410
    ctx->pc = 0x1F2F70u;
    SET_GPR_U32(ctx, 31, 0x1F2F78u);
    ctx->pc = 0x1F2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F70u;
    // 0x1f2f74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x1F2F70u, 0x1F2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F78u;
label_1f2f78:
    // 0x1f2f78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2f7c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2F7Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F84u);
    ctx->pc = 0x1F2F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F7Cu;
    // 0x1f2f80: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2F7Cu, 0x1F2F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F84u;
label_1f2f84:
    // 0x1f2f84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2f88: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2F88u;
    SET_GPR_U32(ctx, 31, 0x1F2F90u);
    ctx->pc = 0x1F2F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F88u;
    // 0x1f2f8c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2F88u, 0x1F2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F90u;
label_1f2f90:
    // 0x1f2f90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2F90u;
    {
        const bool branch_taken_0x1f2f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f90) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2F98u;
label_1f2f98:
    // 0x1f2f98: 0xc086100  jal         func_218400
    ctx->pc = 0x1F2F98u;
    SET_GPR_U32(ctx, 31, 0x1F2FA0u);
    ctx->pc = 0x218400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218400u, 0x1F2F98u, 0x1F2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FA0u;
label_1f2fa0:
    // 0x1f2fa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2fa4: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2FA4u;
    SET_GPR_U32(ctx, 31, 0x1F2FACu);
    ctx->pc = 0x1F2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FA4u;
    // 0x1f2fa8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2FA4u, 0x1F2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FACu;
label_1f2fac:
    // 0x1f2fac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f2facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2fb0:
    // 0x1f2fb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2fb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2fb4:
    // 0x1f2fb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f2fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2fb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f2fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2fbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2fc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FC4u;
        // 0x1f2fc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2FCCu;
    // 0x1f2fcc: 0x0  nop
    ctx->pc = 0x1f2fccu;
    // NOP
    ctx->pc = 0x1f2fd0u;
}
